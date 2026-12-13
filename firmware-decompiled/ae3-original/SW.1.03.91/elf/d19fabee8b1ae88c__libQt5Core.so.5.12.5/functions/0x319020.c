// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00319020
// address: 0x319020
// body: available
// range: 0x319020-0x319183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00319020(long *param_1,uint param_2)

{
  long *plVar1;
  int iVar2;
  void *__src;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  
  uVar9 = 0;
  lVar6 = *(long *)(*param_1 + 0x18) + (long)(int)param_1[1] + (ulong)param_2;
  iVar11 = *(int *)(param_1[2] + 4);
  while (0 < iVar11) {
    iVar3 = iVar11 >> 1;
    iVar2 = (int)uVar9 + iVar3;
    uVar5 = FUN_00319aac(param_1,iVar2);
    cVar4 = FUN_0030ef08(uVar5,lVar6);
    if (cVar4 == '\0') {
      uVar9 = (ulong)(iVar2 + 1);
      iVar3 = iVar11 - (iVar3 + 1);
    }
    iVar11 = iVar3;
  }
  plVar1 = param_1 + 2;
  uVar8 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
  if ((int)uVar9 < *(int *)(param_1[2] + 4)) {
    uVar5 = FUN_00319aac(param_1,uVar9);
    cVar4 = FUN_0030ee28(uVar5,lVar6);
    if (cVar4 != '\0') {
      FUN_00319c5c(plVar1);
      *(uint *)(param_1[2] + uVar8 + *(long *)(param_1[2] + 0x10)) = param_2;
      return;
    }
  }
  FUN_00319c5c(plVar1);
  cVar4 = FUN_00319bf8(plVar1);
  lVar6 = param_1[2];
  if ((cVar4 == '\0') || ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) <= *(int *)(lVar6 + 4))) {
    FUN_00205ddc(plVar1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + 1,8);
  }
  lVar10 = param_1[2];
  lVar6 = uVar8 + *(long *)(lVar10 + 0x10);
  __src = (void *)(lVar10 + lVar6);
  memmove((void *)((long)__src + 4),__src,((long)*(int *)(lVar10 + 4) - ((long)uVar8 >> 2)) * 4);
  lVar7 = param_1[2];
  *(uint *)(lVar10 + lVar6) = param_2;
  *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + 1;
  return;
}

