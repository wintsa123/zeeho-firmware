// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00370868
// address: 0x370868
// body: available
// range: 0x370868-0x370a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00370868(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  char cVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  long local_8;
  
  for (lVar12 = 0; (int)lVar12 < *(int *)((long)param_1 + 0x1c); lVar12 = lVar12 + 1) {
    lVar13 = param_1[4];
    lVar9 = lVar13 + lVar12 * 0x28;
    uVar5 = *(ushort *)(lVar9 + 0x18);
    cVar6 = FUN_0036e91c(*(long *)(*param_1 + 8) + (ulong)uVar5 * 8,
                         *(long *)(*param_1 + 8) + (ulong)*(ushort *)(lVar9 + 0x1a) * 8);
    if (cVar6 != '\0') {
      iVar11 = *(int *)(lVar9 + 0x14);
      *(undefined4 *)(lVar13 + (long)iVar11 * 0x28 + 0x10) = *(undefined4 *)(lVar9 + 0x10);
      lVar13 = lVar13 + (long)*(int *)(lVar9 + 0x10) * 0x28;
      *(int *)(lVar13 + 0x14) = iVar11;
      *(ushort *)(lVar13 + 0x18) = uVar5;
      *(undefined4 *)(lVar9 + 0x10) = 0xffffffff;
    }
  }
  iVar11 = 0;
  FUN_0036eec4(auStack_10);
  uVar3 = *(undefined4 *)((long)param_1 + 0x1c);
  FUN_0037080c(auStack_10,uVar3);
  for (lVar12 = 0; (int)lVar12 < *(int *)((long)param_1 + 0x1c); lVar12 = lVar12 + 1) {
    puVar8 = (undefined8 *)(param_1[4] + lVar12 * 0x28);
    if (*(int *)(puVar8 + 2) != -1) {
      puVar1 = (undefined8 *)(param_1[4] + (long)iVar11 * 0x28);
      uVar2 = puVar8[1];
      *puVar1 = *puVar8;
      puVar1[1] = uVar2;
      uVar2 = puVar8[3];
      puVar1[2] = puVar8[2];
      puVar1[3] = uVar2;
      puVar1[4] = puVar8[4];
      *(int *)(local_8 + lVar12 * 4) = iVar11;
      iVar11 = iVar11 + 1;
    }
  }
  plVar10 = param_1 + 3;
  local_c = uVar3;
  if ((int)*plVar10 < iVar11) {
    if ((int)*plVar10 == 0) {
      *(undefined4 *)(param_1 + 3) = 1;
    }
    while (iVar4 = (int)*plVar10, iVar4 < iVar11) {
      *(int *)plVar10 = iVar4 << 1;
    }
    pvVar7 = realloc((void *)param_1[4],(long)iVar4 * 0x28);
    param_1[4] = (long)pvVar7;
  }
  *(int *)((long)param_1 + 0x1c) = iVar11;
  for (lVar12 = 0; (int)lVar12 < *(int *)((long)param_1 + 0x1c); lVar12 = lVar12 + 1) {
    lVar13 = param_1[4] + lVar12 * 0x28;
    *(undefined4 *)(lVar13 + 0x10) = *(undefined4 *)(local_8 + (long)*(int *)(lVar13 + 0x10) * 4);
    *(undefined4 *)(lVar13 + 0x14) = *(undefined4 *)(local_8 + (long)*(int *)(lVar13 + 0x14) * 4);
  }
  FUN_0036ecac(auStack_10);
  return;
}

