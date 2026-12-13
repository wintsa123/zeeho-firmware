// 功能：功能未能确认；根据 uVar25 分派处理分支。
// rea decompile_all
// name: FUN_0016ce24
// address: 0x16ce24
// body: available
// range: 0x16ce24-0x16d683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016ce24(long param_1,long *param_2,int param_3,long *param_4,long param_5,byte *param_6,
                 int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  int *piVar16;
  undefined8 uVar17;
  ushort *puVar18;
  uint uVar19;
  char cVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int local_8;
  undefined1 local_4;
  
  lVar22 = *(long *)(param_1 + 0x10);
  iVar1 = *(int *)(param_6 + 4);
  bVar4 = *param_6;
  if (param_5 == 0) {
    if (param_4 != (long *)0x0) {
      cVar20 = '\0';
      goto LAB_0016d658;
    }
LAB_0016ce98:
    param_4 = (long *)0x0;
    FUN_0013a86c(lVar22,*(undefined4 *)((long)param_2 + 0x14),param_7);
    bVar8 = true;
    cVar20 = '\0';
    bVar7 = true;
  }
  else {
    cVar20 = *(char *)(param_5 + 1);
    if (param_4 != (long *)0x0) {
LAB_0016d658:
      if (*param_4 == 0) {
        param_4 = (long *)0x0;
      }
    }
    bVar7 = param_4 == (long *)0x0;
    bVar8 = cVar20 == '\0';
    if (bVar7 && bVar8) goto LAB_0016ce98;
  }
  piVar16 = (int *)*param_2;
  iVar2 = *(int *)(param_1 + 0x38);
  iVar23 = *piVar16;
  if (*(int *)(param_6 + 8) == 0) {
    iVar24 = 0;
    if (param_4 != (long *)0x0) {
      iVar24 = *(int *)*param_4;
      if ((*(byte *)((long)param_4 + 0x24) & 1) == 0) {
        iVar24 = iVar24 + 1;
      }
      *(int *)(param_1 + 0x38) = iVar24 + iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x38);
    *(int *)(param_6 + 8) = iVar2 + 1;
    *(int *)(param_1 + 0x38) = iVar2 + iVar23;
  }
  else {
    if (iVar2 < *(int *)(param_6 + 8) + iVar23) {
      *(int *)(param_1 + 0x38) = iVar23 + iVar2;
    }
    iVar24 = 0;
  }
  *(int *)(param_6 + 0xc) = iVar23;
  iVar2 = *(int *)(param_6 + 8);
  uVar25 = (uint)bVar4;
  iVar26 = iVar2;
  if (-1 < param_3) {
    for (iVar9 = 0; iVar9 < iVar23; iVar9 = iVar9 + 1) {
      FUN_0013a098(lVar22,0x5a,param_3,iVar9,iVar2 + iVar9);
    }
LAB_0016d014:
    if (cVar20 != '\0') goto LAB_0016d018;
    switch(uVar25) {
    case 1:
      goto switchD_0016d0f0_caseD_0;
    case 2:
      goto switchD_0016d0f0_caseD_1;
    case 3:
      goto switchD_0016d0f0_caseD_2;
    case 5:
    case 6:
    case 0xc:
    case 0xe:
      goto switchD_0016d0f0_caseD_4;
    case 7:
    case 8:
      goto switchD_0016d0f0_caseD_6;
    case 9:
    case 0xd:
      goto switchD_0016d0f0_caseD_8;
    case 10:
      goto switchD_0016d0f0_caseD_9;
    case 0xb:
      goto switchD_0016d0f0_caseD_a;
    }
    goto switchD_0016d24c_caseD_4;
  }
  if (bVar4 != 3) {
    bVar6 = bVar4 - 9 < 2 || uVar25 == 0xd;
    uVar19 = (uint)bVar6;
    if ((!(param_4 == (long *)0x0 || !bVar8)) && ((uVar25 & 0xfffffffd) != 0xc)) {
      lVar13 = param_4[1];
      iVar9 = (int)lVar13;
      uVar19 = bVar6 | 0xc;
      iVar10 = *(int *)*param_4;
      puVar18 = (ushort *)((int *)*param_4 + (long)iVar9 * 8 + 9);
      for (; iVar9 < iVar10; iVar9 = iVar9 + 1) {
        if (*puVar18 != 0) {
          uVar5 = *puVar18 - 1;
          *(short *)((long)piVar16 +
                    (-(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5) + 0x24) =
               (1 - (short)lVar13) + (short)iVar9;
        }
        puVar18 = puVar18 + 0x10;
      }
      iVar9 = iVar23;
      for (lVar13 = 0; (int)lVar13 < iVar23; lVar13 = lVar13 + 1) {
        if ((short)piVar16[lVar13 * 8 + 9] != 0) {
          iVar9 = iVar9 + -1;
          iVar26 = 0;
        }
      }
      iVar23 = iVar9;
    }
    local_4 = (undefined1)uVar19;
    local_8 = iVar2;
    if ((((int)param_2[2] == 0) || (uVar19 >> 3 == 0)) || (iVar24 < 1)) {
      FUN_0016c848(param_1,piVar16,iVar2,0);
    }
    else {
      param_4[5] = (long)&local_8;
      iVar26 = 0;
    }
    goto LAB_0016d014;
  }
  if (cVar20 == '\0') goto switchD_0016d0f0_caseD_2;
LAB_0016d018:
  if (*(char *)(param_5 + 1) == '\x01') {
    FUN_0012875c(lVar22,*(undefined4 *)(param_5 + 8));
  }
  else if (*(char *)(param_5 + 1) == '\x02') {
    iVar9 = *(int *)(param_1 + 0x38) + 1;
    uVar11 = *(undefined4 *)(param_5 + 8);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar23;
    FUN_0012875c(lVar22,uVar11);
    puVar14 = (undefined1 *)FUN_00114ba8(lVar22,*(undefined4 *)(param_5 + 8));
    *puVar14 = 0x49;
    *(undefined4 *)(puVar14 + 4) = 1;
    *(int *)(puVar14 + 8) = iVar9;
    iVar10 = *(int *)(lVar22 + 0xb8);
    for (uVar21 = 0; iVar12 = (int)uVar21, iVar12 < iVar23; uVar21 = uVar21 + 1) {
      uVar15 = FUN_00148544(param_1,*(undefined8 *)
                                     (*param_2 +
                                      (-(uVar21 >> 0x1f & 1) & 0xffffffe000000000 |
                                      (uVar21 & 0xffffffff) << 5) + 8));
      if (iVar12 < iVar23 + -1) {
        uVar17 = 0x34;
        iVar3 = iVar23 + iVar10;
      }
      else {
        uVar17 = 0x35;
        iVar3 = param_7;
      }
      FUN_0013a098(lVar22,uVar17,iVar2 + iVar12,iVar3,iVar9 + iVar12);
      FUN_001287c4(lVar22,0xffffffff,uVar15,0xfffffffe);
      FUN_00114b84(lVar22,0x80);
    }
    FUN_0013a098(lVar22,0x4e,iVar2,iVar9,iVar23 + -1);
  }
  else {
    FUN_0013a88c(param_1,*(undefined4 *)(param_5 + 4),param_7,iVar23,iVar2);
  }
  if (!bVar7) {
    switch(uVar25 - 1) {
    case 0:
      goto switchD_0016d0f0_caseD_0;
    case 1:
      goto switchD_0016d0f0_caseD_1;
    case 2:
      goto switchD_0016d0f0_caseD_2;
    default:
      goto switchD_0016d64c_caseD_3;
    case 4:
    case 5:
    case 0xb:
    case 0xd:
      goto switchD_0016d0f0_caseD_4;
    case 6:
    case 7:
      goto switchD_0016d0f0_caseD_6;
    case 8:
    case 0xc:
      goto switchD_0016d0f0_caseD_8;
    case 9:
      goto switchD_0016d0f0_caseD_9;
    case 10:
      goto switchD_0016d0f0_caseD_a;
    }
  }
  FUN_0013a86c(lVar22,*(undefined4 *)((long)param_2 + 0x14),param_7);
  switch(uVar25 - 1) {
  case 0:
    goto switchD_0016d0f0_caseD_0;
  case 1:
switchD_0016d0f0_caseD_1:
    FUN_0013a098(lVar22,0x86,iVar1,iVar2,iVar23);
    goto switchD_0016d24c_caseD_4;
  case 2:
switchD_0016d0f0_caseD_2:
    FUN_0013a0f4(lVar22,0x46,1,iVar1);
    goto switchD_0016d24c_caseD_4;
  case 4:
  case 5:
  case 0xb:
  case 0xd:
switchD_0016d0f0_caseD_4:
    iVar9 = iVar24 + 1;
    iVar10 = FUN_00115500(param_1,iVar9);
    FUN_0013a098(lVar22,0x66,iVar2,iVar23,iVar24 + iVar10);
    if (uVar25 == 6) {
      FUN_0013a1cc(lVar22,0x1d,iVar1 + 1,*(int *)(lVar22 + 0xb8) + 4,iVar10,0);
      FUN_0013a1cc(lVar22,0x85,iVar1 + 1,iVar10,iVar2,iVar23);
    }
    if (param_4 == (long *)0x0) {
      uVar11 = FUN_001154cc(param_1);
      FUN_0013a0f4(lVar22,0x79,iVar1,uVar11);
      FUN_0013a098(lVar22,0x7a,iVar1,iVar10,uVar11);
      FUN_00114b84(lVar22,8);
      FUN_0011e894(param_1,uVar11);
    }
    else {
      FUN_0016ca58(param_1,param_4,param_2,iVar24 + iVar10,iVar26,1,iVar24);
    }
    goto LAB_0016d374;
  case 6:
  case 7:
switchD_0016d0f0_caseD_6:
    piVar16 = *(int **)(param_6 + 0x18);
    iVar26 = *piVar16;
    uVar11 = FUN_001154cc(param_1);
    iVar9 = iVar26 + 2;
    iVar10 = FUN_00115500(param_1,iVar9);
    iVar24 = iVar26 + iVar10 + 1;
    if (uVar25 == 8) {
      iVar12 = FUN_0013a1cc(lVar22,0x1d,iVar1 + 1,0,iVar2,iVar23);
    }
    else {
      iVar12 = 0;
    }
    FUN_0013a098(lVar22,0x66,iVar2,iVar23,iVar24);
    if (uVar25 == 8) {
      FUN_0013a0f4(lVar22,0x85,iVar1 + 1,iVar24);
      FUN_00114b84(lVar22,0x10);
    }
    for (lVar13 = 0; (int)lVar13 < iVar26; lVar13 = lVar13 + 1) {
      FUN_0013a0f4(lVar22,0x4f,(uint)*(ushort *)(piVar16 + lVar13 * 8 + 9) + iVar2 + -1,
                   iVar10 + (int)lVar13);
    }
    FUN_0013a0f4(lVar22,0x78,iVar1,iVar26 + iVar10);
    FUN_0013a098(lVar22,0x66,iVar10,iVar9,uVar11);
    FUN_0013a1cc(lVar22,0x85,iVar1,uVar11,iVar10,iVar9);
    if (iVar12 != 0) {
      FUN_00124204(lVar22,iVar12);
    }
    FUN_0011e894(param_1,uVar11);
LAB_0016d374:
    FUN_0011e8b8(param_1,iVar10,iVar9);
switchD_0016d24c_caseD_4:
    if (!bVar7) {
      return;
    }
    break;
  case 8:
  case 0xc:
switchD_0016d0f0_caseD_8:
    if (param_4 != (long *)0x0) {
LAB_0016d3d8:
      FUN_0016ca58(param_1,param_4,param_2,iVar2,iVar26,iVar23,iVar24);
      return;
    }
    if (uVar25 == 0xd) {
      FUN_0013a76c(lVar22,0xe,*(undefined4 *)(param_6 + 4));
    }
    else {
      FUN_0013a0f4(lVar22,0x51,iVar2,iVar23);
    }
    break;
  case 9:
switchD_0016d0f0_caseD_9:
    if (param_4 != (long *)0x0) goto LAB_0016d3d8;
    break;
  case 10:
switchD_0016d0f0_caseD_a:
    if (param_4 != (long *)0x0) goto LAB_0016d3d8;
    uVar11 = FUN_001154cc(param_1);
    FUN_0013a214(lVar22,0x66,iVar2,iVar23,uVar11,*(undefined8 *)(param_6 + 0x10),iVar23);
    FUN_0013a1cc(lVar22,0x85,iVar1,uVar11,iVar2,iVar23);
    FUN_0011e894(param_1,uVar11);
  }
  if ((int)param_2[2] != 0) {
    FUN_0013a0f4(lVar22,0x31,(int)param_2[2],param_8);
  }
switchD_0016d64c_caseD_3:
  return;
switchD_0016d0f0_caseD_0:
  uVar11 = FUN_001154cc(param_1);
  FUN_0013a098(lVar22,0x66,iVar2,iVar23,uVar11);
  FUN_0013a1cc(lVar22,0x85,iVar1,uVar11,iVar2,iVar23);
  FUN_0011e894(param_1,uVar11);
  goto switchD_0016d24c_caseD_4;
}

