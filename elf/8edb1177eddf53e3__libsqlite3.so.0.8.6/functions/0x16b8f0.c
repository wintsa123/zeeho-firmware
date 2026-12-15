// 功能：功能未能确认；函数体调用了 FUN_00149b00、FUN_0012be44。
// rea decompile_all
// name: FUN_0016b8f0
// address: 0x16b8f0
// body: available
// range: 0x16b8f0-0x16be63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b8f0(long *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  byte bVar14;
  undefined8 uVar15;
  int iVar16;
  long lVar17;
  int *piVar18;
  int local_c;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  uVar15 = *(undefined8 *)(param_2 + 0x10);
  local_c = 0;
  iVar1 = FUN_00149b00();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = 0;
  pbVar10 = (byte *)FUN_0012be44(*param_1,param_2);
  iVar2 = FUN_0011520c(*(undefined8 *)(param_2 + 0x10));
  lVar11 = FUN_0012584c(*param_1,(long)iVar2 * 5 + 1);
  if (*(char *)(*param_1 + 0x61) != '\0') goto LAB_0016baf4;
  piVar18 = &local_c;
  if (param_3 == param_4) {
    piVar18 = (int *)0x0;
  }
  lVar17 = param_1[2];
  iVar3 = FUN_00169dc8(param_1,param_2,3,piVar18,lVar11);
  iVar4 = FUN_0016b7a0(param_1,uVar15,auStack_8);
  lVar12 = 0;
  do {
    iVar8 = (int)lVar12;
    if (iVar2 <= iVar8) {
      iVar5 = iVar4;
      if (iVar8 == iVar2) goto LAB_0016ba2c;
      break;
    }
    lVar12 = lVar12 + 1;
  } while (*(int *)(lVar11 + lVar12 * 4 + -4) == iVar8);
  iVar5 = FUN_00115500(param_1,iVar2);
  for (lVar12 = 0; (int)lVar12 < iVar2; lVar12 = lVar12 + 1) {
    FUN_0013a098(lVar17,0x4e,iVar4 + (int)lVar12,iVar5 + *(int *)(lVar11 + lVar12 * 4),0);
  }
LAB_0016ba2c:
  if (iVar3 == 5) {
    piVar18 = *(int **)(param_2 + 0x20);
    uVar15 = FUN_00148544(param_1,*(undefined8 *)(param_2 + 0x10));
    uVar6 = FUN_00139e74(*(undefined8 *)(lVar17 + 0x18));
    if (param_3 != param_4) {
      iVar1 = FUN_001154cc(param_1);
      FUN_0013a098(lVar17,0x5c,iVar5,iVar5,iVar1);
    }
    for (lVar12 = 0; (int)lVar12 < *piVar18; lVar12 = lVar12 + 1) {
      uVar7 = FUN_0016b6e4(param_1,*(undefined8 *)(piVar18 + lVar12 * 8 + 2),&local_4);
      if (iVar1 != 0) {
        iVar2 = FUN_0011541c(*(undefined8 *)(piVar18 + lVar12 * 8 + 2));
        if (iVar2 != 0) {
          FUN_0013a098(lVar17,0x5c,iVar1,uVar7,iVar1);
        }
      }
      if (((int)lVar12 < *piVar18 + -1) || (param_3 != param_4)) {
        FUN_0013a214(lVar17,0x35,iVar5,uVar6,uVar7,uVar15,0xfffffffe);
        bVar14 = *pbVar10;
      }
      else {
        FUN_0013a214(lVar17,0x34,iVar5,param_3,uVar7,uVar15,0xfffffffe);
        bVar14 = *pbVar10 | 0x10;
      }
      FUN_00114b84(lVar17,bVar14);
      FUN_0011e894(param_1,local_4);
    }
    if (iVar1 != 0) {
      FUN_0013a0f4(lVar17,0x32,iVar1,param_4);
      FUN_0013a828(lVar17,param_3);
    }
    FUN_00114b68(lVar17,uVar6);
    FUN_0011e894(param_1,iVar1);
  }
  else {
    if (param_3 == param_4) {
      iVar8 = 0;
      iVar16 = param_3;
    }
    else {
      iVar8 = FUN_00139e74(*(undefined8 *)(lVar17 + 0x18));
      iVar16 = iVar8;
    }
    for (; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      FUN_0011e250(*(undefined8 *)(param_2 + 0x10),iVar1);
      iVar9 = FUN_0011541c();
      if (iVar9 != 0) {
        FUN_0013a0f4(lVar17,0x32,iVar1 + iVar5,iVar16);
      }
    }
    if (iVar3 == 1) {
      FUN_0013a098(lVar17,0x1e,*(undefined4 *)(param_2 + 0x2c),param_3,iVar5);
      uVar6 = FUN_0013a1bc(lVar17,0xb);
    }
    else {
      FUN_0013a214(lVar17,0x5b,iVar5,iVar2,0,pbVar10,iVar2);
      if (param_3 == param_4) {
        FUN_0013a1cc(lVar17,0x1c,*(undefined4 *)(param_2 + 0x2c),param_3,iVar5,iVar2);
        goto LAB_0016badc;
      }
      uVar6 = FUN_0013a1cc(lVar17,0x1d,*(undefined4 *)(param_2 + 0x2c),0,iVar5,iVar2);
    }
    if ((local_c != 0) && (iVar2 == 1)) {
      FUN_0013a0f4(lVar17,0x33,local_c,param_3);
    }
    if (param_3 == param_4) {
      FUN_0013a828(lVar17,param_3);
    }
    if (iVar8 != 0) {
      FUN_00114b68(lVar17,iVar8);
    }
    iVar1 = FUN_0013a0f4(lVar17,0x24,*(undefined4 *)(param_2 + 0x2c),param_3);
    if (iVar2 < 2) {
      iVar3 = param_3;
    }
    else {
      iVar3 = FUN_00139e74(*(undefined8 *)(lVar17 + 0x18));
    }
    for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
      uVar7 = FUN_001154cc(param_1);
      uVar13 = FUN_0011e250(uVar15,iVar8);
      uVar13 = FUN_00148544(param_1,uVar13);
      FUN_0013a098(lVar17,0x5a,*(undefined4 *)(param_2 + 0x2c),iVar8,uVar7);
      FUN_0013a214(lVar17,0x34,iVar5 + iVar8,iVar3,uVar7,uVar13,0xfffffffe);
      FUN_0011e894(param_1,uVar7);
    }
    FUN_0013a0f4(lVar17,0xb,0,param_4);
    if (1 < iVar2) {
      FUN_00114b68(lVar17,iVar3);
      FUN_0013a0f4(lVar17,5,*(undefined4 *)(param_2 + 0x2c),iVar1 + 1);
      FUN_0013a0f4(lVar17,0xb,0,param_3);
    }
    FUN_00124204(lVar17,uVar6);
  }
LAB_0016badc:
  if (iVar5 != iVar4) {
    FUN_0011e894(param_1,iVar5);
  }
LAB_0016baf4:
  FUN_001269e8(*param_1,lVar11);
  FUN_001269e8(*param_1,pbVar10);
  return;
}

