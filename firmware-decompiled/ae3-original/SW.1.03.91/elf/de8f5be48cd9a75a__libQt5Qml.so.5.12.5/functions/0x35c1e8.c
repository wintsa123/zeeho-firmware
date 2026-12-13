// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0035c1e8
// address: 0x35c1e8
// body: available
// range: 0x35c1e8-0x35ccd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0035c1e8(long *param_1,long *param_2,int *param_3,char param_4)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  
  iVar8 = *(int *)((long)param_1 + 0x3c) + -1;
  *(int *)((long)param_1 + 0x3c) = iVar8;
  if (iVar8 == 0) {
    return 0xfffffffd;
  }
  if (param_4 == '\0') {
    lVar10 = param_1[4];
    *param_3 = 0;
    param_3[1] = (int)lVar10;
    goto LAB_0035c27c;
  }
LAB_0035c228:
  iVar8 = *param_3;
LAB_0035c22c:
  *param_3 = iVar8 + -1;
LAB_0035c234:
  plVar1 = param_1 + 3;
  do {
    iVar8 = *param_3;
    lVar12 = *param_2;
    lVar10 = lVar12 + (long)iVar8 * 0x38;
    switch(*(undefined4 *)(lVar12 + (long)iVar8 * 0x38)) {
    case 0:
    case 1:
      goto switchD_0035c270_caseD_0;
    default:
      goto switchD_0035c270_caseD_2;
    case 3:
    case 4:
      iVar6 = *(int *)(lVar10 + 8);
      iVar8 = iVar8 + iVar6;
      *param_3 = iVar8;
      if (iVar6 < 1) goto switchD_0035c270_caseD_8;
      goto LAB_0035c890;
    case 5:
      iVar6 = (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
      goto LAB_0035c914;
    case 6:
      goto switchD_0035c270_caseD_6;
    case 8:
    case 9:
    case 10:
      goto switchD_0035c270_caseD_8;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
      if (*(int *)(lVar10 + 0x18) == 1) {
        if (*(long *)(param_3 + uVar13 * 2 + 6) != 0) {
          uVar14 = *(uint *)(lVar10 + 8);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + -1;
          cVar5 = (0xffff < uVar14) + '\x01';
LAB_0035c96c:
          FUN_003583a8(param_1 + 4,cVar5);
          goto LAB_0035c8e0;
        }
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
        if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
           (cVar5 = FUN_00359000(plVar1,1), cVar5 != '\0')) {
          iVar8 = *(int *)(lVar10 + 0x30);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
          iVar6 = *(int *)(lVar10 + 8);
          iVar8 = FUN_0035b4dc(plVar1,iVar8 + 1);
          if (iVar6 == iVar8) goto LAB_0035c8e0;
        }
        uVar7 = (undefined4)*(undefined8 *)(param_3 + uVar13 * 2 + 4);
LAB_0035c98c:
        *(undefined4 *)(param_1 + 4) = uVar7;
      }
      break;
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
      if (*(int *)(lVar10 + 0x18) == 1) {
        if (*(long *)(param_3 + uVar13 * 2 + 6) != 0) {
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + -1;
          cVar5 = '\x01';
          goto LAB_0035c96c;
        }
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
        if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
           (cVar5 = FUN_00359000(plVar1,1), cVar5 != '\0')) {
          iVar8 = *(int *)(lVar10 + 8);
          iVar6 = *(int *)(lVar10 + 0xc);
          iVar9 = *(int *)(lVar10 + 0x30);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
          iVar9 = FUN_0035b4dc(plVar1,iVar9 + 1);
          if (iVar8 == iVar9 || iVar6 == iVar9) goto LAB_0035c8e0;
        }
        iVar8 = param_3[uVar13 * 2 + 6];
        goto LAB_0035ca18;
      }
      break;
    case 0x13:
      cVar5 = FUN_0035b9d0(param_1,lVar10,param_3);
      iVar8 = *param_3;
      if (cVar5 == '\0') goto switchD_0035c270_caseD_8;
      goto LAB_0035c890;
    case 0x14:
      uVar14 = *(int *)(lVar10 + 8) * 2;
      iVar8 = *(int *)(param_1[2] + (ulong)uVar14 * 4);
      if ((iVar8 != -1) && (iVar6 = *(int *)(param_1[2] + (ulong)(uVar14 + 1) * 4), iVar8 != iVar6))
      {
        uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
        iVar9 = *(int *)(lVar10 + 0x18);
        if (iVar9 != 1) {
          if (iVar9 != 0) {
            if (iVar9 != 2) break;
            if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
               (cVar5 = FUN_0035bb8c(param_1,iVar8,iVar6,*(undefined4 *)(lVar10 + 0x30)),
               cVar5 != '\0')) {
              *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
              goto LAB_0035c8e0;
            }
          }
          uVar7 = (undefined4)*(undefined8 *)(param_3 + uVar13 * 2 + 4);
          goto LAB_0035c98c;
        }
        if (*(long *)(param_3 + uVar13 * 2 + 6) != 0) {
          lVar10 = param_1[4];
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + -1;
          *(int *)(param_1 + 4) = (int)lVar10 - (iVar6 - iVar8);
          goto LAB_0035c8e0;
        }
      }
      break;
    case 0x15:
      uVar11 = FUN_0035be48(param_1,lVar10,param_3);
      if ((int)uVar11 == 1) goto LAB_0035c8e0;
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      break;
    case 0x16:
      uVar14 = *(uint *)(lVar10 + 0x28);
      if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
        lVar12 = param_1[2];
        uVar16 = *(int *)(lVar10 + 8) * 2;
        *(undefined4 *)(lVar12 + (ulong)uVar16 * 4) = 0xffffffff;
        *(undefined4 *)(lVar12 + (ulong)(uVar16 + 1) * 4) = 0xffffffff;
      }
      iVar8 = *param_3;
      if (*(int *)(lVar10 + 0x18) == 1) {
        (param_3 + (ulong)uVar14 * 2 + 4)[0] = -1;
        (param_3 + (ulong)uVar14 * 2 + 4)[1] = -1;
        goto switchD_0035c270_caseD_18;
      }
      goto switchD_0035c270_caseD_8;
    case 0x17:
      uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
      if (*(int *)(lVar10 + 0x18) == 1) {
        if (*(long *)(param_3 + uVar13 * 2 + 4) != -1) goto LAB_0035cbf4;
        *param_3 = iVar8 - *(int *)(lVar10 + 0x10);
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
LAB_0035cbf4:
        if (*(long *)(param_3 + uVar13 * 2 + 4) == -1) {
          uVar14 = *(uint *)(param_1 + 4);
          *(ulong *)(param_3 + uVar13 * 2 + 4) = (ulong)uVar14;
          if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
            *(uint *)(param_1[2] + ((ulong)*(uint *)(lVar10 + 8) & 0x7fffffff) * 8) =
                 uVar14 - *(int *)(lVar10 + 0x30);
          }
          iVar8 = *param_3 - *(int *)(lVar10 + 0x10);
          goto LAB_0035c890;
        }
      }
      break;
    case 0x18:
switchD_0035c270_caseD_18:
      iVar8 = iVar8 + *(int *)(lVar10 + 0x10);
      goto LAB_0035c890;
    case 0x1a:
      if ((*(byte *)(lVar10 + 0x2c) >> 1 & 1) != 0) goto switchD_0035c270_caseD_18;
      goto switchD_0035c270_caseD_8;
    case 0x1b:
      *(int *)(param_1 + 4) =
           (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
      iVar8 = *param_3;
      iVar6 = *(int *)(lVar10 + 0x10);
LAB_0035c914:
      iVar8 = iVar8 - iVar6;
      goto switchD_0035c270_caseD_8;
    case 0x1c:
      iVar8 = *(int *)(lVar10 + 8);
LAB_0035ca18:
      FUN_003583a8(param_1 + 4,iVar8);
      break;
    case 0x1d:
      FUN_00359000(plVar1,*(undefined4 *)(lVar10 + 8));
    }
    iVar8 = *param_3;
switchD_0035c270_caseD_8:
    *param_3 = iVar8 + -1;
  } while( true );
switchD_0035c270_caseD_0:
  iVar6 = *(int *)(lVar10 + 8);
  iVar8 = iVar8 + iVar6;
  *param_3 = iVar8;
  if (iVar6 < 1) {
    if (((int)param_1[4] == *(int *)((long)param_1 + 0x24)) ||
       ((*(byte *)(*param_1 + 8) >> 3 & 1) != 0)) {
switchD_0035c270_caseD_6:
      return 0;
    }
    iVar8 = (int)param_1[4] + 1;
    *(int *)(param_1 + 4) = iVar8;
    param_3[1] = iVar8;
    lVar12 = lVar12 + (long)*param_3 * 0x38;
    if (*(char *)(lVar12 + 0x10) != '\0') {
      *param_3 = *(int *)(lVar12 + 8) + *param_3;
    }
LAB_0035c8e0:
    iVar8 = *param_3;
  }
LAB_0035c890:
  *param_3 = iVar8 + 1;
LAB_0035c27c:
  plVar1 = param_1 + 3;
LAB_0035c290:
  iVar8 = *param_3;
  lVar10 = *param_2 + (long)iVar8 * 0x38;
  switch(*(undefined4 *)(*param_2 + (long)iVar8 * 0x38)) {
  case 0:
  case 3:
  case 6:
    break;
  case 1:
  case 2:
  case 7:
    iVar8 = (int)param_1[4];
    goto LAB_0035c2c0;
  case 4:
  case 5:
    iVar8 = iVar8 + *(int *)(lVar10 + 0xc);
    *(long *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) = (long)*(int *)(lVar10 + 0xc);
    break;
  case 8:
    if (*(int *)(lVar10 + 0x30) == (int)param_1[4]) goto LAB_0035c300;
    if ((*(byte *)(*param_1 + 8) >> 2 & 1) == 0) goto LAB_0035c228;
    uVar11 = *(undefined8 *)(*param_1 + 0x20);
    uVar7 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) + 1);
    cVar5 = FUN_0035b3d8(param_1,uVar11,uVar7);
    if (cVar5 == '\0') goto LAB_0035c228;
    goto LAB_0035c300;
  case 9:
    cVar5 = FUN_0035b580(param_1,lVar10);
    goto LAB_0035c34c;
  case 10:
    cVar5 = FUN_0035b65c(param_1,lVar10);
    goto LAB_0035c34c;
  case 0xb:
  case 0xc:
    if (((char)param_1[1] == '\0') || (*(int *)(lVar10 + 8) < 0x10000)) {
      uVar7 = (undefined4)param_1[4];
      uVar14 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar14) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar6 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) - uVar14);
        if (iVar8 != iVar6) goto LAB_0035c400;
        uVar14 = uVar14 + 1;
      }
    }
    else {
      uVar14 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar14) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar6 = FUN_0035b770(plVar1,*(int *)(lVar10 + 0x30) + uVar14 * -2);
        if (iVar8 != iVar6) goto LAB_0035c228;
        uVar14 = uVar14 + 1;
      }
    }
    goto LAB_0035c554;
  case 0xd:
    uVar7 = (undefined4)param_1[4];
    uVar13 = 0;
    piVar15 = param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4;
    while( true ) {
      if ((*(uint *)(*param_2 + (long)*param_3 * 0x38 + 0x20) <= (uint)uVar13) ||
         (cVar5 = FUN_00359000(plVar1,1), cVar5 == '\0')) goto LAB_0035c484;
      lVar10 = *param_2 + (long)*param_3 * 0x38;
      iVar8 = *(int *)(lVar10 + 8);
      iVar6 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) + 1);
      if (iVar8 != iVar6) break;
      uVar13 = (ulong)((uint)uVar13 + 1);
      uVar7 = (undefined4)param_1[4];
    }
    *(undefined4 *)(param_1 + 4) = uVar7;
    goto LAB_0035c484;
  case 0xe:
    uVar14 = *(uint *)(lVar10 + 0x28);
    *(ulong *)(param_3 + (ulong)uVar14 * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    (param_3 + (ulong)uVar14 * 2 + 6)[0] = 0;
    (param_3 + (ulong)uVar14 * 2 + 6)[1] = 0;
    break;
  case 0xf:
  case 0x10:
    if ((char)param_1[1] == '\0') {
      uVar14 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar14) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar6 = *(int *)(lVar10 + 0xc);
        iVar9 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) - uVar14);
        if (iVar8 != iVar9 && iVar6 != iVar9) goto LAB_0035c228;
        uVar14 = uVar14 + 1;
      }
    }
    else {
      uVar7 = (undefined4)param_1[4];
      uVar14 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar14) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar6 = *(int *)(lVar10 + 0xc);
        iVar9 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) - uVar14);
        if (iVar8 != iVar9 && iVar6 != iVar9) goto LAB_0035c400;
        uVar14 = uVar14 + 1;
      }
    }
LAB_0035c554:
    *param_3 = iVar8 + 1;
    goto LAB_0035c290;
  case 0x11:
    uVar13 = 0;
    piVar15 = param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4;
    while( true ) {
      if ((*(uint *)(*param_2 + (long)*param_3 * 0x38 + 0x20) <= (uint)uVar13) ||
         (cVar5 = FUN_00359000(plVar1,1), cVar5 == '\0')) goto LAB_0035c484;
      lVar10 = *param_2 + (long)*param_3 * 0x38;
      iVar8 = *(int *)(lVar10 + 8);
      iVar6 = *(int *)(lVar10 + 0xc);
      iVar9 = FUN_0035b4dc(plVar1,*(int *)(lVar10 + 0x30) + 1);
      if (iVar8 != iVar9 && iVar6 != iVar9) break;
      uVar13 = (ulong)((uint)uVar13 + 1);
    }
    FUN_003583a8(param_1 + 4,1);
LAB_0035c484:
    *(ulong *)(piVar15 + 2) = uVar13;
    goto LAB_0035c300;
  case 0x12:
    uVar14 = *(uint *)(lVar10 + 0x28);
    (param_3 + (ulong)uVar14 * 2 + 6)[0] = 0;
    (param_3 + (ulong)uVar14 * 2 + 6)[1] = 0;
    break;
  case 0x13:
    cVar5 = FUN_0035b84c(param_1,lVar10,param_3);
    goto LAB_0035c34c;
  case 0x14:
    cVar5 = FUN_0035bccc(param_1,lVar10,param_3);
    goto LAB_0035c34c;
  case 0x15:
    uVar11 = FUN_0035cf10(param_1,lVar10,param_3);
    if ((int)uVar11 == 1) goto LAB_0035c300;
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    goto LAB_0035c228;
  case 0x16:
    uVar14 = *(uint *)(lVar10 + 0x28);
    if (*(int *)(lVar10 + 0x18) == 1) {
      *(ulong *)(param_3 + (ulong)uVar14 * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    }
    else if (*(int *)(lVar10 + 0x18) == 2) {
      (param_3 + (ulong)uVar14 * 2 + 4)[0] = -1;
      (param_3 + (ulong)uVar14 * 2 + 4)[1] = -1;
      *param_3 = *(int *)(lVar10 + 0x10) + iVar8;
      goto LAB_0035c300;
    }
    if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
      *(int *)(param_1[2] + ((ulong)*(uint *)(lVar10 + 8) & 0x7fffffff) * 8) =
           (int)param_1[4] - *(int *)(lVar10 + 0x30);
    }
    goto LAB_0035c300;
  case 0x17:
    if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
      *(int *)(param_1[2] + (ulong)(*(int *)(lVar10 + 8) * 2 + 1) * 4) =
           (int)param_1[4] - *(int *)(lVar10 + 0x30);
    }
    iVar8 = *param_3;
    if ((*(int *)(lVar10 + 0x18) == 0) ||
       (*(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) !=
        (ulong)*(uint *)(param_1 + 4))) goto LAB_0035c710;
    goto LAB_0035c22c;
  case 0x18:
  case 0x1a:
    *(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    break;
  case 0x19:
    if (*(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) ==
        (ulong)*(uint *)(param_1 + 4)) goto LAB_0035c85c;
    iVar8 = (iVar8 + -1) - *(int *)(lVar10 + 0x10);
    break;
  case 0x1b:
    *(int *)(param_1 + 4) = (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
    iVar8 = *param_3;
    if ((*(byte *)(lVar10 + 0x2c) >> 1 & 1) == 0) goto LAB_0035c710;
    iVar8 = iVar8 - *(int *)(lVar10 + 0x10);
    goto LAB_0035c22c;
  case 0x1c:
    cVar5 = FUN_00359000(plVar1,*(undefined4 *)(lVar10 + 8));
LAB_0035c34c:
    iVar8 = *param_3;
    if (cVar5 != '\0') goto LAB_0035c710;
    goto LAB_0035c22c;
  case 0x1d:
    FUN_003583a8(param_1 + 4,*(undefined4 *)(lVar10 + 8));
LAB_0035c300:
    iVar8 = *param_3;
LAB_0035c710:
    *param_3 = iVar8 + 1;
    goto LAB_0035c290;
  case 0x1e:
    goto switchD_0035c2b8_caseD_1e;
  default:
    goto switchD_0035c270_caseD_2;
  }
  *param_3 = iVar8 + 1;
  goto LAB_0035c290;
LAB_0035c400:
  *(undefined4 *)(param_1 + 4) = uVar7;
  goto LAB_0035c228;
switchD_0035c270_caseD_2:
  FUN_003582e8();
  FUN_003582ec();
  _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x35c87c);
  (*pcVar4)();
switchD_0035c2b8_caseD_1e:
  lVar12 = *param_1;
  uVar14 = *(uint *)(param_1 + 7);
  bVar2 = *(byte *)(lVar12 + 8);
  if ((bVar2 >> 5 & 1) != 0) {
    param_3[1] = uVar14;
    iVar8 = *(int *)((long)param_1 + 0x24);
LAB_0035c2c0:
    param_3[2] = iVar8;
    return 1;
  }
  uVar16 = param_3[1];
  if (uVar14 < uVar16) {
    uVar11 = *(undefined8 *)(lVar12 + 0x20);
    uVar3 = uVar16;
    do {
      uVar16 = uVar3 - 1;
      uVar7 = FUN_0035bb30(param_1 + 3,uVar16);
      cVar5 = FUN_0035b3d8(param_1,uVar11,uVar7);
      if (cVar5 != '\0') {
        uVar16 = uVar3;
        break;
      }
      uVar3 = uVar16;
    } while (uVar16 != uVar14);
  }
  iVar9 = *(int *)((long)param_1 + 0x24);
  for (iVar6 = (int)param_1[4]; iVar9 != iVar6; iVar6 = iVar6 + 1) {
    uVar7 = FUN_0035bb30(param_1 + 3,iVar6);
    cVar5 = FUN_0035b3d8(param_1,*(undefined8 *)(lVar12 + 0x20),uVar7);
    if (cVar5 != '\0') {
      if (uVar16 == 0) goto LAB_0035ccbc;
      goto LAB_0035ccac;
    }
  }
  if (uVar16 == 0) goto LAB_0035ccc8;
LAB_0035ccac:
  if ((*(byte *)(lVar10 + 8) & 1) == 0) {
    if (iVar9 == iVar6) goto LAB_0035ccc8;
LAB_0035ccbc:
    if ((*(byte *)(lVar10 + 8) >> 1 & 1) == 0) goto LAB_0035ccc8;
  }
  if ((bVar2 >> 2 & 1) == 0) {
LAB_0035c85c:
    *param_3 = iVar8 + -1;
    goto LAB_0035c234;
  }
LAB_0035ccc8:
  param_3[1] = uVar16;
  param_3[2] = iVar6;
  return 1;
}

