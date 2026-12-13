// 功能：功能未能确认；可见对 memcpy、strtoul 的调用。
// rea decompile_all
// name: FUN_0011db60
// address: 0x11db60
// body: available
// range: 0x11db60-0x11dc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011db60(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  void *__src;
  char *__nptr;
  ulong uVar2;
  ulong local_40;
  undefined1 auStack_38 [56];
  
  *param_2 = 0;
  lVar1 = FUN_00111610(param_1,"rsa-use-e",0);
  if (lVar1 == 0) {
    *param_2 = 0x10001;
  }
  else {
    __src = (void *)thunk_FUN_0010fcc4(lVar1,1,&local_40);
    if ((__src == (void *)0x0) || (0x30 < local_40)) {
      FUN_00110200(lVar1);
      return 0x41;
    }
    __nptr = memcpy(auStack_38,__src,local_40);
    __nptr[local_40] = '\0';
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    *param_2 = uVar2;
    FUN_00110200(lVar1);
  }
  return 0;
}

