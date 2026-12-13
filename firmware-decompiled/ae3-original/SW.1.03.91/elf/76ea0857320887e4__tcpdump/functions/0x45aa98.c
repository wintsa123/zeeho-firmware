// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_0045aa98
// address: 0x45aa98
// body: available
// range: 0x45aa98-0x45b993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45afa0 to 0x405000 FUN_00405000 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45b37c to 0x405034 FUN_00405034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45b698 to 0x405278 FUN_00405278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045aa98(long param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  ushort uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  
  (**(code **)(param_1 + 0x98))(param_1,": pptp");
  if ((1 < *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x98))(param_1," Length=%u",CONCAT11(*param_2,param_2[1]));
    }
    if ((1 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
      if (*(int *)(param_1 + 0x28) != 0) {
        if (CONCAT11(param_2[2],param_2[3]) == 1) {
          pcVar5 = " CTRL-MSG";
        }
        else if (CONCAT11(param_2[2],param_2[3]) == 2) {
          pcVar5 = " MGMT-MSG";
        }
        else {
          pcVar5 = " UNKNOWN-MSG-TYPE";
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar5);
      }
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 4 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
        uVar2 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar2 != 0x1a2b3c4d) {
          (**(code **)(param_1 + 0x98))(param_1," UNEXPECTED Magic-Cookie!!(%08x)",uVar2);
        }
        if ((*(int *)(param_1 + 0x28) != 0) || (uVar2 != 0x1a2b3c4d)) {
          (**(code **)(param_1 + 0x98))(param_1," Magic-Cookie=%08x",uVar2);
        }
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 8 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
          uVar3 = CONCAT11(param_2[8],param_2[9]);
          if (uVar3 < 0x10) {
            (**(code **)(param_1 + 0x98))
                      (param_1," CTRL_MSGTYPE=%s",(&PTR_s_NOT_DEFINED_0049ca38)[(int)(uint)uVar3]);
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1," UNKNOWN_CTRL_MSGTYPE(%u)");
          }
          uVar4 = *(ulong *)(param_1 + 0x80);
          if ((1 < uVar4) && (puVar6 = (undefined1 *)(uVar4 - 2), param_2 + 10 <= puVar6)) {
            switch(uVar3) {
            case 1:
              if (param_2 + 0xc <= puVar6) {
                FUN_00405068(param_1);
                uVar4 = *(ulong *)(param_1 + 0x80);
                if ((3 < uVar4) && (param_2 + 0xe <= (undefined1 *)(uVar4 - 2))) {
LAB_0045accc:
                  if (param_2 + 0x10 <= (undefined1 *)(uVar4 - 4)) {
                    FUN_00404f80(param_1);
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      FUN_00404f0c(param_1);
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        (**(code **)(param_1 + 0x98))
                                  (param_1," MAX_CHAN(%u)",CONCAT11(param_2[0x18],param_2[0x19]));
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x1a <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                          (**(code **)(param_1 + 0x98))
                                    (param_1," FIRM_REV(%u)",CONCAT11(param_2[0x1a],param_2[0x1b]));
                          if ((0x3f < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x1c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x40)))
                          {
                            (**(code **)(param_1 + 0x98))(param_1," HOSTNAME(%.64s)");
                            if (0x3f < *(ulong *)(param_1 + 0x80)) {
                              puVar7 = param_2 + 0x5c;
                              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                              if (puVar7 <= (undefined *)(*(ulong *)(param_1 + 0x80) - 0x40)) {
                                pcVar5 = " VENDOR(%.64s)";
                                goto LAB_0045add8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 2:
              if (param_2 + 0xc <= puVar6) {
                FUN_00405068(param_1);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_2 + 0xe <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                  FUN_004050a8(param_1,param_2 + 0xe,2);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0xf <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    FUN_0040519c(param_1);
                    uVar4 = *(ulong *)(param_1 + 0x80);
                    if (3 < uVar4) goto LAB_0045accc;
                  }
                }
              }
              break;
            case 3:
              if ((uVar4 != 0) && (param_2 + 0xc <= (undefined1 *)(uVar4 - 1))) {
                (**(code **)(param_1 + 0x98))(param_1," REASON(%u",param_2[0xc]);
                if (*(int *)(param_1 + 0x28) != 0) {
                  cVar1 = param_2[0xc];
                  if (cVar1 == '\x02') {
                    pcVar5 = ":Stop-Protocol";
                  }
                  else if (cVar1 == '\x03') {
                    pcVar5 = ":Stop-Local-Shutdown";
                  }
                  else if (cVar1 == '\x01') {
                    pcVar5 = ":None";
                  }
                  else {
                    pcVar5 = ":?";
                  }
                  (**(code **)(param_1 + 0x98))(param_1,pcVar5);
                }
                (**(code **)(param_1 + 0x98))(param_1,")");
                uVar4 = *(ulong *)(param_1 + 0x80);
                if ((uVar4 != 0) && (param_2 + 0xd <= (undefined1 *)(uVar4 - 1))) goto LAB_0045aefc;
              }
              break;
            case 4:
              if ((uVar4 != 0) && (param_2 + 0xc <= (undefined1 *)(uVar4 - 1))) {
                FUN_004050a8(param_1,param_2 + 0xc,4);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_2 + 0xd <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                  FUN_0040519c(param_1);
                  goto LAB_0045af70;
                }
              }
              break;
            case 5:
              if ((3 < uVar4) && (param_2 + 0xc <= (undefined1 *)(uVar4 - 4))) {
                FUN_00405000(param_1);
                return;
              }
              break;
            case 6:
              if ((3 < uVar4) && (param_2 + 0xc <= (undefined1 *)(uVar4 - 4))) {
                FUN_00405000(param_1);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_2 + 0x10 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                  FUN_004050a8(param_1,param_2 + 0x10,6);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0x11 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    FUN_0040519c(param_1);
                    uVar4 = *(ulong *)(param_1 + 0x80);
                    if (1 < uVar4) {
                      param_2 = param_2 + 0x12;
                      goto LAB_0045b018;
                    }
                  }
                }
              }
              break;
            case 7:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0xe <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  (**(code **)(param_1 + 0x98))
                            (param_1," CALL_SER_NUM(%u)",CONCAT11(param_2[0xe],param_2[0xf]));
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x10 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    uVar2 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                            (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1," MIN_BPS(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      uVar2 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                              (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))
                                (param_1," MAX_BPS(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        FUN_00405224(param_1);
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x1c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                          FUN_00405278(param_1);
                          if ((1 < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x20 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                            FUN_0040508c(param_1);
                            if ((1 < *(ulong *)(param_1 + 0x80)) &&
                               (param_2 + 0x22 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                              FUN_0040504c(param_1);
                              if ((1 < *(ulong *)(param_1 + 0x80)) &&
                                 (param_2 + 0x24 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2)))
                              {
                                (**(code **)(param_1 + 0x98))
                                          (param_1," PHONE_NO_LEN(%u)",
                                           CONCAT11(param_2[0x24],param_2[0x25]));
                                uVar4 = *(ulong *)(param_1 + 0x80);
                                if (((0x3f < uVar4) && (param_2 + 0x26 <= (undefined1 *)(uVar4 - 2))
                                    ) && (param_2 + 0x28 <= (undefined1 *)(uVar4 - 0x40))) {
                                  (**(code **)(param_1 + 0x98))(param_1," PHONE_NO(%.64s)");
                                  uVar4 = *(ulong *)(param_1 + 0x80);
                                  if (0x3f < uVar4) {
                                    puVar7 = param_2 + 0x68;
                                    goto LAB_0045b210;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 8:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0xe <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  FUN_00405018(param_1);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0x10 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    FUN_004050a8(param_1,param_2 + 0x10,8);
                    if ((*(long *)(param_1 + 0x80) != 0) &&
                       (param_2 + 0x11 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                      FUN_0040519c(param_1);
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x12 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        (**(code **)(param_1 + 0x98))
                                  (param_1," CAUSE_CODE(%u)",CONCAT11(param_2[0x12],param_2[0x13]));
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                          FUN_00404f68(param_1);
                          if ((1 < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                            FUN_0040508c(param_1);
                            if ((1 < *(ulong *)(param_1 + 0x80)) &&
                               (param_2 + 0x1a <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                              FUN_0040504c(param_1);
                              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                 (param_2 + 0x1c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4)))
                              {
                                FUN_00405034(param_1);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 9:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0xe <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  (**(code **)(param_1 + 0x98))
                            (param_1," CALL_SER_NUM(%u)",CONCAT11(param_2[0xe],param_2[0xf]));
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x10 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    FUN_00405224(param_1);
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      FUN_00405034(param_1);
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        (**(code **)(param_1 + 0x98))
                                  (param_1," DIALED_NO_LEN(%u)",
                                   CONCAT11(param_2[0x18],param_2[0x19]));
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x1a <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                          (**(code **)(param_1 + 0x98))
                                    (param_1," DIALING_NO_LEN(%u)",
                                     CONCAT11(param_2[0x1a],param_2[0x1b]));
                          if ((0x3f < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0x1c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x40)))
                          {
                            (**(code **)(param_1 + 0x98))(param_1," DIALED_NO(%.64s)");
                            if ((0x3f < *(ulong *)(param_1 + 0x80)) &&
                               (param_2 + 0x5c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 0x40))
                               ) {
                              (**(code **)(param_1 + 0x98))(param_1," DIALING_NO(%.64s)");
                              uVar4 = *(ulong *)(param_1 + 0x80);
                              if (0x3f < uVar4) {
                                puVar7 = param_2 + 0x9c;
LAB_0045b210:
                                UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                                if (puVar7 <= (undefined *)(uVar4 - 0x40)) {
                                  pcVar5 = " SUB_ADDR(%.64s)";
                                  goto LAB_0045add8;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 10:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
                if ((1 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0xe <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                  FUN_00405018(param_1);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0x10 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    FUN_004050a8(param_1,param_2 + 0x10,10);
                    if ((*(long *)(param_1 + 0x80) != 0) &&
                       (param_2 + 0x11 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                      FUN_0040519c(param_1);
                      if ((1 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x12 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                        FUN_0040508c(param_1);
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                          FUN_0040504c(param_1);
                          uVar4 = *(ulong *)(param_1 + 0x80);
                          if (1 < uVar4) {
                            param_2 = param_2 + 0x16;
                            goto LAB_0045b018;
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 0xb:
              if (param_2 + 0xc <= puVar6) {
                FUN_00405018(param_1);
                uVar4 = *(ulong *)(param_1 + 0x80);
                if (((3 < uVar4) && (param_2 + 0xe <= (undefined1 *)(uVar4 - 2))) &&
                   (param_2 + 0x10 <= (undefined1 *)(uVar4 - 4))) {
                  FUN_00404f68(param_1);
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    FUN_0040508c(param_1);
                    if ((1 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x16 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                      FUN_0040504c(param_1);
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        FUN_00405278(param_1);
                        return;
                      }
                    }
                  }
                }
              }
              break;
            case 0xc:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
LAB_0045af70:
                uVar4 = *(ulong *)(param_1 + 0x80);
LAB_0045aefc:
                if (1 < uVar4) {
                  param_2 = param_2 + 0xe;
LAB_0045b018:
                  if (param_2 <= (undefined1 *)(uVar4 - 2)) {
switchD_0045ac78_default:
                    return;
                  }
                }
              }
              break;
            case 0xd:
              if (param_2 + 0xc <= puVar6) {
                FUN_00404f4c(param_1);
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_2 + 0xe <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                  FUN_004050a8(param_1,param_2 + 0xe,0xd);
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0xf <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
                    FUN_0040519c(param_1);
                    if ((1 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x10 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
                      (**(code **)(param_1 + 0x98))
                                (param_1," CAUSE_CODE(%u)",CONCAT11(param_2[0x10],param_2[0x11]));
                      uVar4 = *(ulong *)(param_1 + 0x80);
                      if ((0x7f < uVar4) &&
                         ((UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
                          param_2 + 0x12 <= (undefined1 *)(uVar4 - 2) &&
                          (puVar7 = param_2 + 0x14, puVar7 <= (undefined *)(uVar4 - 0x80))))) {
                        pcVar5 = " CALL_STATS(%.128s)";
                        goto LAB_0045add8;
                      }
                    }
                  }
                }
              }
              break;
            case 0xe:
              if (param_2 + 0xc <= puVar6) {
                FUN_00405018(param_1);
                uVar4 = *(ulong *)(param_1 + 0x80);
                if (((3 < uVar4) && (param_2 + 0xe <= (undefined1 *)(uVar4 - 2))) &&
                   (param_2 + 0x10 <= (undefined1 *)(uVar4 - 4))) {
                  uVar2 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1," CRC_ERR(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    uVar2 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                            (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1," FRAMING_ERR(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x18 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      uVar2 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                              (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))
                                (param_1," HARDWARE_OVERRUN(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (param_2 + 0x1c <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
                        (**(code **)(param_1 + 0x98))
                                  (param_1," BUFFER_OVERRUN(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0x20 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                          uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
                          (**(code **)(param_1 + 0x98))
                                    (param_1," TIMEOUT_ERR(%u)",uVar2 >> 0x10 | uVar2 << 0x10);
                          if ((3 < *(ulong *)(param_1 + 0x80)) &&
                             (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
                             param_2 + 0x24 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                            pcVar5 = " ALIGN_ERR(%u)";
                            uVar2 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                                    (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
                            uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
                            goto LAB_0045b8f0;
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            case 0xf:
              if (param_2 + 0xc <= puVar6) {
                FUN_00405018(param_1);
                uVar4 = *(ulong *)(param_1 + 0x80);
                if (((3 < uVar4) && (param_2 + 0xe <= (undefined1 *)(uVar4 - 2))) &&
                   (param_2 + 0x10 <= (undefined1 *)(uVar4 - 4))) {
                  uVar2 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1," SEND_ACCM(0x%08x)",uVar2 >> 0x10 | uVar2 << 0x10);
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
                     param_2 + 0x14 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    pcVar5 = " RECV_ACCM(0x%08x)";
                    uVar2 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                            (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
                    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
LAB_0045b8f0:
                    /* WARNING: Could not recover jumptable at 0x0045b900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar5,uVar2);
                    return;
                  }
                }
              }
              break;
            default:
              goto switchD_0045ac78_default;
            }
          }
        }
      }
    }
  }
  pcVar5 = "%s";
  puVar7 = &UNK_0049cab8;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_0045add8:
                    /* WARNING: Could not recover jumptable at 0x0045ade8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar5,puVar7);
  return;
}

