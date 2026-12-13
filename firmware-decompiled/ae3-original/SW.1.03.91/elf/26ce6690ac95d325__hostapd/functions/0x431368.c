// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00431368
// address: 0x431368
// body: available
// range: 0x431368-0x431977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00431368(int *param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  char *pcVar2;
  char *param9;
  char *param10;
  char *param11;
  char *param12;
  char *param13;
  char *param14;
  char *param15;
  char *param16;
  char *param17;
  char *param19;
  char *param20;
  char *param21;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *param18;
  char *pcVar10;
  int iVar11;
  ulong uVar12;
  
  iVar3 = snprintf(param_2,param_3,"aWhile=%d\nquietWhile=%d\nreAuthWhen=%d\n",*param_1,param_1[1],
                   param_1[2]);
  uVar12 = (ulong)iVar3;
  if (uVar12 < param_3) {
    pcVar10 = "TRUE";
    if (param_1[3] == 0) {
      pcVar10 = "FALSE";
    }
    pcVar6 = "TRUE";
    if (param_1[4] == 0) {
      pcVar6 = "FALSE";
    }
    if (param_1[5] == 1) {
      pcVar7 = "Authorized";
    }
    else {
      pcVar7 = "Unauthorized";
      if (param_1[5] != 2) {
        pcVar7 = "Unknown";
      }
    }
    pcVar8 = "TRUE";
    if (param_1[6] == 0) {
      pcVar8 = "FALSE";
    }
    pcVar2 = "TRUE";
    if (param_1[7] == 0) {
      pcVar2 = "FALSE";
    }
    lVar4 = *(long *)(param_1 + 0x42);
    pcVar9 = "TRUE";
    if (param_1[8] == 0) {
      pcVar9 = "FALSE";
    }
    param9 = "TRUE";
    if (*(int *)(lVar4 + 0x30) == 0) {
      param9 = "FALSE";
    }
    param10 = "TRUE";
    if (param_1[9] == 0) {
      param10 = "FALSE";
    }
    param11 = "TRUE";
    if (*(int *)(lVar4 + 0x2c) == 0) {
      param11 = "FALSE";
    }
    param12 = "TRUE";
    if (*(int *)(lVar4 + 0x34) == 0) {
      param12 = "FALSE";
    }
    param13 = "TRUE";
    if (param_1[10] == 0) {
      param13 = "FALSE";
    }
    param14 = "TRUE";
    if (*(int *)(lVar4 + 0x60) == 0) {
      param14 = "FALSE";
    }
    param15 = "TRUE";
    if (param_1[0xb] == 0) {
      param15 = "FALSE";
    }
    param16 = "TRUE";
    if (param_1[0xc] == 0) {
      param16 = "FALSE";
    }
    param17 = "TRUE";
    if (param_1[0xd] == 0) {
      param17 = "FALSE";
    }
    if (param_1[0xe] - 1U < 3) {
      param18 = (&PTR_s_ForceUnauthorized_0047afc0)[param_1[0xe] - 1U];
    }
    else {
      param18 = "Unknown";
    }
    param19 = "TRUE";
    if (*(int *)(lVar4 + 0x10) == 0) {
      param19 = "FALSE";
    }
    param20 = "TRUE";
    if (param_1[0xf] == 0) {
      param20 = "FALSE";
    }
    param21 = "TRUE";
    if (param_1[0x10] == 0) {
      param21 = "FALSE";
    }
    iVar3 = snprintf(param_2 + uVar12,param_3 - uVar12,
                     "authAbort=%s\nauthFail=%s\nauthPortStatus=%s\nauthStart=%s\nauthTimeout=%s\nauthSuccess=%s\neapFail=%s\neapolEap=%s\neapSuccess=%s\neapTimeout=%s\ninitialize=%s\nkeyAvailable=%s\nkeyDone=%s\nkeyRun=%s\nkeyTxEnabled=%s\nportControl=%s\nportEnabled=%s\nportValid=%s\nreAuthenticate=%s\n"
                     ,pcVar10,pcVar6,pcVar7,pcVar8,pcVar2,pcVar9,param9,param10,param11,param12,
                     param13,param14,param15,param16,param17,param18,param19,param20,param21);
    if ((-1 < iVar3) && ((ulong)(long)iVar3 < param_3 - uVar12)) {
      pcVar10 = param_2 + uVar12 + iVar3;
      if ((uint)param_1[0x11] < 10) {
        pcVar6 = *(char **)(&DAT_0047afd8 + (ulong)(uint)param_1[0x11] * 8);
      }
      else {
        pcVar6 = "Unknown";
      }
      pcVar7 = "TRUE";
      if (param_1[0x12] == 0) {
        pcVar7 = "FALSE";
      }
      pcVar8 = "TRUE";
      if (param_1[0x13] == 0) {
        pcVar8 = "FALSE";
      }
      pcVar2 = "TRUE";
      if (*(int *)(*(long *)(param_1 + 0x42) + 0x18) == 0) {
        pcVar2 = "FALSE";
      }
      if (param_1[0x14] - 1U < 3) {
        pcVar9 = (&PTR_s_ForceUnauthorized_0047afc0)[param_1[0x14] - 1U];
      }
      else {
        pcVar9 = "Unknown";
      }
      iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                       "auth_pae_state=%s\neapolLogoff=%s\neapolStart=%s\neapRestart=%s\nportMode=%s\nreAuthCount=%d\nquietPeriod=%d\nreAuthMax=%d\nauthEntersConnecting=%d\nauthEapLogoffsWhileConnecting=%d\nauthEntersAuthenticating=%d\nauthAuthSuccessesWhileAuthenticating=%d\nauthAuthTimeoutsWhileAuthenticating=%d\nauthAuthFailWhileAuthenticating=%d\nauthAuthEapStartsWhileAuthenticating=%d\nauthAuthEapLogoffWhileAuthenticating=%d\nauthAuthReauthsWhileAuthenticated=%d\nauthAuthEapStartsWhileAuthenticated=%d\nauthAuthEapLogoffWhileAuthenticated=%d\n"
                       ,pcVar6,pcVar7,pcVar8,pcVar2,pcVar9,param_1[0x15],param_1[0x16],param_1[0x17]
                       ,param_1[0x18],param_1[0x19],param_1[0x1a],param_1[0x1b],param_1[0x1c],
                       param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20],param_1[0x21],
                       param_1[0x22]);
      iVar11 = (int)param_2;
      if ((iVar3 < 0) || (param_2 + (param_3 - (long)pcVar10) <= (char *)(long)iVar3)) {
        uVar12 = (ulong)(uint)((int)pcVar10 - iVar11);
      }
      else {
        pcVar10 = pcVar10 + iVar3;
        if ((uint)param_1[0x23] < 8) {
          pcVar6 = *(char **)(&DAT_0047b028 + (ulong)(uint)param_1[0x23] * 8);
        }
        else {
          pcVar6 = "Unknown";
        }
        piVar5 = *(int **)(param_1 + 0x42);
        pcVar7 = "TRUE";
        if (piVar5[10] == 0) {
          pcVar7 = "FALSE";
        }
        pcVar8 = "TRUE";
        if (piVar5[9] == 0) {
          pcVar8 = "FALSE";
        }
        pcVar2 = "TRUE";
        if (*piVar5 == 0) {
          pcVar2 = "FALSE";
        }
        iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                         "be_auth_state=%s\neapNoReq=%s\neapReq=%s\neapResp=%s\nserverTimeout=%d\nbackendResponses=%d\nbackendAccessChallenges=%d\nbackendOtherRequestsToSupplicant=%d\nbackendAuthSuccesses=%d\nbackendAuthFails=%d\n"
                         ,pcVar6,pcVar7,pcVar8,pcVar2,param_1[0x24],param_1[0x25],param_1[0x26],
                         param_1[0x27],param_1[0x28],param_1[0x29]);
        if ((-1 < iVar3) && ((char *)(long)iVar3 < param_2 + (param_3 - (long)pcVar10))) {
          pcVar10 = pcVar10 + iVar3;
          if (param_1[0x2a] == 0) {
            pcVar6 = "INITIALIZE";
          }
          else {
            pcVar6 = "REAUTHENTICATE";
            if (param_1[0x2a] != 1) {
              pcVar6 = "Unknown";
            }
          }
          pcVar7 = "TRUE";
          if (param_1[0x2c] == 0) {
            pcVar7 = "FALSE";
          }
          iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                           "reauth_timer_state=%s\nreAuthPeriod=%d\nreAuthEnabled=%s\n",pcVar6,
                           param_1[0x2b],pcVar7);
          if ((char *)(long)iVar3 < param_2 + (param_3 - (long)pcVar10)) {
            pcVar10 = pcVar10 + iVar3;
            if (param_1[0x2d] == 0) {
              pcVar6 = "NO_KEY_TRANSMIT";
            }
            else {
              pcVar6 = "KEY_TRANSMIT";
              if (param_1[0x2d] != 1) {
                pcVar6 = "Unknown";
              }
            }
            iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                             "auth_key_tx_state=%s\n",pcVar6);
            if ((char *)(long)iVar3 < param_2 + (param_3 - (long)pcVar10)) {
              pcVar10 = pcVar10 + iVar3;
              if (param_1[0x2e] == 0) {
                pcVar6 = "NO_KEY_RECEIVE";
              }
              else {
                pcVar6 = "KEY_RECEIVE";
                if (param_1[0x2e] != 1) {
                  pcVar6 = "Unknown";
                }
              }
              pcVar7 = "TRUE";
              if (param_1[0x2f] == 0) {
                pcVar7 = "FALSE";
              }
              iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                               "key_rx_state=%s\nrxKey=%s\n",pcVar6,pcVar7);
              if ((char *)(long)iVar3 < param_2 + (param_3 - (long)pcVar10)) {
                pcVar10 = pcVar10 + iVar3;
                if (param_1[0x30] == 0) {
                  pcVar6 = "FORCE_BOTH";
                }
                else {
                  pcVar6 = "IN_OR_BOTH";
                  if (param_1[0x30] != 1) {
                    pcVar6 = "Unknown";
                  }
                }
                if (param_1[0x31] == 0) {
                  pcVar7 = "Both";
                }
                else {
                  pcVar7 = "In";
                  if (param_1[0x31] != 1) {
                    pcVar7 = "Unknown";
                  }
                }
                if (param_1[0x32] == 0) {
                  pcVar8 = "Both";
                }
                else {
                  pcVar8 = "In";
                  if (param_1[0x32] != 1) {
                    pcVar8 = "Unknown";
                  }
                }
                pcVar2 = "TRUE";
                if (param_1[0x33] == 0) {
                  pcVar2 = "FALSE";
                }
                iVar3 = snprintf(pcVar10,(size_t)(param_2 + (param_3 - (long)pcVar10)),
                                 "ctrl_dir_state=%s\nadminControlledDirections=%s\noperControlledDirections=%s\noperEdge=%s\n"
                                 ,pcVar6,pcVar7,pcVar8,pcVar2);
                uVar1 = ((int)pcVar10 + iVar3) - iVar11;
                if (param_2 + (param_3 - (long)pcVar10) <= (char *)(long)iVar3) {
                  uVar1 = (int)pcVar10 - iVar11;
                }
                uVar12 = (ulong)uVar1;
                goto LAB_004317dc;
              }
            }
          }
        }
        uVar12 = (ulong)(uint)((int)pcVar10 - iVar11);
      }
    }
  }
  else {
    uVar12 = 0;
  }
LAB_004317dc:
  return uVar12 & 0xffffffff;
}

