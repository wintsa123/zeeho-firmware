// 功能：功能未能确认；根据 *(int *)(param_1 + 0x70) 分派处理分支。
// rea decompile_all
// name: FUN_0046748c
// address: 0x46748c
// body: available
// range: 0x46748c-0x468ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x467688 to 0x46718c FUN_0046718c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4676cc to 0x46a14c FUN_0046a14c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467724 to 0x464008 FUN_00464008 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x46774c to 0x44b92c FUN_0044b92c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467d98 to 0x462d70 FUN_00462d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467dd8 to 0x423300 FUN_00423300 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467e1c to 0x4660c0 FUN_004660c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467e68 to 0x41623c FUN_0041623c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467eac to 0x45c550 FUN_0045c550 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467ef0 to 0x469cc8 FUN_00469cc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467f38 to 0x4551ec FUN_004551ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x467f7c to 0x444760 FUN_00444760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0046748c(long param_1,undefined1 *param_2,uint param_3,byte *param_4,int param_5)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  undefined2 uVar9;
  uint *puVar10;
  char *pcVar11;
  uint uVar12;
  undefined *puVar13;
  uint uVar14;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  uint *puVar24;
  short sVar25;
  code *local_48;
  
  puVar10 = *(uint **)(param_1 + 0x80);
  pbVar2 = param_4;
  if (*param_4 >> 4 != 6) {
    pbVar2 = (byte *)0x0;
  }
  if ((puVar10 < (uint *)0x2) || ((undefined1 *)((long)puVar10 + -2) < param_2 + 2)) {
    uVar14 = 0xffffffff;
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = (uint)CONCAT11(*param_2,param_2[1]);
    uVar14 = (uint)CONCAT11(param_2[2],param_2[3]);
    if (param_3 < 8) {
      FUN_004672dc(param_1,param_4,uVar12,uVar14);
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      pcVar11 = "truncated-udp %d";
      uVar18 = param_3;
LAB_00467580:
                    /* WARNING: Could not recover jumptable at 0x004675a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11,uVar18);
      return;
    }
    if (param_2 + 4 <= (undefined1 *)((long)puVar10 + -2)) {
      uVar18 = (uint)CONCAT11(param_2[4],param_2[5]);
      if (uVar18 < 8) {
        FUN_004672dc(param_1,param_4,uVar12,uVar14);
        pcVar11 = "truncated-udplength %d";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        goto LAB_00467580;
      }
      puVar17 = (uint *)(param_2 + 8);
      if (puVar17 <= puVar10) {
        uVar18 = uVar18 - 8 & 0xffff;
        uVar6 = uVar18;
        if (param_3 - 8 < uVar18) {
          uVar6 = param_3 - 8;
        }
        if (*(int *)(param_1 + 0x70) != 0) {
          switch(*(int *)(param_1 + 0x70)) {
          case 1:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_0046765c;
          case 2:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_004676a0;
          case 3:
            if ((param_2[0xd] == '\0' && param_2[0xc] == '\0') &&
                (*(ushort *)(param_2 + 0xe) >> 8 == 0 && (*(ushort *)(param_2 + 0xe) & 0xff) == 0))
            {
              FUN_00464008(param_1);
              return;
            }
            FUN_0044b92c(param_1,puVar17,uVar6,param_4);
            return;
          case 4:
            goto switchD_00467644_caseD_4;
          case 5:
            if (param_2 + param_3 < puVar10) {
              puVar10 = (uint *)(param_2 + param_3);
            }
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            do {
              while( true ) {
                if (puVar10 <= puVar17) {
                  return;
                }
                puVar1 = puVar17 + 2;
                if (((puVar1 <= puVar10) && (7 < *(ulong *)(param_1 + 0x80))) &&
                   (puVar17 <= (uint *)(*(ulong *)(param_1 + 0x80) - 8))) break;
LAB_00467d38:
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|rtcp]");
                puVar17 = puVar10;
              }
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              iVar4 = (CONCAT11(*(undefined1 *)((long)puVar17 + 2),
                                *(undefined1 *)((long)puVar17 + 3)) + 1) * 4;
              uVar20 = (ulong)(byte)*puVar17 & 0x1f;
              lVar23 = (long)iVar4;
              switch(*(undefined1 *)((long)puVar17 + 1)) {
              case 200:
                (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004a93cb);
                if (uVar20 * 0x18 + 0x1c != lVar23) {
                  (**(code **)(param_1 + 0x98))(param_1," [%d]",iVar4);
                }
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar12 = (puVar17[1] & 0xff00ff00) >> 8 | (puVar17[1] & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %u",uVar12 >> 0x10 | uVar12 << 0x10);
                }
                puVar24 = puVar17 + 7;
                if (((puVar10 < puVar24) || (*(ulong *)(param_1 + 0x80) < 0x14)) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 0x14) < puVar1)) goto LAB_00467d38;
                uVar12 = (puVar17[2] & 0xff00ff00) >> 8 | (puVar17[2] & 0xff00ff) << 8;
                uVar14 = (puVar17[3] & 0xff00ff00) >> 8 | (puVar17[3] & 0xff00ff) << 8;
                uVar18 = (puVar17[5] & 0xff00ff00) >> 8 | (puVar17[5] & 0xff00ff) << 8;
                uVar6 = (puVar17[4] & 0xff00ff00) >> 8 | (puVar17[4] & 0xff00ff) << 8;
                uVar5 = (puVar17[6] & 0xff00ff00) >> 8 | (puVar17[6] & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          ((double)(uVar12 >> 0x10 | uVar12 << 0x10) +
                           (double)(uVar14 >> 0x10 | uVar14 << 0x10) * 2.3283064365386963e-10,
                           param_1," @%.2f %u %up %ub",uVar6 >> 0x10 | uVar6 << 0x10,
                           uVar18 >> 0x10 | uVar18 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
                break;
              case 0xc9:
                (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004a93e1);
                if (uVar20 * 0x18 + 8 != lVar23) {
                  (**(code **)(param_1 + 0x98))(param_1," [%d]",iVar4);
                }
                puVar24 = puVar1;
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar12 = (puVar17[1] & 0xff00ff00) >> 8 | (puVar17[1] & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %u",uVar12 >> 0x10 | uVar12 << 0x10);
                }
                break;
              case 0xca:
                pcVar11 = " sdes %d";
                goto LAB_00467c20;
              case 0xcb:
                pcVar11 = " bye %d";
LAB_00467c20:
                (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11,iVar4);
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar12 = (puVar17[1] & 0xff00ff00) >> 8 | (puVar17[1] & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %u",uVar12 >> 0x10 | uVar12 << 0x10);
                }
                goto LAB_00467c4c;
              default:
                (*UNRECOVERED_JUMPTABLE)
                          (param_1," type-0x%x %d",*(undefined1 *)((long)puVar17 + 1),iVar4);
                goto LAB_00467c4c;
              }
              if (1 < (uint)uVar20) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004a9404,uVar20);
              }
              while (uVar12 = (int)uVar20 - 1, uVar20 = (ulong)uVar12, uVar12 != 0xffffffff) {
                if (((puVar10 < puVar24 + 6) || (*(ulong *)(param_1 + 0x80) < 0x18)) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 0x18) < puVar24)) goto LAB_00467d38;
                if (*(int *)(param_1 + 0x28) != 0) {
                  uVar12 = (*puVar24 & 0xff00ff00) >> 8 | (*puVar24 & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %u",uVar12 >> 0x10 | uVar12 << 0x10);
                }
                uVar12 = (puVar24[4] & 0xff00ff00) >> 8 | (puVar24[4] & 0xff00ff) << 8;
                uVar14 = (puVar24[5] & 0xff00ff00) >> 8 | (puVar24[5] & 0xff00ff) << 8;
                uVar5 = (puVar24[1] & 0xff00ff00) >> 8;
                uVar18 = (puVar24[2] & 0xff00ff00) >> 8 | (puVar24[2] & 0xff00ff) << 8;
                uVar6 = (puVar24[3] & 0xff00ff00) >> 8 | (puVar24[3] & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          ((double)(uVar12 >> 0x10 | uVar12 << 0x10) * 1.52587890625e-05,
                           (double)(uVar14 >> 0x10 | uVar14 << 0x10) * 1.52587890625e-05,param_1,
                           " %ul %us %uj @%.2f+%.2f",
                           (uVar5 | (puVar24[1] & 0xff00ff) << 8) >> 0x10 | uVar5 << 0x10,
                           uVar18 >> 0x10 | uVar18 << 0x10,uVar6 >> 0x10 | uVar6 << 0x10);
              }
LAB_00467c4c:
              puVar17 = (uint *)((long)puVar17 + lVar23);
            } while( true );
          case 6:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467d6c;
          case 7:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            FUN_00423300(param_1,puVar17);
            return;
          case 8:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467df0;
          case 9:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467e34;
          default:
            return;
          case 0xb:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467e80;
          case 0xd:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467ec4;
          case 0xe:
          case 0xf:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            FUN_004551ec(param_1,puVar17,uVar6,param_4);
            return;
          case 0x10:
            FUN_004672dc(param_1,param_4,uVar12,uVar14);
            goto LAB_00467f50;
          }
        }
        FUN_004672dc(param_1,param_4,uVar12,uVar14);
        if (((*(int *)(param_1 + 0x18) == 0) && (3 < *(ulong *)(param_1 + 0x80))) &&
           (param_2 + 0xc <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar5 = (uint)(byte)param_2[0xd] << 0x10 | (uint)(byte)param_2[0xc] << 0x18 |
                  (uint)(*(ushort *)(param_2 + 0xe) >> 8) |
                  (*(ushort *)(param_2 + 0xe) & 0xff00ff) << 8;
          if (uVar14 == 0x801 && uVar5 == 0) {
            uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"NFS request xid %u ",uVar12 >> 0x10 | uVar12 << 0x10);
            FUN_0044baec(param_1,puVar17,uVar6,param_4);
            return;
          }
          if (uVar12 == 0x801 && uVar5 == 1) {
            uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"NFS reply xid %u ",uVar12 >> 0x10 | uVar12 << 0x10);
            FUN_0044ac6c(param_1,puVar17,uVar6,param_4);
            return;
          }
        }
        if ((*(int *)(param_1 + 0x28) != 0) && (param_5 == 0 && *(int *)(param_1 + 0xc) == 0)) {
          if (*param_4 >> 4 == 4) {
            if (1 < *(int *)(param_1 + 0x28)) {
              sVar25 = CONCAT11(param_2[6],param_2[7]);
              if (sVar25 == 0) {
                (**(code **)(param_1 + 0x98))(param_1,"[no cksum] ");
              }
              else if (((ulong)uVar6 <= *(ulong *)(param_1 + 0x80)) &&
                      (puVar17 <= (uint *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar6))) {
                sVar8 = FUN_00434124(param_1,param_4,param_2,uVar6 + 8,uVar6 + 8,0x11);
                local_48 = *(code **)(param_1 + 0x98);
                if (sVar8 != 0) goto LAB_00468178;
                goto LAB_00468208;
              }
            }
          }
          else if ((*param_4 >> 4 == 6) && (*(short *)(pbVar2 + 4) != 0)) {
            if (((ulong)uVar6 <= *(ulong *)(param_1 + 0x80)) &&
               (puVar17 <= (uint *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar6))) {
              sVar8 = FUN_00435158(param_1,pbVar2,param_2,uVar6 + 8,uVar6 + 8,0x11);
              local_48 = *(code **)(param_1 + 0x98);
              if (sVar8 == 0) {
LAB_00468208:
                (*local_48)(param_1,"[udp sum ok] ");
              }
              else {
                sVar25 = CONCAT11(param_2[6],param_2[7]);
LAB_00468178:
                uVar9 = FUN_00411af0(sVar25,sVar8);
                (*local_48)(param_1,"[bad udp cksum 0x%04x -> 0x%04x!] ",sVar25,uVar9);
              }
            }
          }
        }
        if (*(int *)(param_1 + 0x18) != 0) {
LAB_00468c58:
          if (uVar6 < uVar18) {
                    /* WARNING: Could not recover jumptable at 0x00468c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(param_1 + 0x98))(param_1,"UDP, bad length %u > %u",uVar18,uVar6);
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00468ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))(param_1,"UDP, length %u",uVar18);
          return;
        }
        if (uVar12 == 0x35 || uVar14 == 0x35) {
          uVar15 = 0;
        }
        else {
          if (uVar12 != 0x14e9 && uVar14 != 0x14e9) {
            if (uVar12 == 0x20d || uVar14 == 0x20d) {
              FUN_00466418(param_1,puVar17);
              return;
            }
            if (uVar12 == 0x45 || uVar14 == 0x45) {
LAB_00467df0:
              FUN_004660c0(param_1,puVar17,uVar6);
              return;
            }
            if ((uVar14 - 0x43 & 0xffff) < 2 || (uVar12 - 0x43 & 0xffff) < 2) {
              FUN_004200c0(param_1,puVar17,uVar6);
              return;
            }
            if (uVar12 == 0x208 || uVar14 == 0x208) {
              FUN_0045ce80(param_1,puVar17,uVar6);
              return;
            }
            if (uVar12 == 0x28e || uVar14 == 0x28e) {
LAB_00467e34:
              FUN_0041623c(param_1,puVar17,uVar6,pbVar2 != (byte *)0x0);
              return;
            }
            if (uVar12 != 500 && uVar14 != 500) {
              if (uVar12 == 0x1194 || uVar14 == 0x1194) {
                FUN_0043a5dc(param_1,puVar17,uVar6,param_4);
                return;
              }
              if ((uVar12 != 0x1d4c && uVar14 != 0x1d4c) && (uVar12 != 0x2134 && uVar14 != 0x2134))
              {
                if ((uVar14 - 0xa1 & 0xffff) < 2 || (uVar12 - 0xa1 & 0xffff) < 2) {
LAB_00467d6c:
                  FUN_00462d70(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x7b || uVar14 == 0x7b) {
                  FUN_0044c804(param_1,puVar17,uVar6);
                  return;
                }
                if ((uVar12 == 0x58 || uVar14 == 0x58) || (uVar12 == 0x2ee || uVar14 == 0x2ee)) {
                  FUN_0043fb08(param_1,puVar17);
                  return;
                }
                if (uVar12 == 0x6a5 || uVar14 == 0x6a5) {
                  FUN_0043feb4(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar14 == 0xd80) {
LAB_0046765c:
                  FUN_0046718c(param_1,puVar17,param_2);
                  return;
                }
                if ((uVar14 - 0x837 & 0xffff) < 2 || (uVar12 - 0x837 & 0xffff) < 2) {
                  FUN_0046a84c(param_1,puVar17,uVar6);
                  return;
                }
                if (((uVar12 - 7000 & 0xffff) < 10) || ((uVar14 - 7000 & 0xffff) < 10)) {
                  FUN_0045e60c(param_1,puVar17,uVar6,uVar12,uVar14,param_4);
                  return;
                }
                if (uVar12 == 0x209 || uVar14 == 0x209) {
                  FUN_0045d4c0(param_1,puVar17,uVar6);
                  return;
                }
                if ((uVar14 - 0x222 & 0xffff) < 2 || (uVar12 - 0x222 & 0xffff) < 2) {
                  FUN_00425c28(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x14ef || uVar14 == 0x14ef) {
                  FUN_00415ca4(param_1,puVar17,uVar6);
                  return;
                }
                if ((uVar14 - 0x1a28 & 0xffff) < 2 || (uVar12 - 0x1a28 & 0xffff) < 2) {
                  FUN_0041aa74(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x2027 || uVar14 == 0x2027) {
                  FUN_00430010(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar14 == 0x11d7) {
LAB_004676a0:
                  FUN_0046a14c(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x1f0 || uVar14 == 0x1f0) {
                  FUN_00456d88(param_1,puVar17,uVar6);
                  return;
                }
                if (((((uVar14 - 0x66d & 0xffff) < 2 || (uVar12 - 0x66d & 0xffff) < 2) ||
                     ((uVar14 - 0x714 & 0xffff) < 2 || (uVar12 - 0x714 & 0xffff) < 2)) ||
                    (uVar12 == 0x6a4 || uVar14 == 0x6a4)) || (uVar12 == 0xed7 || uVar14 == 0xed7)) {
LAB_00467e80:
                  FUN_0045c550(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar14 == 0x7c1) {
                  FUN_0043005c(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x399 || uVar14 == 0x399) {
                  FUN_00447068(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x286 || uVar14 == 0x286) {
                  FUN_00440b58(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x2ba || uVar14 == 0x2ba) {
                  FUN_0044d1cc(param_1,puVar17,uVar6,*param_4 >> 4 == 6);
                  return;
                }
                if (uVar12 == 0xdaf || uVar14 == 0xdaf) {
                  FUN_00445cf0(param_1,puVar17,uVar6);
                  return;
                }
                if ((uVar14 - 0xec8 & 0xffff) < 2) {
                  FUN_0041b980(param_1,puVar17,uVar6,uVar14);
                  return;
                }
                if (uVar12 == 0x2bd || uVar14 == 0x2bd) {
LAB_00467f50:
                  FUN_00444760(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x635 || uVar14 == 0x635) {
                  FUN_00469030(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar12 == 0x18c7 || uVar14 == 0x18c7) {
                  FUN_00460b28(param_1,puVar17,uVar6);
                  return;
                }
                if (uVar14 == 0x2fbf) {
                  uVar15 = 1;
                }
                else {
                  if (uVar12 != 0x2fbf) {
                    if (uVar12 == 0x2fbe || uVar14 == 0x2fbe) {
                      FUN_00446c38(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x13c4 || uVar14 == 0x13c4) {
                      FUN_00460fc8(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x202 || uVar14 == 0x202) {
                      FUN_00464404(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x2118 || uVar14 == 0x2118) {
                      FUN_00455084(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x12b5 || uVar14 == 0x12b5) {
LAB_00467ec4:
                      FUN_00469cc8(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x17c1 || uVar14 == 0x17c1) {
                      FUN_0042dc1c(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x10f6 || uVar14 == 0x10f6) {
                      FUN_004419bc(param_1,puVar17,uVar6);
                      return;
                    }
                    if (uVar12 == 0x12b6 || uVar14 == 0x12b6) {
                      FUN_00469dd4(param_1,puVar17,uVar6);
                      return;
                    }
                    if ((((*(long *)(param_1 + 0x80) != 0) &&
                         (param_2 + 10 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) &&
                        (param_2[10] == '\x02')) &&
                       (((uVar12 - 0x4080 < 0x80 || uVar12 - 200 < 0x80 || (uVar12 - 0x300 < 0x80))
                        || ((uVar14 - 0x4080 < 0x80 || uVar14 - 200 < 0x80 ||
                            (uVar14 - 0x300 < 0x80)))))) {
                      if (*(int *)(param_1 + 0x28) != 0) {
                        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a945e);
                      }
                      FUN_00419600(param_1,puVar17,uVar6);
                      return;
                    }
                    goto LAB_00468c58;
                  }
                  uVar15 = 0;
                }
                FUN_004469a0(param_1,puVar17,uVar6,uVar15);
                return;
              }
            }
            FUN_00439c20(param_1,puVar17,uVar6,param_4);
            return;
          }
          uVar15 = 1;
        }
        FUN_00427850(param_1,puVar17,uVar6,uVar15);
        return;
      }
    }
  }
  FUN_004672dc(param_1,param_4,uVar12,uVar14);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  puVar13 = &UNK_004a9331;
LAB_00467510:
                    /* WARNING: Could not recover jumptable at 0x0046753c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,puVar13);
  return;
switchD_00467644_caseD_4:
  FUN_004672dc(param_1,param_4,uVar12,uVar14);
  uVar20 = *(ulong *)(param_1 + 0x80);
  if ((3 < uVar20) && (puVar17 <= (uint *)(uVar20 - 4))) {
    uVar14 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8;
    uVar18 = (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
    uVar12 = uVar14 | uVar18;
    if ((param_2 + 0xc <= (uint *)(uVar20 - 4)) &&
       (uVar5 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8,
       param_2 + 4 <= (undefined1 *)(uVar20 - 2))) {
      iVar4 = (uVar14 & 0x80) << 0x10;
      if ((uVar12 & 0xffff) >> 0xe == 1) {
        pcVar11 = "rtpv1";
        iVar7 = CONCAT11(param_2[4],param_2[5]) - 0x10;
        uVar18 = (uVar6 >> 2) - 2;
        uVar19 = uVar14 & 0x3f;
        iVar21 = 0;
        puVar10 = (uint *)(param_2 + 0x10);
        iVar22 = iVar4;
        iVar16 = (uVar14 & 0x40) << 0x10;
      }
      else {
        pcVar11 = "rtp";
        iVar21 = (uVar18 & 0x1000) << 0x10;
        uVar19 = uVar14 & 0x7f;
        iVar7 = CONCAT11(param_2[4],param_2[5]) - 0x14;
        puVar10 = (uint *)(param_2 + 0x14);
        uVar18 = (uVar6 >> 2) - 3;
        iVar22 = 0;
        iVar16 = iVar4;
        iVar4 = iVar21;
      }
      puVar13 = &DAT_004a83e6;
      if (iVar4 != 0) {
        puVar13 = &DAT_00471b8a;
      }
      puVar3 = &DAT_004a83e6;
      if (iVar16 != 0) {
        puVar3 = &DAT_004a4d79;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,"udp/%s %d c%d %s%s %d %u",pcVar11,iVar7,uVar19,puVar13,puVar3,
                 uVar12 >> 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
      if (*(int *)(param_1 + 0x28) != 0) {
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 0x10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar12 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %u",uVar12 >> 0x10 | uVar12 << 0x10);
          uVar20 = *(ulong *)(param_1 + 0x80);
          if (iVar22 == 0) {
            if (iVar21 != 0) {
              if (3 < uVar20) goto LAB_0046792c;
              goto LAB_004679a4;
            }
          }
          else {
            do {
              if ((uVar20 < 4) || ((uint *)(uVar20 - 4) < puVar10)) goto LAB_004679a4;
              uVar14 = (*puVar10 & 0xff00ff00) >> 8;
              uVar12 = uVar14 | (*puVar10 & 0xff00ff) << 8;
              if ((uVar14 & 0xff) == 0 || uVar18 < (uVar14 & 0xff)) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                puVar13 = &UNK_004a93bf;
                goto LAB_004678bc;
              }
              puVar10 = puVar10 + ((ulong)(uVar12 & 0xffff) & 0xff);
              uVar18 = uVar18 - (uVar14 & 0xff);
            } while (-1 < (int)(uVar12 >> 0x10 | uVar12 << 0x10));
            if (iVar21 != 0) {
LAB_0046792c:
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if ((uint *)(uVar20 - 4) < puVar10) goto LAB_004679a4;
              uVar12 = (((*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8) >> 0x10) + 1;
              if (uVar18 < uVar12) {
                puVar13 = &UNK_004a93c5;
LAB_004678bc:
                    /* WARNING: Could not recover jumptable at 0x004678e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE)(param_1,puVar13);
                return;
              }
              puVar10 = puVar10 + uVar12;
            }
          }
          if (((3 < uVar20) && (puVar10 <= (uint *)(uVar20 - 4))) && (uVar19 == 0x1f)) {
            (**(code **)(param_1 + 0x98))
                      (param_1," 0x%04x",
                       ((*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8) & 0xffff);
          }
        }
      }
    }
  }
LAB_004679a4:
  puVar13 = &UNK_004a9320;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  goto LAB_00467510;
}

