// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0016ddb4
// address: 0x16ddb4
// body: available
// range: 0x16ddb4-0x16ddb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0016ddb4(uint *param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x36);
  if (0xbcf < lVar4 - 0x243db0U) {
    FUN_0016a2d8();
  }
  iVar2 = (**(code **)(lVar4 + 0x60))(param_1);
  if (iVar2 == -1) {
    param_1 = (uint *)0x0;
  }
  else {
    uVar1 = *param_1;
    __ptr = *(void **)(param_1 + 0xe);
    if (param_2 == 0 || param_3 == 0) {
      uVar3 = uVar1 | 2;
      *param_1 = uVar3;
      if ((__ptr != (void *)0x0) && ((uVar1 & 1) == 0)) {
        free(__ptr);
        uVar3 = *param_1;
      }
      *param_1 = uVar3 | 1;
      *(long *)(param_1 + 0xe) = (long)param_1 + 0x83;
      *(uint **)(param_1 + 0x10) = param_1 + 0x21;
    }
    else {
      uVar3 = uVar1 & 0xfffffffd;
      *param_1 = uVar3;
      if ((__ptr != (void *)0x0) && ((uVar1 & 1) == 0)) {
        free(__ptr);
        uVar3 = *param_1;
      }
      *param_1 = uVar3 | 1;
      *(long *)(param_1 + 0xe) = param_2;
      *(long *)(param_1 + 0x10) = param_2 + param_3;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  return param_1;
}

