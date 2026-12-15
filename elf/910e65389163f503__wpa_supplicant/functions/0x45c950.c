// 功能：功能未能确认；可见对 memcmp、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0045c950
// address: 0x45c950
// body: available
// range: 0x45c950-0x45d83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045c950(int *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *__ptr;
  ushort **ppuVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  code *pcVar15;
  char *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined8 uVar19;
  byte bVar20;
  ulong local_10;
  byte *local_8;
  
  uVar19 = 0;
  do {
    param_1[0x20] = 0;
    iVar3 = FUN_0045b6b8(param_1,1);
    if ((iVar3 == 0) || (iVar3 = FUN_0045b6b8(param_1,6), iVar3 == 0)) {
      iVar3 = FUN_0045b6b8(param_1,6);
      if ((iVar3 == 0) || (param_1[0x49] != 0)) {
        if (*param_1 != 1) {
          param_1[0x20] = 1;
          FUN_004161dc(2,"EAP: EAP entering state DISABLED");
        }
        *param_1 = 1;
        param_1[0x48] = 0;
        (**(code **)(*(long *)(param_1 + 0x24) + 0x20))(*(undefined8 *)(param_1 + 0x22),0,0);
      }
      else if (param_1[0x48] < 0x33) {
        switch(*param_1) {
        case 0:
        case 6:
        case 7:
          param_1[0x20] = 1;
          FUN_004161dc(2,"EAP: EAP entering state IDLE");
          *param_1 = 2;
          break;
        case 1:
          iVar3 = FUN_0045b6b8(param_1,6);
          if ((iVar3 != 0) && (param_1[0x49] == 0)) {
            uVar14 = 0;
            goto LAB_0045c9ac;
          }
          break;
        case 2:
          iVar3 = FUN_0045b6b8(param_1,5);
          if (iVar3 == 0) {
            iVar3 = FUN_0045b6b8(param_1,7);
            if (((iVar3 == 0) || (param_1[6] == 0)) &&
               ((iVar3 = (**(code **)(*(long *)(param_1 + 0x24) + 0x18))
                                   (*(undefined8 *)(param_1 + 0x22),0), iVar3 != 0 ||
                (param_1[6] != 2)))) {
              iVar3 = FUN_0045b6b8(param_1,8);
              if (((iVar3 != 0) ||
                  ((iVar3 = (**(code **)(*(long *)(param_1 + 0x24) + 0x18))
                                      (*(undefined8 *)(param_1 + 0x22),0), iVar3 == 0 &&
                   (param_1[6] != 2)))) ||
                 ((iVar3 = FUN_0045b6b8(param_1,7), iVar3 != 0 &&
                  ((param_1[2] != 2 && (param_1[6] == 0)))))) goto LAB_0045ce5c;
              if (param_1[1] == 0x11) {
                iVar3 = param_1[0x2d];
              }
              else {
                if (param_1[1] != 0x19) break;
                iVar3 = param_1[0x2e];
              }
              if (((iVar3 == 0) || (param_1[6] == 0)) || (param_1[2] != 4)) break;
            }
LAB_0045cdf8:
            FUN_0045c878(param_1);
          }
          else {
            param_1[0x20] = 1;
            FUN_004161dc(2,"EAP: EAP entering state RECEIVED");
            *param_1 = 3;
            lVar6 = FUN_0045b6d8(param_1);
            param_1[7] = 0;
            param_1[8] = 0;
            param_1[9] = 0;
            param_1[10] = 0;
            param_1[0xb] = 0;
            param_1[0xc] = 0;
            param_1[0xd] = 0;
            param_1[0x2c] = 0;
            if ((lVar6 != 0) && (3 < *(ulong *)(lVar6 + 8))) {
              pbVar17 = *(byte **)(lVar6 + 0x10);
              local_10 = (ulong)((uint)(*(ushort *)(pbVar17 + 2) >> 8) |
                                (*(ushort *)(pbVar17 + 2) & 0xff00ff) << 8);
              if (*(ulong *)(lVar6 + 8) < local_10) {
                FUN_004161dc(2,"EAP: Ignored truncated EAP-Packet (len=%lu plen=%lu)");
              }
              else {
                param_1[10] = (uint)pbVar17[1];
                if (param_1[0x42] != 0) {
                  local_8 = pbVar17;
                  FUN_0048606c(1,&local_8,&local_10,param_1 + 0x2f);
                }
                switch(*pbVar17) {
                case 1:
                  if (local_10 < 5) {
                    pcVar16 = "EAP: Too short EAP-Request - no Type field";
                    goto LAB_0045cbf0;
                  }
                  param_1[7] = 1;
                  bVar20 = pbVar17[4];
                  param_1[0xb] = (uint)bVar20;
                  if (bVar20 == 0xfe) {
                    if (local_10 < 0xc) {
                      FUN_004161dc(2,"EAP: Ignored truncated expanded EAP-Packet (plen=%lu)");
                      break;
                    }
                    param_1[0xc] = (uint)pbVar17[6] << 8 | (uint)pbVar17[5] << 0x10 |
                                   (uint)pbVar17[7];
                    uVar1 = (*(uint *)(pbVar17 + 8) & 0xff00ff00) >> 8 |
                            (*(uint *)(pbVar17 + 8) & 0xff00ff) << 8;
                    param_1[0xd] = uVar1 >> 0x10 | uVar1 << 0x10;
                  }
                  FUN_004161dc(2,
                               "EAP: Received EAP-Request id=%d method=%u vendor=%u vendorMethod=%u"
                               ,param_1[10],bVar20,param_1[0xc],param_1[0xd]);
                  break;
                case 2:
                  if (param_1[1] == 0x11) {
                    if (4 < local_10) {
                      param_1[0x2c] = 1;
                      bVar20 = pbVar17[4];
                      param_1[0xb] = (uint)bVar20;
                      FUN_004161dc(2,"EAP: Received EAP-Response for LEAP method=%d id=%d",bVar20,
                                   param_1[10]);
                      break;
                    }
                    pcVar16 = "EAP: Too short EAP-Response - no Type field";
                  }
                  else {
                    pcVar16 = "EAP: Ignored EAP-Response";
                  }
LAB_0045cbf0:
                  FUN_004161dc(2,pcVar16);
                  break;
                case 3:
                  FUN_004161dc(2,"EAP: Received EAP-Success");
                  FUN_0045b6e8(param_1,"completion","success");
                  param_1[8] = 1;
                  break;
                case 4:
                  FUN_004161dc(2,"EAP: Received EAP-Failure");
                  FUN_0045b6e8(param_1,"completion","failure");
                  if ((*(long *)(param_1 + 0x1e) != 0) &&
                     (pcVar15 = *(code **)(*(long *)(param_1 + 0x1e) + 0x60), pcVar15 != (code *)0x0
                     )) {
                    iVar3 = (*pcVar15)(*(undefined8 *)(param_1 + 0x26));
                    if (iVar3 != -1) {
                      FUN_004161dc(2,"EAP: Error notification: %d",iVar3);
                      if (*(code **)(*(long *)(param_1 + 0x24) + 0x60) != (code *)0x0) {
                        (**(code **)(*(long *)(param_1 + 0x24) + 0x60))
                                  (*(undefined8 *)(param_1 + 0x22),iVar3);
                      }
                    }
                  }
                  param_1[9] = 1;
                  break;
                case 5:
                  FUN_004161dc(2,
                               "EAP: EAP-Initiate/Re-auth-Start - No suitable ERP keys available - try to start full EAP authentication"
                              );
                  FUN_0045b6c8(param_1,9,1);
                  break;
                case 6:
                  break;
                default:
                  FUN_004161dc(2,"EAP: Ignored EAP-Packet with unknown code %d");
                }
              }
            }
            param_1[0x48] = param_1[0x48] + 1;
          }
          break;
        case 3:
          if (param_1[10] == param_1[3]) {
            bVar2 = param_1[7] != 0;
          }
          else {
            bVar2 = false;
          }
          if (((param_1[0x42] != 0) && (bVar2)) &&
             (iVar3 = memcmp(param_1 + 0x2f,param_1 + 0x34,0x14), iVar3 != 0)) {
            bVar2 = false;
            FUN_004161dc(2,"EAP: AS used the same Id again, but EAP packets were not identical");
            FUN_004161dc(2,"EAP: workaround - assume this is not a duplicate packet");
          }
          if ((((param_1[8] != 0) && (param_1[6] != 0)) &&
              ((param_1[10] == param_1[3] || (iVar3 = FUN_0045b8b0(param_1[0x42]), iVar3 != 0)))) ||
             (((((param_1[0x42] != 0 && (param_1[3] == -1)) && (param_1[8] != 0)) &&
               ((param_1[9] == 0 && (param_1[7] == 0)))) &&
              (iVar3 = FUN_0045c7a4(param_1), iVar3 != 0)))) goto LAB_0045cdf8;
          if (((param_1[0x42] != 0) && (param_1[3] == -1)) &&
             ((param_1[9] != 0 &&
              (((param_1[7] == 0 && (param_1[2] != 2)) &&
               (iVar3 = FUN_0045c7a4(param_1), iVar3 != 0)))))) {
LAB_0045ce5c:
            uVar14 = 0;
            goto LAB_0045ca80;
          }
          if ((((param_1[0x42] != 0) && (param_1[8] != 0)) &&
              ((param_1[9] == 0 && ((param_1[7] == 0 && (param_1[2] != 2)))))) &&
             (iVar3 = FUN_0045c7a4(param_1), iVar3 != 0)) goto LAB_0045cdf8;
          if (((param_1[2] != 2) &&
              (((param_1[9] != 0 && (param_1[6] != 2)) ||
               (((param_1[8] != 0 && (param_1[6] == 0)) &&
                ((param_1[1] != 0x11 || (param_1[2] != 3)))))))) &&
             ((param_1[10] == param_1[3] || (iVar3 = FUN_0045b8b0(param_1[0x42]), iVar3 != 0))))
          goto LAB_0045ce5c;
          if (param_1[7] == 0) {
LAB_0045d7c4:
            if ((param_1[1] == 0x11) && ((param_1[8] != 0 || (param_1[0x2c] != 0))))
            goto LAB_0045d7b8;
LAB_0045d7e0:
            if (param_1[0x2a] == 0) goto LAB_0045d7f4;
            goto switchD_0045caac_caseD_8;
          }
          if (bVar2) {
            param_1[0x20] = 1;
            FUN_004161dc(2,"EAP: EAP entering state RETRANSMIT");
            *param_1 = 10;
            FUN_0041711c(*(undefined8 *)(param_1 + 0x12));
            if (*(long *)(param_1 + 4) == 0) {
              param_1[0x12] = 0;
              param_1[0x13] = 0;
            }
            else {
              uVar14 = FUN_004171fc();
LAB_0045d078:
              *(undefined8 *)(param_1 + 0x12) = uVar14;
            }
          }
          else {
            iVar3 = param_1[0xb];
            if ((iVar3 == 2) && (param_1[0x10] != 0)) {
              param_1[0x20] = 1;
              FUN_004161dc(2,"EAP: EAP entering state NOTIFICATION");
              *param_1 = 9;
              uVar14 = FUN_0045b6d8(param_1);
              iVar3 = FUN_00494bd0(uVar14,1);
              if (iVar3 != 0) {
                lVar6 = FUN_00494c44(0,2,uVar14,&local_8);
                if (lVar6 != 0) {
                  FUN_00416304(2,"EAP: EAP-Request Notification data",lVar6,local_8);
                  pbVar17 = local_8;
                  __ptr = malloc((size_t)(local_8 + 1));
                  if (__ptr != (void *)0x0) {
                    for (pbVar18 = (byte *)0x0; pbVar17 != pbVar18; pbVar18 = pbVar18 + 1) {
                      ppuVar7 = __ctype_b_loc();
                      bVar20 = pbVar18[lVar6];
                      if (((*ppuVar7)[bVar20] & 0x4000) == 0) {
                        bVar20 = 0x5f;
                      }
                      *(byte *)((long)__ptr + (long)pbVar18) = bVar20;
                    }
                    uVar14 = *(undefined8 *)(param_1 + 0x3a);
                    *(byte *)((long)__ptr + (long)pbVar17) = 0;
                    FUN_0041654c(uVar14,3,"%s%s","CTRL-EVENT-EAP-NOTIFICATION ",__ptr);
                    free(__ptr);
                  }
                }
                FUN_0041711c(*(undefined8 *)(param_1 + 0x12));
                param_1[0x12] = 0;
                param_1[0x13] = 0;
                iVar3 = param_1[10];
                FUN_004161dc(2,"EAP: Generating EAP-Response Notification");
                uVar14 = FUN_00494d30(0,2,0,2,iVar3);
                goto LAB_0045d078;
              }
            }
            else {
              if (param_1[1] != 0) {
                if ((iVar3 == param_1[1]) && (param_1[2] != 4)) goto LAB_0045d7b8;
                goto LAB_0045d7c4;
              }
              if (iVar3 == 1) {
                param_1[0x20] = 1;
                FUN_004161dc(2,"EAP: EAP entering state IDENTITY");
                *param_1 = 8;
                uVar14 = FUN_0045b6d8(param_1);
                iVar3 = FUN_00494bd0(uVar14,1);
                if (iVar3 != 0) {
                  FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                               "CTRL-EVENT-EAP-STARTED EAP authentication started");
                  FUN_0045b6e8(param_1,"started",&DAT_005034e4);
                  lVar6 = FUN_00494c44(0,1,uVar14,&local_8);
                  if (lVar6 != 0) {
                    FUN_00416304(2,"EAP: EAP-Request Identity data",lVar6,local_8);
                  }
                  FUN_0041711c(*(undefined8 *)(param_1 + 0x12));
                  param_1[0x12] = 0;
                  param_1[0x13] = 0;
                  uVar14 = FUN_0045c4ec(param_1,param_1[10],0);
                  goto LAB_0045d078;
                }
                break;
              }
              if (iVar3 == 2) goto LAB_0045d7e0;
              param_1[0x20] = 1;
              FUN_004161dc(2,"EAP: EAP entering state GET_METHOD");
              iVar3 = param_1[0xb];
              *param_1 = 4;
              if (iVar3 == 0xfe) {
                iVar3 = param_1[0xd];
              }
              lVar6 = FUN_0045dcf8(param_1[0xc],iVar3);
              iVar5 = param_1[0xc];
              iVar4 = FUN_0045c124(param_1,iVar5,iVar3);
              if (iVar4 == 0) {
                pcVar16 = "EAP: configuration does not allow: vendor %u method %u";
LAB_0045d2f4:
                FUN_004161dc(2,pcVar16,iVar5,iVar3);
                FUN_004161dc(2,"EAP: vendor %u method %u not allowed",param_1[0xc],iVar3);
                FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                             "CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u -> NAK",
                             param_1[0xc],iVar3);
                if (lVar6 == 0) {
                  pcVar16 = "unknown";
                }
                else {
                  pcVar16 = *(char **)(lVar6 + 8);
                }
                FUN_0045b6e8(param_1,"refuse proposed method",pcVar16);
              }
              else {
                lVar9 = FUN_0045dcf8(iVar5,iVar3);
                if (lVar9 == 0) {
                  pcVar16 = "EAP: not included in build: vendor %u method %u";
                  goto LAB_0045d2f4;
                }
                FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                             "CTRL-EVENT-EAP-PROPOSED-METHOD vendor=%u method=%u",param_1[0xc],iVar3
                            );
                if (lVar6 == 0) {
                  pcVar16 = "unknown";
                }
                else {
                  pcVar16 = *(char **)(lVar6 + 8);
                }
                FUN_0045b6e8(param_1,"accept proposed method",pcVar16);
                if ((((param_1[0x29] == 0) ||
                     (piVar10 = *(int **)(param_1 + 0x1e), piVar10 == (int *)0x0)) ||
                    (*piVar10 != param_1[0xc])) ||
                   (((iVar3 != piVar10[1] || (*(code **)(piVar10 + 0x10) == (code *)0x0)) ||
                    (iVar5 = (**(code **)(piVar10 + 0x10))(param_1,*(undefined8 *)(param_1 + 0x26)),
                    iVar5 == 0)))) {
                  bVar2 = false;
                  FUN_0045b754(param_1,"GET_METHOD");
                }
                else {
                  bVar2 = true;
                  FUN_004161dc(2,"EAP: Using previous method data for fast re-authentication");
                }
                param_1[1] = param_1[0xb];
                if (*(long *)(param_1 + 0x1e) == 0) {
                  *(long *)(param_1 + 0x1e) = lVar6;
                }
                if (*(long *)(param_1 + 0x1e) != 0) {
                  uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x1e) + 8);
                  param_1[0xf] = 0x3c;
                  FUN_004161dc(2,"EAP: Initialize selected EAP method: vendor %u method %u (%s)",
                               param_1[0xc],iVar3,uVar14);
                  if (bVar2) {
                    uVar14 = (**(code **)(*(long *)(param_1 + 0x1e) + 0x50))
                                       (param_1,*(undefined8 *)(param_1 + 0x26));
                  }
                  else {
                    *(byte *)(param_1 + 0x55) = *(byte *)(param_1 + 0x55) & 0xf9;
                    uVar14 = (**(code **)(*(long *)(param_1 + 0x1e) + 0x10))(param_1);
                  }
                  *(undefined8 *)(param_1 + 0x26) = uVar14;
                  if (*(long *)(param_1 + 0x26) == 0) {
                    lVar6 = FUN_0045c114(param_1);
                    FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                                 "EAP: Failed to initialize EAP method: vendor %u method %u (%s)",
                                 param_1[0xc],iVar3,*(undefined8 *)(*(long *)(param_1 + 0x1e) + 8));
                    param_1[1] = 0;
                    param_1[2] = 0;
                    param_1[0x1e] = 0;
                    param_1[0x1f] = 0;
                    if (((param_1[0xb] != 0xd) || (lVar6 == 0)) ||
                       ((*(int *)(lVar6 + 0x178) == 0 && (*(int *)(lVar6 + 0x180) == 0))))
                    goto LAB_0045d348;
                    FUN_004161dc(2,"EAP: Pending PIN/passphrase request - skip Nak");
                  }
                  else {
                    param_1[2] = 1;
                    FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                                 "CTRL-EVENT-EAP-METHOD EAP vendor %u method %u (%s) selected",
                                 param_1[0xc],iVar3,*(undefined8 *)(*(long *)(param_1 + 0x1e) + 8));
                  }
                  break;
                }
                FUN_004161dc(2,"EAP: Could not find selected method: vendor %d method %d",
                             param_1[0xc],iVar3);
              }
LAB_0045d348:
              FUN_0041711c(*(undefined8 *)(param_1 + 0x12));
              param_1[0x12] = 0;
              param_1[0x13] = 0;
              uVar1 = param_1[10];
              FUN_004161dc(2,
                           "EAP: Building EAP-Nak (requested type %u vendor=%u method=%u not allowed)"
                           ,param_1[0xb],param_1[0xc],param_1[0xd]);
              plVar8 = (long *)FUN_0045df70(&local_8);
              pbVar17 = local_8;
              if (plVar8 == (long *)0x0) {
LAB_0045d37c:
                lVar6 = 0;
              }
              else {
                if (param_1[0xb] != 0xfe) {
                  lVar6 = FUN_00494d30(0,3,local_8 + 6,2,uVar1 & 0xff);
                  if (lVar6 != 0) {
                    uVar14 = FUN_00417188(lVar6,0);
                    iVar3 = 0;
                    bVar2 = false;
                    do {
                      if ((((int)*plVar8 != 0) || (*(int *)((long)plVar8 + 4) != param_1[0xb])) &&
                         (iVar5 = FUN_0045c124(param_1), iVar5 != 0)) {
                        if ((int)*plVar8 == 0) {
                          FUN_0045b7c0(lVar6,*(undefined1 *)((long)plVar8 + 4));
                        }
                        else {
                          if (bVar2) goto LAB_0045d760;
                          bVar2 = true;
                          FUN_0045b7c0(lVar6,0xfffffffe);
                        }
                        iVar3 = iVar3 + 1;
                      }
LAB_0045d760:
                      plVar8 = (long *)plVar8[0xf];
                    } while (plVar8 != (long *)0x0);
                    if (iVar3 == 0) {
                      FUN_0045b7c0(lVar6,0);
                    }
                    FUN_004162a8(2,"EAP: allowed methods",uVar14,(long)iVar3);
                    goto LAB_0045d6e4;
                  }
                  goto LAB_0045d37c;
                }
                FUN_004161dc(2,"EAP: Building expanded EAP-Nak");
                lVar6 = FUN_00494d30(0,0xfe,(long)(pbVar17 + 2) * 8,2,uVar1 & 0xff);
                if (lVar6 == 0) goto LAB_0045d37c;
                puVar11 = (undefined2 *)FUN_00417188(lVar6,3);
                *puVar11 = 0;
                *(undefined1 *)(puVar11 + 1) = 0;
                puVar12 = (undefined4 *)FUN_00417188(lVar6,4);
                *puVar12 = 0x3000000;
                iVar3 = 0;
                do {
                  if ((*(long *)(param_1 + 0xc) != *plVar8) &&
                     (iVar5 = FUN_0045c124(param_1,(int)*plVar8,*(int *)((long)plVar8 + 4)),
                     iVar5 != 0)) {
                    iVar3 = iVar3 + 1;
                    FUN_004161dc(2,"EAP: allowed type: vendor=%u method=%u",(int)*plVar8,
                                 *(int *)((long)plVar8 + 4));
                    FUN_0045b7c0(lVar6,0xfffffffe);
                    lVar9 = *plVar8;
                    puVar13 = (undefined1 *)FUN_00417188(lVar6,3);
                    puVar13[2] = (char)lVar9;
                    *puVar13 = (char)((ulong)lVar9 >> 0x10);
                    puVar13[1] = (char)((ulong)lVar9 >> 8);
                    iVar5 = *(int *)((long)plVar8 + 4);
                    puVar13 = (undefined1 *)FUN_00417188(lVar6,4);
                    puVar13[3] = (char)iVar5;
                    *puVar13 = (char)((uint)iVar5 >> 0x18);
                    puVar13[1] = (char)((uint)iVar5 >> 0x10);
                    puVar13[2] = (char)((uint)iVar5 >> 8);
                  }
                  plVar8 = (long *)plVar8[0xf];
                } while (plVar8 != (long *)0x0);
                if (iVar3 == 0) {
                  FUN_004161dc(2,"EAP: no more allowed methods");
                  FUN_0045b7c0(lVar6,0xfffffffe);
                  puVar11 = (undefined2 *)FUN_00417188(lVar6,3);
                  *puVar11 = 0;
                  *(undefined1 *)(puVar11 + 1) = 0;
                  puVar12 = (undefined4 *)FUN_00417188(lVar6,4);
                  *puVar12 = 0;
                }
LAB_0045d6e4:
                FUN_00494e18(lVar6);
              }
              *(long *)(param_1 + 0x12) = lVar6;
            }
          }
          break;
        case 4:
          if (param_1[1] != param_1[0xb]) goto switchD_0045caac_caseD_8;
LAB_0045d7b8:
          FUN_0045b9c4(param_1);
          break;
        case 5:
          if (param_1[0xe] == 0) {
            if (((param_1[2] == 4) && (param_1[6] == 0)) && (*(long *)(param_1 + 0x12) == 0))
            goto LAB_0045ce5c;
            goto switchD_0045caac_caseD_8;
          }
LAB_0045d7f4:
          FUN_0045b96c(param_1);
          break;
        case 8:
        case 9:
        case 10:
switchD_0045caac_caseD_8:
          FUN_0045bbbc(param_1);
        }
      }
      else if (param_1[0x48] == 0x33) {
        FUN_0041654c(*(undefined8 *)(param_1 + 0x3a),3,
                     "EAP: more than %d authentication rounds - abort",0x32);
        uVar14 = 1;
        param_1[0x48] = param_1[0x48] + 1;
LAB_0045ca80:
        FUN_0045b7e8(param_1,uVar14);
      }
    }
    else {
      uVar14 = 1;
LAB_0045c9ac:
      FUN_0045c624(param_1,uVar14);
    }
    if (param_1[0x20] == 0) {
      return uVar19;
    }
    uVar19 = 1;
  } while( true );
}

