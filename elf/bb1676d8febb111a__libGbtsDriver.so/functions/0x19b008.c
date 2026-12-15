// 功能：功能未能确认；可见对 gettimeofday、localtime 的调用。
// rea decompile_all
// name: FUN_0019b008
// address: 0x19b008
// body: available
// range: 0x19b008-0x19b0db inclusive
// range: 0x19b0f8-0x19b10f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019b008(long param_1)

{
  char *param0;
  tm *__tp;
  long lVar1;
  long lVar2;
  int unaff_w20;
  long lVar3;
  long unaff_x29;
  
  if (param_1 != 0) {
    param0 = (char *)(unaff_x29 + 0x68);
    memset(param0,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x50) = 0;
    *(undefined8 *)(unaff_x29 + 0x58) = 0;
    *(undefined4 *)(unaff_x29 + 0x60) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x40),(__timezone_ptr_t)0x0);
    __tp = localtime((time_t *)(unaff_x29 + 0x40));
    strftime((char *)(unaff_x29 + 0x50),0x14,"%Y-%m-%d %T",__tp);
    lVar3 = *(long *)(unaff_x29 + 0x48);
    lVar1 = syscall(0xb2);
    lVar2 = syscall(0xb2);
    snprintf(param0,0x1ff,"%s.%ld %04d %04d %sFailed to change rfkill state",
             (char *)(unaff_x29 + 0x50),lVar3 / 1000,(int)lVar1,(int)lVar2,"goc  :");
    (*func_printf_file)(param0);
  }
  close(unaff_w20);
  return 1;
}

