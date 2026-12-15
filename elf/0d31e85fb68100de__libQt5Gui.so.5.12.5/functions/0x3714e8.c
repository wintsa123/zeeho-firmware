// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_003714e8
// address: 0x3714e8
// body: available
// range: 0x3714e8-0x37169f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003714e8(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char cVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  long local_8;
  
  for (lVar11 = 0; (int)lVar11 < *(int *)((long)param_1 + 0x1c); lVar11 = lVar11 + 1) {
    lVar12 = param_1[4];
    lVar8 = lVar12 + lVar11 * 0x28;
    iVar10 = *(int *)(lVar8 + 0x18);
    cVar5 = FUN_0036e91c(*(long *)(*param_1 + 8) + (long)iVar10 * 8,
                         *(long *)(*param_1 + 8) + (long)*(int *)(lVar8 + 0x1c) * 8);
    if (cVar5 != '\0') {
      iVar2 = *(int *)(lVar8 + 0x14);
      *(undefined4 *)(lVar12 + (long)iVar2 * 0x28 + 0x10) = *(undefined4 *)(lVar8 + 0x10);
      lVar12 = lVar12 + (long)*(int *)(lVar8 + 0x10) * 0x28;
      *(int *)(lVar12 + 0x14) = iVar2;
      *(int *)(lVar12 + 0x18) = iVar10;
      *(undefined4 *)(lVar8 + 0x10) = 0xffffffff;
    }
  }
  iVar10 = 0;
  FUN_0036eec4(auStack_10);
  uVar4 = *(undefined4 *)((long)param_1 + 0x1c);
  FUN_0037080c(auStack_10,uVar4);
  for (lVar11 = 0; (int)lVar11 < *(int *)((long)param_1 + 0x1c); lVar11 = lVar11 + 1) {
    puVar7 = (undefined8 *)(param_1[4] + lVar11 * 0x28);
    if (*(int *)(puVar7 + 2) != -1) {
      puVar1 = (undefined8 *)(param_1[4] + (long)iVar10 * 0x28);
      uVar3 = puVar7[1];
      *puVar1 = *puVar7;
      puVar1[1] = uVar3;
      uVar3 = puVar7[3];
      puVar1[2] = puVar7[2];
      puVar1[3] = uVar3;
      puVar1[4] = puVar7[4];
      *(int *)(local_8 + lVar11 * 4) = iVar10;
      iVar10 = iVar10 + 1;
    }
  }
  plVar9 = param_1 + 3;
  local_c = uVar4;
  if ((int)*plVar9 < iVar10) {
    if ((int)*plVar9 == 0) {
      *(undefined4 *)(param_1 + 3) = 1;
    }
    while (iVar2 = (int)*plVar9, iVar2 < iVar10) {
      *(int *)plVar9 = iVar2 << 1;
    }
    pvVar6 = realloc((void *)param_1[4],(long)iVar2 * 0x28);
    param_1[4] = (long)pvVar6;
  }
  *(int *)((long)param_1 + 0x1c) = iVar10;
  for (lVar11 = 0; (int)lVar11 < *(int *)((long)param_1 + 0x1c); lVar11 = lVar11 + 1) {
    lVar12 = param_1[4] + lVar11 * 0x28;
    *(undefined4 *)(lVar12 + 0x10) = *(undefined4 *)(local_8 + (long)*(int *)(lVar12 + 0x10) * 4);
    *(undefined4 *)(lVar12 + 0x14) = *(undefined4 *)(local_8 + (long)*(int *)(lVar12 + 0x14) * 4);
  }
  FUN_0036ecac(auStack_10);
  return;
}

