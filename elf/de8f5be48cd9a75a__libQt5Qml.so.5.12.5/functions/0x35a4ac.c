// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0035a4ac
// address: 0x35a4ac
// body: available
// range: 0x35a4ac-0x35af57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0035a4ac(long *param_1,long *param_2,int *param_3,char param_4)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  
  iVar8 = *(int *)((long)param_1 + 0x3c) + -1;
  *(int *)((long)param_1 + 0x3c) = iVar8;
  if (iVar8 == 0) {
    return 0xfffffffd;
  }
  if (param_4 == '\0') {
    lVar10 = param_1[4];
    *param_3 = 0;
    param_3[1] = (int)lVar10;
    goto LAB_0035a540;
  }
LAB_0035a4ec:
  iVar8 = *param_3;
LAB_0035a4f0:
  *param_3 = iVar8 + -1;
LAB_0035a4f8:
  plVar1 = param_1 + 3;
  do {
    iVar8 = *param_3;
    lVar12 = *param_2;
    lVar10 = lVar12 + (long)iVar8 * 0x38;
    switch(*(undefined4 *)(lVar12 + (long)iVar8 * 0x38)) {
    case 0:
    case 1:
      goto switchD_0035a534_caseD_0;
    default:
      goto switchD_0035a534_caseD_2;
    case 3:
    case 4:
      iVar7 = *(int *)(lVar10 + 8);
      iVar8 = iVar8 + iVar7;
      *param_3 = iVar8;
      if (iVar7 < 1) goto switchD_0035a534_caseD_8;
      goto LAB_0035ab10;
    case 5:
      iVar7 = (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
      goto LAB_0035ab94;
    case 6:
      goto switchD_0035a534_caseD_6;
    case 8:
    case 9:
    case 10:
      goto switchD_0035a534_caseD_8;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
      if (*(int *)(lVar10 + 0x18) == 1) {
        if (*(long *)(param_3 + uVar13 * 2 + 6) != 0) {
          uVar15 = *(uint *)(lVar10 + 8);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + -1;
          cVar5 = (0xffff < uVar15) + '\x01';
LAB_0035abec:
          FUN_00358384(param_1 + 4,cVar5);
          goto LAB_0035ab60;
        }
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
        if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
           (cVar5 = FUN_00358fd4(plVar1,1), cVar5 != '\0')) {
          iVar8 = *(int *)(lVar10 + 0x30);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
          iVar7 = *(int *)(lVar10 + 8);
          iVar8 = FUN_0035990c(plVar1,iVar8 + 1);
          if (iVar7 == iVar8) goto LAB_0035ab60;
        }
        uVar6 = (undefined4)*(undefined8 *)(param_3 + uVar13 * 2 + 4);
LAB_0035ac0c:
        *(undefined4 *)(param_1 + 4) = uVar6;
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
          goto LAB_0035abec;
        }
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
        if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
           (cVar5 = FUN_00358fd4(plVar1,1), cVar5 != '\0')) {
          iVar8 = *(int *)(lVar10 + 8);
          iVar7 = *(int *)(lVar10 + 0xc);
          iVar9 = *(int *)(lVar10 + 0x30);
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
          iVar9 = FUN_0035990c(plVar1,iVar9 + 1);
          if (iVar8 == iVar9 || iVar7 == iVar9) goto LAB_0035ab60;
        }
        iVar8 = param_3[uVar13 * 2 + 6];
        goto LAB_0035ac98;
      }
      break;
    case 0x13:
      cVar5 = FUN_00359d10(param_1,lVar10,param_3);
      iVar8 = *param_3;
      if (cVar5 == '\0') goto switchD_0035a534_caseD_8;
      goto LAB_0035ab10;
    case 0x14:
      uVar15 = *(int *)(lVar10 + 8) * 2;
      iVar8 = *(int *)(param_1[2] + (ulong)uVar15 * 4);
      if ((iVar8 != -1) && (iVar7 = *(int *)(param_1[2] + (ulong)(uVar15 + 1) * 4), iVar8 != iVar7))
      {
        uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
        iVar9 = *(int *)(lVar10 + 0x18);
        if (iVar9 != 1) {
          if (iVar9 != 0) {
            if (iVar9 != 2) break;
            if ((*(ulong *)(param_3 + uVar13 * 2 + 6) < (ulong)*(uint *)(lVar10 + 0x20)) &&
               (cVar5 = FUN_00359e70(param_1,iVar8,iVar7,*(undefined4 *)(lVar10 + 0x30)),
               cVar5 != '\0')) {
              *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + 1;
              goto LAB_0035ab60;
            }
          }
          uVar6 = (undefined4)*(undefined8 *)(param_3 + uVar13 * 2 + 4);
          goto LAB_0035ac0c;
        }
        if (*(long *)(param_3 + uVar13 * 2 + 6) != 0) {
          lVar10 = param_1[4];
          *(long *)(param_3 + uVar13 * 2 + 6) = *(long *)(param_3 + uVar13 * 2 + 6) + -1;
          *(int *)(param_1 + 4) = (int)lVar10 - (iVar7 - iVar8);
          goto LAB_0035ab60;
        }
      }
      break;
    case 0x15:
      uVar11 = FUN_0035a10c(param_1,lVar10,param_3);
      if ((int)uVar11 == 1) goto LAB_0035ab60;
      if ((int)uVar11 != 0) {
        return uVar11;
      }
      break;
    case 0x16:
      uVar15 = *(uint *)(lVar10 + 0x28);
      if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
        lVar12 = param_1[2];
        uVar17 = *(int *)(lVar10 + 8) * 2;
        *(undefined4 *)(lVar12 + (ulong)uVar17 * 4) = 0xffffffff;
        *(undefined4 *)(lVar12 + (ulong)(uVar17 + 1) * 4) = 0xffffffff;
      }
      iVar8 = *param_3;
      if (*(int *)(lVar10 + 0x18) == 1) {
        (param_3 + (ulong)uVar15 * 2 + 4)[0] = -1;
        (param_3 + (ulong)uVar15 * 2 + 4)[1] = -1;
        goto switchD_0035a534_caseD_18;
      }
      goto switchD_0035a534_caseD_8;
    case 0x17:
      uVar13 = (ulong)*(uint *)(lVar10 + 0x28);
      if (*(int *)(lVar10 + 0x18) == 1) {
        if (*(long *)(param_3 + uVar13 * 2 + 4) != -1) goto LAB_0035ae74;
        *param_3 = iVar8 - *(int *)(lVar10 + 0x10);
      }
      else if (*(int *)(lVar10 + 0x18) == 2) {
LAB_0035ae74:
        if (*(long *)(param_3 + uVar13 * 2 + 4) == -1) {
          uVar15 = *(uint *)(param_1 + 4);
          *(ulong *)(param_3 + uVar13 * 2 + 4) = (ulong)uVar15;
          if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
            *(uint *)(param_1[2] + ((ulong)*(uint *)(lVar10 + 8) & 0x7fffffff) * 8) =
                 uVar15 - *(int *)(lVar10 + 0x30);
          }
          iVar8 = *param_3 - *(int *)(lVar10 + 0x10);
          goto LAB_0035ab10;
        }
      }
      break;
    case 0x18:
switchD_0035a534_caseD_18:
      iVar8 = iVar8 + *(int *)(lVar10 + 0x10);
      goto LAB_0035ab10;
    case 0x1a:
      if ((*(byte *)(lVar10 + 0x2c) >> 1 & 1) != 0) goto switchD_0035a534_caseD_18;
      goto switchD_0035a534_caseD_8;
    case 0x1b:
      *(int *)(param_1 + 4) =
           (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
      iVar8 = *param_3;
      iVar7 = *(int *)(lVar10 + 0x10);
LAB_0035ab94:
      iVar8 = iVar8 - iVar7;
      goto switchD_0035a534_caseD_8;
    case 0x1c:
      iVar8 = *(int *)(lVar10 + 8);
LAB_0035ac98:
      FUN_00358384(param_1 + 4,iVar8);
      break;
    case 0x1d:
      FUN_00358fd4(plVar1,*(undefined4 *)(lVar10 + 8));
    }
    iVar8 = *param_3;
switchD_0035a534_caseD_8:
    *param_3 = iVar8 + -1;
  } while( true );
switchD_0035a534_caseD_0:
  iVar7 = *(int *)(lVar10 + 8);
  iVar8 = iVar8 + iVar7;
  *param_3 = iVar8;
  if (iVar7 < 1) {
    if (((int)param_1[4] == *(int *)((long)param_1 + 0x24)) ||
       ((*(byte *)(*param_1 + 8) >> 3 & 1) != 0)) {
switchD_0035a534_caseD_6:
      return 0;
    }
    iVar8 = (int)param_1[4] + 1;
    *(int *)(param_1 + 4) = iVar8;
    param_3[1] = iVar8;
    lVar12 = lVar12 + (long)*param_3 * 0x38;
    if (*(char *)(lVar12 + 0x10) != '\0') {
      *param_3 = *(int *)(lVar12 + 8) + *param_3;
    }
LAB_0035ab60:
    iVar8 = *param_3;
  }
LAB_0035ab10:
  *param_3 = iVar8 + 1;
LAB_0035a540:
  plVar1 = param_1 + 3;
LAB_0035a554:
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
    goto LAB_0035a584;
  case 4:
  case 5:
    iVar8 = iVar8 + *(int *)(lVar10 + 0xc);
    *(long *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) = (long)*(int *)(lVar10 + 0xc);
    break;
  case 8:
    if (*(int *)(lVar10 + 0x30) == (int)param_1[4]) goto LAB_0035a5c4;
    if ((*(byte *)(*param_1 + 8) >> 2 & 1) == 0) goto LAB_0035a4ec;
    uVar11 = *(undefined8 *)(*param_1 + 0x20);
    uVar6 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) + 1);
    cVar5 = FUN_00359808(param_1,uVar11,uVar6);
    if (cVar5 == '\0') goto LAB_0035a4ec;
    goto LAB_0035a5c4;
  case 9:
    cVar5 = FUN_00359948(param_1,lVar10);
    goto LAB_0035a610;
  case 10:
    cVar5 = FUN_00359a24(param_1,lVar10);
    goto LAB_0035a610;
  case 0xb:
  case 0xc:
    if (((char)param_1[1] != '\0') && (0xffff < *(int *)(lVar10 + 8))) {
      if (*(int *)(lVar10 + 0x20) == 0) break;
      if (*(uint *)(lVar10 + 0x30) <= *(uint *)(param_1 + 4)) goto LAB_0035aadc;
      FUN_00358364();
    }
    uVar6 = (undefined4)param_1[4];
    uVar15 = 0;
    while( true ) {
      iVar8 = *param_3;
      lVar10 = *param_2 + (long)iVar8 * 0x38;
      if (*(uint *)(lVar10 + 0x20) <= uVar15) break;
      iVar8 = *(int *)(lVar10 + 8);
      iVar7 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) - uVar15);
      if (iVar8 != iVar7) goto LAB_0035a6a0;
      uVar15 = uVar15 + 1;
    }
    goto LAB_0035a7f4;
  case 0xd:
    uVar6 = (undefined4)param_1[4];
    uVar13 = 0;
    piVar16 = param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4;
    while( true ) {
      if ((*(uint *)(*param_2 + (long)*param_3 * 0x38 + 0x20) <= (uint)uVar13) ||
         (cVar5 = FUN_00358fd4(plVar1,1), cVar5 == '\0')) goto LAB_0035a724;
      lVar10 = *param_2 + (long)*param_3 * 0x38;
      iVar8 = *(int *)(lVar10 + 8);
      iVar7 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) + 1);
      if (iVar8 != iVar7) break;
      uVar13 = (ulong)((uint)uVar13 + 1);
      uVar6 = (undefined4)param_1[4];
    }
    *(undefined4 *)(param_1 + 4) = uVar6;
    goto LAB_0035a724;
  case 0xe:
    uVar15 = *(uint *)(lVar10 + 0x28);
    *(ulong *)(param_3 + (ulong)uVar15 * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    (param_3 + (ulong)uVar15 * 2 + 6)[0] = 0;
    (param_3 + (ulong)uVar15 * 2 + 6)[1] = 0;
    break;
  case 0xf:
  case 0x10:
    if ((char)param_1[1] == '\0') {
      uVar15 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar15) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar7 = *(int *)(lVar10 + 0xc);
        iVar9 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) - uVar15);
        if (iVar8 != iVar9 && iVar7 != iVar9) goto LAB_0035a4ec;
        uVar15 = uVar15 + 1;
      }
    }
    else {
      uVar6 = (undefined4)param_1[4];
      uVar15 = 0;
      while( true ) {
        iVar8 = *param_3;
        lVar10 = *param_2 + (long)iVar8 * 0x38;
        if (*(uint *)(lVar10 + 0x20) <= uVar15) break;
        iVar8 = *(int *)(lVar10 + 8);
        iVar7 = *(int *)(lVar10 + 0xc);
        iVar9 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) - uVar15);
        if (iVar8 != iVar9 && iVar7 != iVar9) goto LAB_0035a6a0;
        uVar15 = uVar15 + 1;
      }
    }
LAB_0035a7f4:
    *param_3 = iVar8 + 1;
    goto LAB_0035a554;
  case 0x11:
    uVar13 = 0;
    piVar16 = param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4;
    while( true ) {
      if ((*(uint *)(*param_2 + (long)*param_3 * 0x38 + 0x20) <= (uint)uVar13) ||
         (cVar5 = FUN_00358fd4(plVar1,1), cVar5 == '\0')) goto LAB_0035a724;
      lVar10 = *param_2 + (long)*param_3 * 0x38;
      iVar8 = *(int *)(lVar10 + 8);
      iVar7 = *(int *)(lVar10 + 0xc);
      iVar9 = FUN_0035990c(plVar1,*(int *)(lVar10 + 0x30) + 1);
      if (iVar8 != iVar9 && iVar7 != iVar9) break;
      uVar13 = (ulong)((uint)uVar13 + 1);
    }
    FUN_00358384(param_1 + 4,1);
LAB_0035a724:
    *(ulong *)(piVar16 + 2) = uVar13;
    goto LAB_0035a5c4;
  case 0x12:
    uVar15 = *(uint *)(lVar10 + 0x28);
    (param_3 + (ulong)uVar15 * 2 + 6)[0] = 0;
    (param_3 + (ulong)uVar15 * 2 + 6)[1] = 0;
    break;
  case 0x13:
    cVar5 = FUN_00359b8c(param_1,lVar10,param_3);
    goto LAB_0035a610;
  case 0x14:
    cVar5 = FUN_00359f90(param_1,lVar10,param_3);
    goto LAB_0035a610;
  case 0x15:
    uVar11 = FUN_0035b058(param_1,lVar10,param_3);
    if ((int)uVar11 == 1) goto LAB_0035a5c4;
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    goto LAB_0035a4ec;
  case 0x16:
    uVar15 = *(uint *)(lVar10 + 0x28);
    if (*(int *)(lVar10 + 0x18) == 1) {
      *(ulong *)(param_3 + (ulong)uVar15 * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    }
    else if (*(int *)(lVar10 + 0x18) == 2) {
      (param_3 + (ulong)uVar15 * 2 + 4)[0] = -1;
      (param_3 + (ulong)uVar15 * 2 + 4)[1] = -1;
      *param_3 = *(int *)(lVar10 + 0x10) + iVar8;
      goto LAB_0035a5c4;
    }
    if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
      *(int *)(param_1[2] + ((ulong)*(uint *)(lVar10 + 8) & 0x7fffffff) * 8) =
           (int)param_1[4] - *(int *)(lVar10 + 0x30);
    }
    goto LAB_0035a5c4;
  case 0x17:
    if ((*(byte *)(lVar10 + 0x2c) & 1) != 0) {
      *(int *)(param_1[2] + (ulong)(*(int *)(lVar10 + 8) * 2 + 1) * 4) =
           (int)param_1[4] - *(int *)(lVar10 + 0x30);
    }
    iVar8 = *param_3;
    if ((*(int *)(lVar10 + 0x18) == 0) ||
       (*(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) !=
        (ulong)*(uint *)(param_1 + 4))) goto LAB_0035a9b0;
    goto LAB_0035a4f0;
  case 0x18:
  case 0x1a:
    *(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) = (ulong)*(uint *)(param_1 + 4);
    break;
  case 0x19:
    if (*(ulong *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4) ==
        (ulong)*(uint *)(param_1 + 4)) goto LAB_0035aadc;
    iVar8 = (iVar8 + -1) - *(int *)(lVar10 + 0x10);
    break;
  case 0x1b:
    *(int *)(param_1 + 4) = (int)*(undefined8 *)(param_3 + (ulong)*(uint *)(lVar10 + 0x28) * 2 + 4);
    iVar8 = *param_3;
    if ((*(byte *)(lVar10 + 0x2c) >> 1 & 1) == 0) goto LAB_0035a9b0;
    iVar8 = iVar8 - *(int *)(lVar10 + 0x10);
    goto LAB_0035a4f0;
  case 0x1c:
    cVar5 = FUN_00358fd4(plVar1,*(undefined4 *)(lVar10 + 8));
LAB_0035a610:
    iVar8 = *param_3;
    if (cVar5 != '\0') goto LAB_0035a9b0;
    goto LAB_0035a4f0;
  case 0x1d:
    FUN_00358384(param_1 + 4,*(undefined4 *)(lVar10 + 8));
LAB_0035a5c4:
    iVar8 = *param_3;
LAB_0035a9b0:
    *param_3 = iVar8 + 1;
    goto LAB_0035a554;
  case 0x1e:
    goto switchD_0035a57c_caseD_1e;
  default:
    goto switchD_0035a534_caseD_2;
  }
  *param_3 = iVar8 + 1;
  goto LAB_0035a554;
LAB_0035a6a0:
  *(undefined4 *)(param_1 + 4) = uVar6;
  goto LAB_0035a4ec;
switchD_0035a534_caseD_2:
  FUN_003582e8();
  FUN_003582ec();
  _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x35aafc);
  (*pcVar4)();
switchD_0035a57c_caseD_1e:
  lVar12 = *param_1;
  uVar15 = *(uint *)(param_1 + 7);
  bVar3 = *(byte *)(lVar12 + 8);
  if ((bVar3 >> 5 & 1) != 0) {
    param_3[1] = uVar15;
    iVar8 = *(int *)((long)param_1 + 0x24);
LAB_0035a584:
    param_3[2] = iVar8;
    return 1;
  }
  uVar17 = param_3[1];
  if (uVar15 < uVar17) {
    lVar14 = param_1[3];
    uVar11 = *(undefined8 *)(lVar12 + 0x20);
    uVar2 = uVar17;
    do {
      uVar17 = uVar2 - 1;
      cVar5 = FUN_00359808(param_1,uVar11,*(undefined1 *)(lVar14 + (ulong)uVar17));
      if (cVar5 != '\0') {
        uVar17 = uVar2;
        break;
      }
      uVar2 = uVar17;
    } while (uVar17 != uVar15);
  }
  uVar2 = *(uint *)((long)param_1 + 0x24);
  for (uVar15 = *(uint *)(param_1 + 4); uVar2 != uVar15; uVar15 = uVar15 + 1) {
    cVar5 = FUN_00359808(param_1,*(undefined8 *)(lVar12 + 0x20),
                         *(undefined1 *)(param_1[3] + (ulong)uVar15));
    if (cVar5 != '\0') {
      if (uVar17 == 0) goto LAB_0035af3c;
      goto LAB_0035af2c;
    }
  }
  if (uVar17 == 0) goto LAB_0035af48;
LAB_0035af2c:
  if ((*(byte *)(lVar10 + 8) & 1) == 0) {
    if (uVar2 == uVar15) goto LAB_0035af48;
LAB_0035af3c:
    if ((*(byte *)(lVar10 + 8) >> 1 & 1) == 0) goto LAB_0035af48;
  }
  if ((bVar3 >> 2 & 1) == 0) {
LAB_0035aadc:
    *param_3 = iVar8 + -1;
    goto LAB_0035a4f8;
  }
LAB_0035af48:
  param_3[1] = uVar17;
  param_3[2] = uVar15;
  return 1;
}

