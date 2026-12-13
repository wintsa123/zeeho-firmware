// 功能：功能未能确认；可见对 _mcount、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00105270
// address: 0x105270
// body: available
// range: 0x105270-0x1052c3 inclusive
// range: 0x1052c8-0x10533b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00105270(long param_1,undefined8 param_2,char *param_3)

{
  uint *puVar1;
  int iVar2;
  ulong uVar3;
  char *param0;
  long lVar4;
  
  param0 = param_3 + 0x11;
  uVar3 = 0;
  _mcount();
  lVar4 = *(long *)(param_1 + 0xa0);
  builtin_strncpy(param_3,"Dump sdmmc regs:\n",0x12);
  do {
    if ((uVar3 & 0xf) == 0) {
      iVar2 = sprintf(param0,"\n0x%p : ",(void *)(*(long *)(lVar4 + 0x710) + uVar3));
      param0 = param0 + iVar2;
    }
    puVar1 = (uint *)(*(long *)(lVar4 + 0x710) + uVar3);
    DataSynchronizationBarrier(3,1,0);
    uVar3 = uVar3 + 4;
    iVar2 = sprintf(param0,"%08x ",*puVar1);
    param0 = param0 + iVar2;
  } while (uVar3 != 0x150);
  param0[0] = '\n';
  param0[1] = '\0';
  return param0 + (1 - (long)param_3);
}

