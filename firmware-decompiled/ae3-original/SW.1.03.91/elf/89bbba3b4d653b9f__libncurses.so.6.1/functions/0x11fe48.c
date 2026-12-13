// 功能：功能未能确认；可见对 sigaction、sigemptyset 的调用。
// rea decompile_all
// name: _nc_signal_handler
// address: 0x11fe48
// body: available
// range: 0x11fe48-0x11ff4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_signal_handler(int param_1)

{
  int iVar1;
  sigaction *__act;
  sigaction *__oact;
  
  if (DAT_0014ae20 != '\0') goto LAB_0011fea4;
  __act = (sigaction *)&DAT_0014aec0;
  if (param_1 == 0) {
    __oact = (sigaction *)&DAT_0014aec0;
    DAT_0014ae28 = (undefined1 *)0x1;
LAB_0011fe84:
    __act = (sigaction *)&DAT_0014ae28;
  }
  else {
    if (DAT_0014ae28 == (undefined1 *)0x0) {
      iVar1 = sigaction(0x14,(sigaction *)0x0,(sigaction *)&DAT_0014aec0);
      if ((iVar1 != 0) || (DAT_0014aec0 != 0)) {
        DAT_0014ae20 = '\x01';
        goto LAB_0011fea4;
      }
      sigemptyset((sigset_t *)&DAT_0014ae30);
      __oact = (sigaction *)0x0;
      DAT_0014aeb0 = DAT_0014aeb0 | 0x10000000;
      DAT_0014ae28 = &LAB_0011fc0c;
      goto LAB_0011fe84;
    }
    __oact = (sigaction *)0x0;
  }
  sigaction(0x14,__act,__oact);
LAB_0011fea4:
  if ((DAT_0014b1bc == '\0') && (param_1 != 0)) {
    FUN_0011fd9c(2,FUN_0011fb44);
    FUN_0011fd9c(0xf,FUN_0011fb44);
    FUN_0011fd9c(0x1c,&LAB_0011fb30);
    DAT_0014b1bc = '\x01';
  }
  return;
}

