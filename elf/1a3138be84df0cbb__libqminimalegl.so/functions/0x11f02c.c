// 功能：功能未能确认；可见对 QTransform::QTransform 的调用。
// rea decompile_all
// name: FUN_0011f02c
// address: 0x11f02c
// body: available
// range: 0x11f02c-0x11f373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f02c(int *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined *puVar11;
  long *plVar12;
  long lVar13;
  long extraout_x8;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  QTransform aQStack_58 [88];
  
  *param_1 = 6400000;
  param_1[1] = 6400000;
  lVar10 = param_2[0x16];
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  cVar5 = FUN_0011bd1c(lVar10);
  if (cVar5 == '\0') {
    iVar6 = (**(code **)(*param_2 + 0xe8))(param_2);
    param_1[1] = -iVar6;
    iVar7 = (**(code **)(*param_2 + 0xe8))(param_2);
    iVar6 = (**(code **)(*param_2 + 0xf8))(param_2);
    iVar6 = iVar6 + iVar7;
  }
  else {
    lVar10 = param_2[0x130];
    *(int *)(extraout_x8 + 4) = -(int)lVar10;
    iVar6 = (int)lVar10 - (int)param_2[0x131];
  }
  lVar10 = 0;
  iVar7 = 0;
  iVar14 = 0;
  lVar15 = 0;
  param_1[3] = iVar6;
  do {
    if ((int)param_3[5] <= (int)lVar10) {
      if (param_1[3] < iVar14 - param_1[1]) {
        param_1[3] = iVar14 - param_1[1];
      }
      param_1[2] = iVar7 - *param_1;
      if (lVar15 != 0) {
        FUN_0011cabc(param_2);
      }
      cVar5 = FUN_0011bd1c(param_2[0x16]);
      if (cVar5 != '\0') {
        QTransform::QTransform(aQStack_58);
        FUN_0011c850(&local_80,param_2,param_1,aQStack_58);
        *(undefined8 *)param_1 = local_80;
        *(undefined8 *)(param_1 + 2) = uStack_78;
        *(undefined8 *)(param_1 + 4) = local_70;
      }
      return;
    }
    lVar16 = lVar10 * 8;
    if (*(char *)((long)param_2 + 0xcd) == '\0') {
      if (lVar15 == 0) {
LAB_0011f0f8:
        lVar15 = FUN_0011c9a0(param_2,0);
        goto LAB_0011f108;
      }
      plVar12 = (long *)0x0;
LAB_0011f118:
      puVar11 = (undefined *)
                FUN_0011dfc4(param_2,plVar12,*(undefined4 *)(param_3[1] + lVar10 * 4),0,0,1,0);
      if (puVar11 != (undefined *)0x0) goto LAB_0011f140;
      lVar13 = *(long *)(lVar15 + 0x98);
      uVar2 = *(undefined8 *)(lVar13 + 0x30);
      uVar3 = *(undefined8 *)(lVar13 + 0x38);
      uVar8 = (uint)*(undefined8 *)(lVar13 + 0x40);
      iVar9 = (int)*(undefined8 *)(lVar13 + 0x48);
      uVar1 = iVar9 + 0x3fU & 0xffffffc0;
      iVar4 = param_1[4] + *(int *)(*param_3 + lVar16) + ((int)uVar8 >> 6) * 0x40;
      iVar6 = (param_1[5] + *(int *)(*param_3 + lVar16 + 4)) - uVar1;
      if (iVar4 <= *param_1) {
        *param_1 = iVar4;
      }
      if (iVar6 <= param_1[1]) {
        param_1[1] = iVar6;
      }
      iVar6 = (uVar1 - (iVar9 - (int)uVar3 & 0xffffffc0U)) + iVar6;
      iVar4 = (((int)uVar2 + uVar8 + 0x3f & 0xffffffc0) - (uVar8 & 0xffffffc0)) + iVar4;
      if (iVar7 < iVar4) {
        iVar7 = iVar4;
      }
      if (iVar14 < iVar6) {
        iVar14 = iVar6;
      }
      param_1[4] = param_1[4] + (int)(*(long *)(lVar13 + 0x80) + 0x20 >> 6) * 0x40;
    }
    else {
      puVar11 = (undefined *)FUN_001213ec(param_2 + 0x20,*(undefined4 *)(param_3[1] + lVar10 * 4),0)
      ;
      if (puVar11 == (undefined *)0x0) {
        if (lVar15 == 0) goto LAB_0011f0f8;
LAB_0011f108:
        plVar12 = param_2 + 0x20;
        if (*(char *)((long)param_2 + 0xcd) == '\0') {
          plVar12 = (long *)0x0;
        }
        goto LAB_0011f118;
      }
LAB_0011f140:
      iVar6 = param_1[4] + *(int *)(*param_3 + lVar16) + *(short *)(puVar11 + 4) * 0x40;
      iVar4 = param_1[5] + *(int *)(*param_3 + lVar16 + 4) + *(short *)(puVar11 + 6) * -0x40;
      if (iVar6 <= *param_1) {
        *param_1 = iVar6;
      }
      if (iVar4 <= param_1[1]) {
        param_1[1] = iVar4;
      }
      iVar6 = iVar6 + (uint)(byte)puVar11[2] * 0x40;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      iVar4 = iVar4 + (uint)(byte)puVar11[3] * 0x40;
      if (iVar14 < iVar4) {
        iVar14 = iVar4;
      }
      param_1[4] = param_1[4] + *(short *)(puVar11 + 8) * 0x40;
      if ((*(char *)((long)param_2 + 0xcd) == '\0') && (puVar11 != &DAT_001bb018)) {
        FUN_00120910(puVar11);
        operator_delete(puVar11);
      }
    }
    lVar10 = lVar10 + 1;
  } while( true );
}

