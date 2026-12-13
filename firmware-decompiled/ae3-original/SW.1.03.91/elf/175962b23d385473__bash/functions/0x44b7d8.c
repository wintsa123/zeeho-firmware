// 功能：初始化 traps。
// rea decompile_all
// name: initialize_traps
// address: 0x44b7d8
// body: available
// range: 0x44b7d8-0x44b997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44b994 to 0x43a840 get_original_tty_job_signals (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initialize_traps(void)

{
  long lVar1;
  long lVar2;
  
  initialize_signames();
  trap_list = 0;
  DAT_004b22d4 = 0;
  DAT_004b22cc = 0;
  DAT_004b7780 = 0;
  original_signals = initialize_traps;
  DAT_004b7788 = 0;
  DAT_004b7790 = 0;
  DAT_004b21c8 = 0;
  lVar2 = 1;
  do {
    lVar1 = lVar2 + 1;
    *(undefined4 *)(pending_traps + lVar2 * 4) = 0;
    (&trap_list)[lVar2] = 0;
    (&DAT_004b21c8)[lVar2] = 0;
    (&original_signals)[lVar2] = initialize_traps;
    lVar2 = lVar1;
  } while (lVar1 != 0x41);
  DAT_004b73e8 = set_signal_handler(0x11,0);
  set_signal_handler(0x11,DAT_004b73e8);
  if (DAT_004b73e8 == 1) {
    DAT_004b220c = DAT_004b220c | 2;
  }
  DAT_004b220c = DAT_004b220c | 0xc;
  DAT_004b7370 = set_signal_handler(2,0);
  set_signal_handler(2,DAT_004b7370);
  if (DAT_004b7370 == 1) {
    DAT_004b21d0 = DAT_004b21d0 | 2;
  }
  DAT_004b21d0 = DAT_004b21d0 | 4;
  DAT_004b7378 = set_signal_handler(3,0);
  set_signal_handler(3,DAT_004b7378);
  if (DAT_004b7378 == 1) {
    DAT_004b21d4 = DAT_004b21d4 | 2;
  }
  DAT_004b21d4 = DAT_004b21d4 | 4;
  if (interactive != 0) {
    DAT_004b73d8 = set_signal_handler(0xf,0);
    set_signal_handler(0xf,DAT_004b73d8);
    if (DAT_004b73d8 == 1) {
      DAT_004b2204 = DAT_004b2204 | 2;
    }
    DAT_004b2204 = DAT_004b2204 | 4;
  }
  get_original_tty_job_signals();
  return;
}

