#ifndef KEYMAP_CONFIG_H
#define KEYMAP_CONFIG_H

// Home row mods (O/E/U, H/T/N)
#define TAPPING_TERM 250
#define TAPPING_TERM_PER_KEY
#define PERMISSIVE_HOLD     // opposite-hand nested tap = hold
#define CHORDAL_HOLD        // same-hand press within TAPPING_TERM = tap (kills "ou" -> GUI+u)
#define FLOW_TAP_TERM 150   // mod-tap pressed <150ms after a letter = tap, no hold possible

// Shift combos on E+U / H+T
#define COMBO_MUST_HOLD_MODS // releasing a combo key early types the letters instead of Shift
#define COMBO_SHOULD_TRIGGER // combo_should_trigger(): no combos mid-word, see COMBO_IDLE_MS
#define COMBO_IDLE_MS 150    // combo can't start within this long after a letter

#endif // !KEYMAP_CONFIG_H
