// 功能：功能未能确认；根据 cVar24 分派处理分支。
// rea decompile_all
// name: FUN_00111a18
// address: 0x111a18
// body: available
// range: 0x111a18-0x1126a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111a18(long *param_1,long *param_2,long param_3,undefined4 param_4,int param_5,
                 uint param_6,int param_7,char param_8,char param_9,undefined4 param_10,
                 undefined4 *param_11,long param_12,long *param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar14;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar15;
  long lVar16;
  ulong extraout_x1;
  undefined8 uVar17;
  ulong extraout_x1_00;
  long lVar18;
  char cVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  int *piVar23;
  char cVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 local_94;
  undefined4 local_88;
  int local_5c;
  long local_58;
  long local_40;
  undefined8 local_30;
  undefined1 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  lVar16 = *param_1;
  lVar14 = FUN_0013a18c();
  sVar6 = *(short *)((long)param_2 + 0x46);
  if ((*(uint *)(param_2 + 8) >> 5 & 1) == 0) {
    uVar4 = 1;
    local_40 = 0;
  }
  else {
    local_40 = FUN_0011ea28(param_2[2]);
    uVar4 = *(undefined2 *)(local_40 + 0x5e);
  }
  for (lVar22 = 0; iVar8 = (int)lVar22, iVar8 < sVar6; lVar22 = lVar22 + 1) {
    if ((*(short *)((long)param_2 + 0x44) != iVar8) &&
       ((param_12 == 0 || (-1 < *(int *)(param_12 + lVar22 * 4))))) {
      lVar18 = lVar22 * 0x20;
      cVar19 = *(char *)(param_2[1] + lVar18 + 0x18);
      if (cVar19 != '\0') {
        cVar24 = param_9;
        if ((param_9 != '\v') || (cVar24 = cVar19, cVar19 != '\v')) {
          iVar9 = param_6 + 1 + iVar8;
          if (cVar24 != '\x05') {
            switch(cVar24) {
            case '\x01':
            case '\x03':
              goto switchD_00111d50_caseD_1;
            case '\x02':
              goto switchD_00111d50_caseD_2;
            case '\x04':
              FUN_0013a0f4(lVar14,0x32,iVar9,param_10);
              goto LAB_00111d30;
            default:
              goto switchD_00111d50_default;
            }
          }
          if (*(long *)(param_2[1] + lVar18 + 8) != 0) {
switchD_00111d50_default:
            uVar10 = FUN_0013a76c(lVar14,0x33,iVar9);
            FUN_0016b1e8(param_1,*(undefined8 *)(param_2[1] + lVar18 + 8),iVar9);
            FUN_00124204(lVar14,uVar10);
            goto LAB_00111d30;
          }
        }
switchD_00111d50_caseD_2:
        cVar24 = '\x02';
        FUN_00115bec(param_1);
switchD_00111d50_caseD_1:
        uVar17 = FUN_00149c7c(lVar16,"%s.%s",*param_2,*(undefined8 *)(param_2[1] + lVar18));
        FUN_0013a098(lVar14,0x44,0x513,cVar24,param_6 + 1 + iVar8);
        FUN_00128718(lVar14,uVar17,0xfffffff9);
        FUN_00114b84(lVar14,1);
      }
    }
LAB_00111d30:
  }
  piVar23 = (int *)param_2[6];
  if ((piVar23 != (int *)0x0) && ((*(uint *)(lVar16 + 0x30) >> 9 & 1) == 0)) {
    lVar22 = 0;
    *(uint *)((long)param_1 + 0x44) = ~param_6;
    cVar19 = param_9;
    if (param_9 == '\v') {
      cVar19 = '\x02';
    }
    for (; (int)lVar22 < *piVar23; lVar22 = lVar22 + 1) {
      uVar17 = *(undefined8 *)(piVar23 + lVar22 * 8 + 2);
      if (param_12 == 0) {
LAB_00111d7c:
        uVar10 = FUN_00139e74(*(undefined8 *)(lVar14 + 0x18));
        FUN_0016bfac(param_1,uVar17,uVar10,0x10);
        if (cVar19 == '\x04') {
          FUN_0013a828(lVar14,param_10);
        }
        else {
          lVar18 = *(long *)(piVar23 + lVar22 * 8 + 4);
          if (lVar18 == 0) {
            lVar18 = *param_2;
          }
          if (cVar19 == '\x05') {
            cVar19 = '\x02';
          }
          FUN_0013a2bc(param_1,0x113,cVar19,lVar18,0,3);
        }
        FUN_00114b68(lVar14,uVar10);
      }
      else {
        local_30 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        local_28 = &LAB_0011eb9c;
        local_8 = param_12;
        FUN_0011dfcc(&local_30,uVar17);
        if (param_8 == '\0') {
          local_10 = local_10 & 0xfffffffdffffffff;
        }
        if (local_10._4_1_ != '\0') goto LAB_00111d7c;
      }
    }
    *(undefined4 *)((long)param_1 + 0x44) = 0;
  }
  if (param_13 == (long *)0x0) {
    local_5c = 0;
    local_58 = 0;
  }
  else if (*param_13 == 0) {
    local_5c = 0;
    local_58 = 0;
    param_9 = '\x04';
    param_13 = (long *)0x0;
  }
  else {
    local_58 = param_13[4];
    if (local_58 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_0013a1bc(lVar14,0xb);
    }
  }
  if (param_8 == '\0' || local_40 != 0) {
    iVar8 = 0;
    local_88 = 0;
    uVar10 = 0;
    goto LAB_00112640;
  }
  uVar7 = FUN_00139e74(*(undefined8 *)(lVar14 + 0x18));
  cVar19 = param_9;
  if ((param_9 == '\v') &&
     (cVar19 = *(char *)((long)param_2 + 0x4c), *(char *)((long)param_2 + 0x4c) == '\v')) {
    if (param_13 != (long *)0x0) {
      cVar19 = '\x02';
      goto LAB_00111e90;
    }
    if (param_7 != 0) {
      cVar19 = '\x02';
      goto LAB_00111eb4;
    }
    iVar8 = 0;
    FUN_0013a098(lVar14,0x1f,param_4,uVar7,param_6);
switchD_00111f20_default:
    cVar19 = '\x02';
switchD_00111f20_caseD_1:
    FUN_0011026c(param_1,cVar19,param_2);
LAB_00112610:
    uVar10 = 0;
  }
  else {
    if (param_13 != (long *)0x0) {
LAB_00111e90:
      if (param_13[4] != 0) goto LAB_00111b90;
      if (param_13[2] != 0) {
        if (param_7 != 0) {
          cVar19 = '\x06';
          goto LAB_00111eb4;
        }
        iVar8 = 0;
        FUN_0013a098(lVar14,0x1f,param_4,uVar7,param_6);
        goto switchD_00111f20_caseD_6;
      }
      if (param_7 != 0) {
        cVar19 = '\x04';
LAB_00111eb4:
        iVar8 = 0;
        goto LAB_00111ec8;
      }
      iVar8 = 0;
      FUN_0013a098(lVar14,0x1f,param_4,uVar7,param_6);
      goto switchD_00111f20_caseD_4;
    }
LAB_00111b90:
    if (cVar19 != '\x05') {
      iVar8 = 0;
      if (param_7 != 0) goto LAB_00111ec8;
LAB_00111ee8:
      FUN_0013a098(lVar14,0x1f,param_4,uVar7,param_6);
      switch(cVar19) {
      case '\x01':
      case '\x02':
      case '\x03':
        goto switchD_00111f20_caseD_1;
      case '\x05':
        goto switchD_00111f20_caseD_5;
      case '\x06':
switchD_00111f20_caseD_6:
        FUN_0011188c(param_1,param_13,param_2,0,param_4);
      case '\x04':
switchD_00111f20_caseD_4:
        FUN_0013a828(lVar14,param_10);
        break;
      default:
        goto switchD_00111f20_default;
      }
      goto LAB_00112610;
    }
    if ((param_9 == '\x05') || (param_2[2] == 0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_0013a1bc(lVar14,0xb);
      iVar8 = iVar8 + 1;
    }
    if (param_7 != 0) {
LAB_00111ec8:
      FUN_0013a098(lVar14,0x35,param_6,uVar7,param_7);
      FUN_00114b84(lVar14,0x90);
      goto LAB_00111ee8;
    }
    FUN_0013a098(lVar14,0x1f,param_4,uVar7,param_6);
switchD_00111f20_caseD_5:
    if (((*(uint *)(lVar16 + 0x30) >> 0xd & 1) == 0) ||
       (auVar25 = FUN_00124160(param_1,param_2,0x75,0,0), auVar25._0_8_ == 0)) {
      iVar9 = FUN_001244c8(*param_1,param_2,0,0);
      if (iVar9 != 0) {
        auVar25._8_8_ = 0;
        auVar25._0_8_ = extraout_x1;
        auVar25 = auVar25 << 0x40;
        goto LAB_00111f44;
      }
      if (param_2[2] != 0) {
        FUN_00115bd4(param_1);
        FUN_0016c72c(param_1,param_2,param_4,param_5,0,0xffffffff);
      }
    }
    else {
LAB_00111f44:
      FUN_00115bd4(param_1,auVar25._8_8_,auVar25._0_8_);
      FUN_00180504(param_1,param_2);
    }
    uVar10 = 1;
  }
  FUN_00114b68(lVar14,uVar7);
  if (iVar8 == 0) {
    local_88 = 0;
  }
  else {
    local_88 = FUN_0013a1bc(lVar14,0xb);
    FUN_00124204(lVar14,iVar8 + -1);
  }
LAB_00112640:
  lVar18 = param_2[2];
  lVar22 = 0;
  local_94 = 0;
  bVar5 = false;
  do {
    if (lVar18 == 0) {
      if (iVar8 != 0) {
        FUN_0013a828(lVar14,iVar8 + 1);
        FUN_00124204(lVar14,local_88);
      }
      *param_11 = uVar10;
      return;
    }
    if (*(int *)(param_3 + lVar22 * 4) != 0) {
      if (lVar18 == local_58) {
        iVar9 = local_5c + 1;
        local_94 = FUN_0013a828(lVar14,0);
        FUN_00124204(lVar14,local_5c);
        if (!bVar5) goto LAB_001120d8;
      }
      else {
        iVar9 = FUN_00139e74(*(undefined8 *)(lVar14 + 0x18));
        if ((!bVar5) && (local_58 == 0)) {
LAB_001120d8:
          FUN_0013a344(lVar14,param_2,param_6 + 1);
          bVar5 = true;
        }
      }
      if (*(long *)(lVar18 + 0x48) != 0) {
        FUN_0013a0f4(lVar14,0x49,0,*(undefined4 *)(param_3 + lVar22 * 4));
        uVar17 = *(undefined8 *)(lVar18 + 0x48);
        *(uint *)((long)param_1 + 0x44) = ~param_6;
        FUN_0016c4d4(param_1,uVar17,iVar9);
        *(undefined4 *)((long)param_1 + 0x44) = 0;
      }
      uVar21 = 0;
      iVar1 = *(int *)(param_3 + lVar22 * 4) + 1;
      while( true ) {
        if ((int)(uint)*(ushort *)(lVar18 + 0x60) <= (int)uVar21) break;
        sVar6 = *(short *)(*(long *)(lVar18 + 8) + uVar21 * 2);
        if (sVar6 == -2) {
          uVar17 = *(undefined8 *)
                    (*(long *)(lVar18 + 0x50) +
                     (-((uVar21 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                     (uVar21 & 0xffffffff) << 5) + 8);
          *(uint *)((long)param_1 + 0x44) = ~param_6;
          FUN_0016b41c(param_1,uVar17);
          *(undefined4 *)((long)param_1 + 0x44) = 0;
        }
        else {
          uVar11 = param_6;
          if (sVar6 == -1) {
            iVar13 = 0x50;
          }
          else {
            iVar13 = (int)sVar6;
            if (*(short *)((long)param_2 + 0x44) != iVar13) {
              uVar11 = param_6 + iVar13 + 1;
            }
            iVar13 = 0x4f - (iVar13 >> 0x1f);
          }
          FUN_0013a0f4(lVar14,iVar13,uVar11,iVar1 + (int)uVar21);
        }
        uVar21 = uVar21 + 1;
      }
      FUN_0013a098(lVar14,0x66,iVar1,*(ushort *)(lVar18 + 0x60),
                   *(undefined4 *)(param_3 + lVar22 * 4));
      if (((param_7 == 0 || lVar18 != local_40) || (param_8 != '\0')) &&
         (cVar19 = *(char *)(lVar18 + 0x62), cVar19 != '\0')) {
        cVar24 = param_9;
        if ((param_9 == '\v') && (cVar24 = cVar19, cVar19 == '\v')) {
          cVar24 = '\x02';
        }
        if ((lVar18 == local_58) && (cVar24 = '\x06', param_13[2] == 0)) {
          cVar24 = '\x04';
        }
        if (((((lVar22 != 0) || (*(long *)(lVar18 + 0x28) != 0)) ||
             (lVar18 != local_40 || cVar24 != '\x05')) ||
            (((*(uint *)(lVar16 + 0x30) >> 0xd & 1) != 0 &&
             (lVar15 = FUN_00124160(param_1,param_2,0x75,0,0), lVar15 != 0)))) ||
           (((*(uint *)(lVar16 + 0x30) >> 0xe & 1) != 0 &&
            ((param_2[4] != 0 || (lVar15 = FUN_00115c04(param_2), lVar15 != 0)))))) {
          iVar13 = param_5 + (int)lVar22;
          FUN_0013a1cc(lVar14,0x1b,iVar13,iVar9,iVar1,*(undefined2 *)(lVar18 + 0x5e));
          if (lVar18 == local_40) {
            iVar12 = iVar1;
          }
          else {
            iVar12 = FUN_00115500(param_1,uVar4);
          }
          if (param_7 != 0 || cVar24 == '\x05') {
            if ((*(uint *)(param_2 + 8) >> 5 & 1) == 0) {
              FUN_0013a0f4(lVar14,0x88,iVar13,iVar12);
              if (param_7 != 0) {
                FUN_0013a098(lVar14,0x35,iVar12,iVar9,param_7);
                FUN_00114b84(lVar14,0x90);
              }
            }
            else {
              if (lVar18 != local_40) {
                for (lVar15 = 0; (int)lVar15 < (int)(uint)*(ushort *)(local_40 + 0x5e);
                    lVar15 = lVar15 + 1) {
                  sVar6 = FUN_0011590c(lVar18,*(undefined2 *)(*(long *)(local_40 + 8) + lVar15 * 2))
                  ;
                  FUN_0013a098(lVar14,0x5a,iVar13,(int)sVar6,iVar12 + (int)lVar15);
                }
              }
              if (param_7 != 0) {
                lVar15 = 0;
                uVar7 = 0x34;
                iVar2 = (uint)*(ushort *)(local_40 + 0x5e) + *(int *)(lVar14 + 0xb8);
                iVar3 = iVar12;
                if ((*(byte *)(lVar18 + 99) & 3) == 2) {
                  iVar3 = iVar1;
                }
                for (; iVar20 = (int)lVar15, iVar20 < (int)(uint)*(ushort *)(local_40 + 0x5e);
                    lVar15 = lVar15 + 1) {
                  uVar17 = FUN_001477a8(param_1,*(undefined8 *)
                                                 (*(long *)(local_40 + 0x40) + lVar15 * 8));
                  if (*(ushort *)(local_40 + 0x5e) - 1 == iVar20) {
                    uVar7 = 0x35;
                    iVar2 = iVar9;
                  }
                  FUN_0013a214(lVar14,uVar7,
                               param_7 + 1 + (int)*(short *)(*(long *)(local_40 + 8) + lVar15 * 2),
                               iVar2,iVar3 + iVar20,uVar17,0xfffffffe);
                  FUN_00114b84(lVar14,0x90);
                }
              }
            }
          }
          switch(cVar24) {
          case '\x01':
          case '\x02':
          case '\x03':
            FUN_0014ed24(param_1,cVar24,lVar18);
            break;
          default:
            if (((*(uint *)(lVar16 + 0x30) >> 0xd & 1) == 0) ||
               (auVar26 = FUN_00124160(param_1,param_2,0x75,0,0), auVar26._0_8_ == 0)) {
              iVar13 = FUN_001244c8(*param_1,param_2,0,0);
              auVar26._8_8_ = 0;
              auVar26._0_8_ = extraout_x1_00;
              auVar26 = auVar26 << 0x40;
              if (iVar13 != 0) goto LAB_00112548;
            }
            else {
LAB_00112548:
              FUN_00115bd4(param_1,auVar26._8_8_,auVar26._0_8_);
            }
            FUN_00180504(param_1,param_2);
            uVar10 = 1;
            break;
          case '\x06':
            FUN_0011188c(param_1,param_13,param_2,lVar18,iVar13);
          case '\x04':
            FUN_0013a828(lVar14,param_10);
          }
          if (lVar18 == local_58) {
            FUN_0013a828(lVar14,local_5c + 1);
            FUN_00124204(lVar14,local_94);
          }
          else {
            FUN_00114b68(lVar14,iVar9);
          }
          if (iVar12 != iVar1) {
            FUN_0011e8b8(param_1,iVar12,uVar4);
          }
          goto LAB_001120b0;
        }
      }
      FUN_00114b68(lVar14,iVar9);
    }
LAB_001120b0:
    lVar22 = lVar22 + 1;
    lVar18 = *(long *)(lVar18 + 0x28);
  } while( true );
}

