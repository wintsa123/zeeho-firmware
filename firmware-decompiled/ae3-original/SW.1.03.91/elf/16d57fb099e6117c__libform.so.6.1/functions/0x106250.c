// 功能：功能未能确认；可见对 newpad、delwin 的调用。
// rea decompile_all
// name: FUN_00106250
// address: 0x106250
// body: available
// range: 0x106250-0x10653f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106250(ushort *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  void *__ptr;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  ushort *puVar15;
  void *__ptr_00;
  
  if ((param_1 == (ushort *)0x0) || ((*param_1 >> 3 & 1) == 0)) {
    return 0;
  }
  puVar15 = *(ushort **)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 8);
  __ptr_00 = *(void **)(param_1 + 0x34);
  iVar13 = (int)(short)param_1[1] + *(int *)(param_1 + 0xc);
  if (((puVar15 == (ushort *)0x0) || ((*puVar15 & 1) == 0)) ||
     (param_1 != *(ushort **)(puVar15 + 0x24))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
    FUN_00105ef4(puVar15);
  }
  iVar12 = *(int *)(param_1 + 10);
  if (iVar13 == 1) {
    param_2 = (short)param_1[2] * param_2;
    if (iVar12 != 0) {
      iVar7 = iVar12 - *(int *)(param_1 + 8);
      if (iVar7 < param_2) {
        param_2 = iVar7;
      }
    }
    param_2 = param_2 + *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = param_2;
  }
  else {
    param_2 = ((int)(short)param_1[1] + *(int *)(param_1 + 0xc)) * param_2;
    if (iVar12 != 0) {
      iVar7 = iVar12 - *(int *)(param_1 + 6);
      if (iVar7 < param_2) {
        param_2 = iVar7;
      }
    }
    param_2 = param_2 + *(int *)(param_1 + 6);
    *(int *)(param_1 + 6) = param_2;
  }
  if (param_2 == iVar12) {
    *param_1 = *param_1 & 0xfff7;
  }
  iVar7 = *(int *)(param_1 + 6) * *(int *)(param_1 + 8);
  __ptr = malloc((long)((short)param_1[0xe] + 1) * (long)(iVar7 + 1));
  if (__ptr == (void *)0x0) {
    *(int *)(param_1 + 6) = iVar2;
    *(int *)(param_1 + 8) = iVar3;
    if (iVar13 == 1) {
      iVar2 = iVar3;
    }
    if (iVar2 != iVar12) {
      *param_1 = *param_1 | 8;
    }
LAB_0010634c:
    uVar9 = 0;
  }
  else {
    iVar6 = iVar2 * iVar3;
    *(void **)(param_1 + 0x34) = __ptr;
    pvVar14 = __ptr_00;
    for (iVar12 = 0; iVar12 <= (short)param_1[0xe]; iVar12 = iVar12 + 1) {
      lVar10 = *(long *)(param_1 + 0x34) +
               (long)(iVar12 + *(int *)(param_1 + 6) * *(int *)(param_1 + 8) * iVar12);
      for (lVar11 = 0; (int)lVar11 < iVar6; lVar11 = lVar11 + 1) {
        *(undefined1 *)(lVar10 + lVar11) = *(undefined1 *)((long)pvVar14 + lVar11);
      }
      iVar1 = iVar6;
      if (iVar6 < 0) {
        iVar1 = 0;
      }
      for (lVar11 = (long)iVar1; (int)lVar11 < iVar7; lVar11 = lVar11 + 1) {
        *(undefined1 *)(lVar10 + lVar11) = DAT_0011b328;
      }
      *(undefined1 *)(lVar10 + iVar7) = 0;
      pvVar14 = (void *)((long)pvVar14 + (long)iVar6 + 1);
    }
    if (bVar8) {
      lVar10 = newpad(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      if (lVar10 == 0) {
        *(int *)(param_1 + 6) = iVar2;
        *(int *)(param_1 + 8) = iVar3;
        *(void **)(param_1 + 0x34) = __ptr_00;
        if (iVar13 == 1) {
          iVar2 = iVar3;
        }
        if (iVar2 != *(int *)(param_1 + 10)) {
          *param_1 = *param_1 | 8;
        }
        free(__ptr);
        goto LAB_0010634c;
      }
      if (*(long *)(puVar15 + 0x1c) != 0) {
        delwin();
      }
      uVar4 = *(uint *)(param_1 + 0x16);
      uVar5 = *(uint *)(param_1 + 0x12);
      *(long *)(puVar15 + 0x1c) = lVar10;
      wbkgdset(lVar10,uVar5 | uVar4);
      if (*(long *)(puVar15 + 0x1c) != 0) {
        *(undefined4 *)(*(long *)(puVar15 + 0x1c) + 0x10) = *(undefined4 *)(param_1 + 0x14);
      }
      werase();
      FUN_00105c24(*(undefined8 *)(param_1 + 0x34),*(undefined8 *)(puVar15 + 0x1c));
      lVar10 = *(long *)(puVar15 + 0x1c);
      if (lVar10 == 0) {
        iVar13 = -1;
      }
      else {
        iVar13 = *(short *)(lVar10 + 4) + 1;
      }
      wtouchln(lVar10,0,iVar13,0);
      wmove(*(undefined8 *)(puVar15 + 0x1c),*(undefined4 *)(puVar15 + 4),
            *(undefined4 *)(puVar15 + 6));
    }
    free(__ptr_00);
    for (puVar15 = *(ushort **)(param_1 + 0x24); param_1 != puVar15;
        puVar15 = *(ushort **)(puVar15 + 0x24)) {
      *(undefined8 *)(puVar15 + 0x34) = *(undefined8 *)(param_1 + 0x34);
      *(undefined4 *)(puVar15 + 6) = *(undefined4 *)(param_1 + 6);
      *(undefined4 *)(puVar15 + 8) = *(undefined4 *)(param_1 + 8);
    }
    uVar9 = 1;
  }
  return uVar9;
}

