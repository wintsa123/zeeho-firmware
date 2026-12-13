// 功能：功能未能确认；可见对 strchr、strcmp 的调用。
// rea decompile_all
// name: FUN_00407e60
// address: 0x407e60
// body: available
// range: 0x407e60-0x408587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00407e60(long *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auStack_8 [8];
  
  if (*(long *)(*param_1 + 0xb8) == 0) {
    return 0xffffffff;
  }
  pcVar8 = strchr(param_2,0x20);
  if (pcVar8 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar8 = '\0';
  pcVar8 = pcVar8 + 1;
  iVar1 = strcmp(param_2,"discoverability");
  if (iVar1 == 0) {
    iVar1 = atoi(pcVar8);
    FUN_0043c948(*(undefined8 *)(*param_1 + 0xb8),iVar1);
    return 0;
  }
  iVar1 = strcmp(param_2,"managed");
  if (iVar1 == 0) {
    iVar1 = atoi(pcVar8);
    FUN_0043cef4(*(undefined8 *)(*param_1 + 0xb8),iVar1);
    return 0;
  }
  iVar1 = strcmp(param_2,"listen_channel");
  if (iVar1 == 0) {
    uVar2 = atoi(pcVar8);
    pcVar8 = strchr(pcVar8,0x20);
    if (pcVar8 == (char *)0x0) {
      uVar3 = 0x51;
    }
    else {
      uVar3 = atoi(pcVar8);
      uVar3 = uVar3 & 0xff;
    }
    uVar4 = FUN_0043cf44(*(undefined8 *)(*param_1 + 0xb8),uVar3,uVar2 & 0xff,1);
  }
  else {
    iVar1 = strcmp(param_2,"ssid_postfix");
    if (iVar1 == 0) {
      sVar9 = strlen(pcVar8);
      uVar4 = FUN_0043d000(*(undefined8 *)(*param_1 + 0xb8),pcVar8,sVar9);
    }
    else {
      iVar1 = strcmp(param_2,"noa");
      if (iVar1 == 0) {
        uVar2 = atoi(pcVar8);
        pcVar8 = strchr(pcVar8,0x2c);
        if (pcVar8 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar1 = atoi(pcVar8 + 1);
        pcVar8 = strchr(pcVar8 + 1,0x2c);
        if (pcVar8 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar5 = atoi(pcVar8 + 1);
        if ((0xff >= uVar2 && iVar1 < 0) != 0xff < uVar2) {
          return 0xffffffff;
        }
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        if (uVar2 == 0 && 0 < iVar5) {
          return 0xffffffff;
        }
        FUN_004161dc(2,"CTRL_IFACE: P2P_SET GO NoA: count=%d start=%d duration=%d",uVar2,iVar1,iVar5
                    );
        uVar4 = FUN_0043215c(param_1,uVar2,iVar1,iVar5);
        return uVar4;
      }
      iVar1 = strcmp(param_2,"ps");
      if (iVar1 == 0) {
        iVar1 = atoi(pcVar8);
        iVar6 = -1;
        iVar5 = -1;
      }
      else {
        iVar1 = strcmp(param_2,"oppps");
        if (iVar1 == 0) {
          iVar5 = atoi(pcVar8);
          iVar6 = -1;
          iVar1 = -1;
        }
        else {
          iVar1 = strcmp(param_2,"ctwindow");
          if (iVar1 != 0) {
            iVar1 = strcmp(param_2,"disabled");
            if (iVar1 == 0) {
              iVar1 = atoi(pcVar8);
              pcVar8 = "enabled";
              if (iVar1 != 0) {
                pcVar8 = "disabled";
              }
              *(int *)(*param_1 + 0x110) = iVar1;
              FUN_004161dc(2,"P2P functionality %s",pcVar8);
              if (*(int *)(*param_1 + 0x110) == 0) {
                return 0;
              }
              FUN_0042fb34(param_1);
              *(undefined4 *)((long)param_1 + 0xc4c) = 0;
              *(undefined2 *)(param_1 + 0x18a) = 0;
              FUN_0043ca98(*(undefined8 *)(*param_1 + 0xb8));
              return 0;
            }
            iVar1 = strcmp(param_2,"conc_pref");
            if (iVar1 == 0) {
              iVar1 = strcmp(pcVar8,"sta");
              if (iVar1 == 0) {
                lVar10 = *param_1;
                uVar4 = 1;
              }
              else {
                iVar1 = strcmp(pcVar8,"p2p");
                if (iVar1 != 0) {
                  FUN_004161dc(3,"Invalid conc_pref value");
                  return 0xffffffff;
                }
                uVar4 = 2;
                lVar10 = *param_1;
              }
              *(undefined4 *)(lVar10 + 0x138) = uVar4;
              FUN_004161dc(2,"Single channel concurrency preference: %s",pcVar8);
              return 0;
            }
            iVar1 = strcmp(param_2,"force_long_sd");
            if (iVar1 == 0) {
              iVar1 = atoi(pcVar8);
              *(int *)(param_1 + 0x197) = iVar1;
              return 0;
            }
            iVar1 = strcmp(param_2,"peer_filter");
            if (iVar1 == 0) {
              iVar1 = FUN_004149cc(pcVar8,auStack_8);
              if (iVar1 == 0) {
                FUN_0043d198(*(undefined8 *)(*param_1 + 0xb8),auStack_8);
                return 0;
              }
            }
            else {
              iVar1 = strcmp(param_2,"cross_connect");
              if (iVar1 == 0) {
                iVar1 = atoi(pcVar8);
                uVar4 = FUN_0043217c(param_1,iVar1);
                return uVar4;
              }
              iVar1 = strcmp(param_2,"go_apsd");
              if (iVar1 == 0) {
                iVar1 = strcmp(pcVar8,"disable");
                if (iVar1 == 0) {
                  *(undefined4 *)(param_1 + 0x92) = 0;
                  return 0;
                }
                *(undefined4 *)(param_1 + 0x92) = 1;
                iVar1 = atoi(pcVar8);
                *(int *)((long)param_1 + 0x494) = iVar1;
                return 0;
              }
              iVar1 = strcmp(param_2,"client_apsd");
              if (iVar1 == 0) {
                iVar1 = strcmp(pcVar8,"disable");
                if (iVar1 == 0) {
                  *(undefined4 *)(param_1 + 0x91) = 0;
                  return 0;
                }
                iVar1 = atoi(pcVar8);
                pcVar8 = strchr(pcVar8,0x2c);
                if (pcVar8 != (char *)0x0) {
                  iVar5 = atoi(pcVar8 + 1);
                  pcVar8 = strchr(pcVar8 + 1,0x2c);
                  if (pcVar8 != (char *)0x0) {
                    iVar6 = atoi(pcVar8 + 1);
                    pcVar8 = strchr(pcVar8 + 1,0x2c);
                    if (pcVar8 != (char *)0x0) {
                      iVar7 = atoi(pcVar8 + 1);
                      *(undefined4 *)(param_1 + 0x91) = 1;
                      uVar2 = iVar1 != 0 | 2;
                      if (iVar5 == 0) {
                        uVar2 = (uint)(iVar1 != 0);
                      }
                      *(uint *)((long)param_1 + 0x48c) = uVar2;
                      if (iVar6 != 0) {
                        *(uint *)((long)param_1 + 0x48c) = uVar2 | 4;
                      }
                      if (iVar7 == 0) {
                        return 0;
                      }
                      *(uint *)((long)param_1 + 0x48c) = *(uint *)((long)param_1 + 0x48c) | 8;
                      return 0;
                    }
                  }
                }
              }
              else {
                iVar1 = strcmp(param_2,"disallow_freq");
                if (iVar1 == 0) {
                  if ((*(long *)(*param_1 + 0xb8) != 0) &&
                     (iVar1 = FUN_00415510(*param_1 + 0x118,pcVar8), -1 < iVar1)) {
                    uVar12 = 0;
                    while( true ) {
                      if (*(uint *)(*param_1 + 0x120) <= (uint)uVar12) break;
                      lVar11 = *(long *)(*param_1 + 0x118);
                      lVar10 = uVar12 * 8;
                      uVar12 = (ulong)((uint)uVar12 + 1);
                      FUN_004161dc(2,"P2P: Disallowed frequency range %u-%u",
                                   *(undefined4 *)(lVar11 + lVar10),
                                   *(undefined4 *)(lVar11 + lVar10 + 4));
                    }
                    FUN_00432cb4(param_1,4);
                    return 0;
                  }
                }
                else {
                  iVar1 = strcmp(param_2,"disc_int");
                  if (iVar1 == 0) {
                    iVar1 = atoi(pcVar8);
                    pcVar8 = strchr(pcVar8,0x20);
                    if (pcVar8 != (char *)0x0) {
                      *pcVar8 = '\0';
                      iVar5 = atoi(pcVar8 + 1);
                      pcVar8 = strchr(pcVar8 + 1,0x20);
                      if (pcVar8 != (char *)0x0) {
                        *pcVar8 = '\0';
                        iVar6 = atoi(pcVar8 + 1);
                        uVar4 = FUN_0043e458(*(undefined8 *)(*param_1 + 0xb8),iVar1,iVar5,iVar6);
                        return uVar4;
                      }
                    }
                  }
                  else {
                    iVar1 = strcmp(param_2,"per_sta_psk");
                    if (iVar1 == 0) {
                      iVar1 = atoi(pcVar8);
                      *(byte *)(*param_1 + 0x13c) = *(byte *)(*param_1 + 0x13c) & 0xfe | iVar1 != 0;
                      return 0;
                    }
                    iVar1 = strcmp(param_2,"disable_ip_addr_req");
                    if (iVar1 == 0) {
                      iVar1 = atoi(pcVar8);
                      *(byte *)(param_1 + 0x1a8) =
                           *(byte *)(param_1 + 0x1a8) & 0xf8 |
                           *(byte *)(param_1 + 0x1a8) & 3 | (iVar1 != 0) << 2;
                      return 0;
                    }
                    iVar1 = strcmp(param_2,"override_pref_op_chan");
                    if (iVar1 == 0) {
                      iVar1 = atoi(pcVar8);
                      pcVar8 = strchr(pcVar8,0x3a);
                      if (pcVar8 != (char *)0x0) {
                        iVar5 = atoi(pcVar8 + 1);
                        FUN_0043ef24(*(undefined8 *)(*param_1 + 0xb8),iVar1,iVar5);
                        return 0;
                      }
                    }
                    else {
                      FUN_004161dc(2,"CTRL_IFACE: Unknown P2P_SET field value \'%s\'",param_2);
                    }
                  }
                }
              }
            }
            return 0xffffffff;
          }
          iVar6 = atoi(pcVar8);
          iVar5 = -1;
          iVar1 = -1;
        }
      }
      uVar4 = FUN_00488b84(param_1,iVar1,iVar5,iVar6);
    }
  }
  return uVar4;
}

