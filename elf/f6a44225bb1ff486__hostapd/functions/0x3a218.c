// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf，使用字符串 "aWhile=%d quietWhile=%d reAuthWhen=%d "，并访问全局量 PTR_s_ForceUnauthorized_00096b78，根据条件分支处理。
// 名称：FUN_0003a218
// 地址：0x3a218
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0003a218(int *param_1,undefined **param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  char *param19;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *param10;
  char *param11;
  char *param12;
  char *param13;
  char *param14;
  char *param15;
  char *param16;
  char *param21;
  uint uVar9;
  char *pcVar10;
  char *param18;
  undefined **ppuVar11;
  undefined **extraout_r3;
  char *param20;
  char *pcVar12;
  char *pcVar13;

  uVar1 = snprintf((char *)param_2,param_3,"aWhile=%d\nquietWhile=%d\nreAuthWhen=%d\n",*param_1,
                   param_1[1],param_1[2]);
  if (((int)uVar1 < 0) || (param_3 <= uVar1)) {
    uVar1 = 0;
  }
  else {
    pcVar4 = "TRUE";
    if ((char)param_1[3] == '\0') {
      pcVar13 = "FALSE";
    }
    else {
      pcVar13 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0xd) == '\0') {
      pcVar4 = "FALSE";
    }
    if (param_1[4] == 1) {
      pcVar12 = "Authorized";
    }
    else if (param_1[4] == 2) {
      pcVar12 = "Unauthorized";
    }
    else {
      pcVar12 = "Unknown";
    }
    pcVar10 = "TRUE";
    iVar2 = param_1[0x39];
    if ((char)param_1[5] == '\0') {
      pcVar5 = "FALSE";
    }
    else {
      pcVar5 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      pcVar6 = "FALSE";
    }
    else {
      pcVar6 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x16) == '\0') {
      pcVar7 = "FALSE";
    }
    else {
      pcVar7 = "TRUE";
    }
    if (*(char *)(iVar2 + 0x1f) == '\0') {
      pcVar8 = "FALSE";
    }
    else {
      pcVar8 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x17) == '\0') {
      param10 = "FALSE";
    }
    else {
      param10 = "TRUE";
    }
    if (*(char *)(iVar2 + 0x1e) == '\0') {
      param11 = "FALSE";
    }
    else {
      param11 = "TRUE";
    }
    if (*(char *)(iVar2 + 0x20) == '\0') {
      param12 = "FALSE";
    }
    else {
      param12 = "TRUE";
    }
    if ((char)param_1[6] == '\0') {
      param13 = "FALSE";
    }
    else {
      param13 = "TRUE";
    }
    if (*(char *)(iVar2 + 0x38) == '\0') {
      param14 = "FALSE";
    }
    else {
      param14 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      param15 = "FALSE";
    }
    else {
      param15 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x1a) == '\0') {
      param16 = "FALSE";
    }
    else {
      param16 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x1b) == '\0') {
      pcVar10 = "FALSE";
    }
    if (param_1[7] - 1U < 3) {
      param18 = (&PTR_s_ForceUnauthorized_00096b78)[param_1[7] - 1U];
    }
    else {
      param18 = "Unknown";
    }
    param21 = "TRUE";
    if ((char)param_1[8] == '\0') {
      param20 = "FALSE";
    }
    else {
      param20 = "TRUE";
    }
    if (*(char *)(iVar2 + 8) == '\0') {
      param19 = "FALSE";
    }
    else {
      param19 = "TRUE";
    }
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      param21 = "FALSE";
    }
    uVar3 = snprintf((char *)((int)param_2 + uVar1),param_3 - uVar1,
                     "authAbort=%s\nauthFail=%s\nauthPortStatus=%s\nauthStart=%s\nauthTimeout=%s\nauthSuccess=%s\neapFail=%s\neapolEap=%s\neapSuccess=%s\neapTimeout=%s\ninitialize=%s\nkeyAvailable=%s\nkeyDone=%s\nkeyRun=%s\nkeyTxEnabled=%s\nportControl=%s\nportEnabled=%s\nportValid=%s\nreAuthenticate=%s\n"
                     ,pcVar13,pcVar4,pcVar12,pcVar5,pcVar6,pcVar7,pcVar8,param10,param11,param12,
                     param13,param14,param15,param16,pcVar10,param18,param19,param20,param21);
    if ((-1 < (int)uVar3) && (uVar3 < param_3 - uVar1)) {
      uVar9 = param_1[9];
      pcVar4 = (char *)((int)param_2 + uVar1) + uVar3;
      ppuVar11 = param_2;
      if (uVar9 < 10) {
        ppuVar11 = &PTR_s_ForceUnauthorized_00096b78;
      }
      pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
      if (uVar9 < 10) {
        ppuVar11 = ppuVar11 + uVar9;
      }
      pcVar12 = "TRUE";
      if (uVar9 < 10) {
        pcVar10 = ppuVar11[3];
      }
      else {
        pcVar10 = "Unknown";
      }
      if ((char)param_1[10] == '\0') {
        pcVar5 = "FALSE";
      }
      else {
        pcVar5 = "TRUE";
      }
      if (*(char *)((int)param_1 + 0x29) == '\0') {
        pcVar6 = "FALSE";
      }
      else {
        pcVar6 = "TRUE";
      }
      if (*(char *)(param_1[0x39] + 0x10) == '\0') {
        pcVar12 = "FALSE";
      }
      pcVar7 = (char *)(param_1[0xb] - 1);
      if (pcVar7 < (char *)0x3) {
        ppuVar11 = &PTR_s_ForceUnauthorized_00096b78;
        pcVar8 = pcVar7;
      }
      else {
        pcVar8 = "Unknown";
        ppuVar11 = (undefined **)"FALSE";
      }
      if (pcVar7 < (char *)0x3) {
        pcVar8 = ppuVar11[(int)pcVar8];
      }
      pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,
                                 "auth_pae_state=%s\neapolLogoff=%s\neapolStart=%s\neapRestart=%s\nportMode=%s\nreAuthCount=%d\nquietPeriod=%d\nreAuthMax=%d\nauthEntersConnecting=%d\nauthEapLogoffsWhileConnecting=%d\nauthEntersAuthenticating=%d\nauthAuthSuccessesWhileAuthenticating=%d\nauthAuthTimeoutsWhileAuthenticating=%d\nauthAuthFailWhileAuthenticating=%d\nauthAuthEapStartsWhileAuthenticating=%d\nauthAuthEapLogoffWhileAuthenticating=%d\nauthAuthReauthsWhileAuthenticated=%d\nauthAuthEapStartsWhileAuthenticated=%d\nauthAuthEapLogoffWhileAuthenticated=%d\n"
                                 ,pcVar10,pcVar5,pcVar6,pcVar12,pcVar8,param_1[0xc],param_1[0xd],
                                 param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12]
                                 ,param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16],
                                 param_1[0x17],param_1[0x18],param_1[0x19]);
      if ((-1 < (int)pcVar12) && (pcVar12 < pcVar13)) {
        uVar1 = param_1[0x1a];
        pcVar4 = pcVar4 + (int)pcVar12;
        pcVar12 = (char *)param_1[0x39];
        pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
        ppuVar11 = extraout_r3;
        if (uVar1 < 8) {
          ppuVar11 = &PTR_s_ForceUnauthorized_00096b78;
        }
        if (uVar1 < 8) {
          ppuVar11 = ppuVar11 + uVar1;
        }
        pcVar10 = "TRUE";
        if (uVar1 < 8) {
          pcVar5 = ppuVar11[0xd];
        }
        else {
          pcVar5 = "Unknown";
        }
        if (pcVar12[0x1d] == '\0') {
          pcVar6 = "FALSE";
        }
        else {
          pcVar6 = "TRUE";
        }
        if (pcVar12[0x1c] == '\0') {
          pcVar7 = "FALSE";
        }
        else {
          pcVar7 = "TRUE";
        }
        if (*pcVar12 == '\0') {
          pcVar10 = "FALSE";
        }
        pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,
                                   "be_auth_state=%s\neapNoReq=%s\neapReq=%s\neapResp=%s\nserverTimeout=%d\nbackendResponses=%d\nbackendAccessChallenges=%d\nbackendOtherRequestsToSupplicant=%d\nbackendAuthSuccesses=%d\nbackendAuthFails=%d\n"
                                   ,pcVar5,pcVar6,pcVar7,pcVar10,param_1[0x1b],param_1[0x1c],
                                   param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
        if ((-1 < (int)pcVar12) && (pcVar12 < pcVar13)) {
          pcVar4 = pcVar4 + (int)pcVar12;
          pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
          if (param_1[0x21] == 0) {
            pcVar12 = "INITIALIZE";
          }
          else {
            pcVar12 = "Unknown";
            if (param_1[0x21] == 1) {
              pcVar12 = "REAUTHENTICATE";
            }
          }
          pcVar10 = "TRUE";
          if ((char)param_1[0x23] == '\0') {
            pcVar10 = "FALSE";
          }
          pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,
                                     "reauth_timer_state=%s\nreAuthPeriod=%d\nreAuthEnabled=%s\n",
                                     pcVar12,param_1[0x22],pcVar10);
          if (((int)pcVar12 < 0) || (pcVar13 <= pcVar12)) {
            return (int)pcVar4 - (int)param_2;
          }
          pcVar4 = pcVar4 + (int)pcVar12;
          pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
          if (param_1[0x24] == 0) {
            pcVar12 = "NO_KEY_TRANSMIT";
          }
          else {
            pcVar12 = "Unknown";
            if (param_1[0x24] == 1) {
              pcVar12 = "KEY_TRANSMIT";
            }
          }
          pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,"auth_key_tx_state=%s\n",pcVar12);
          if ((-1 < (int)pcVar12) && (pcVar12 < pcVar13)) {
            pcVar4 = pcVar4 + (int)pcVar12;
            pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
            if (param_1[0x25] == 0) {
              pcVar12 = "NO_KEY_RECEIVE";
            }
            else {
              pcVar12 = "Unknown";
              if (param_1[0x25] == 1) {
                pcVar12 = "KEY_RECEIVE";
              }
            }
            pcVar10 = "TRUE";
            if ((char)param_1[0x26] == '\0') {
              pcVar10 = "FALSE";
            }
            pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,"key_rx_state=%s\nrxKey=%s\n",pcVar12,
                                       pcVar10);
            if ((-1 < (int)pcVar12) && (pcVar12 < pcVar13)) {
              pcVar4 = pcVar4 + (int)pcVar12;
              pcVar13 = (char *)((int)param_2 + (param_3 - (int)pcVar4));
              if (param_1[0x27] == 0) {
                pcVar12 = "FORCE_BOTH";
              }
              else {
                pcVar12 = "IN_OR_BOTH";
                if (param_1[0x27] != 1) {
                  pcVar12 = "Unknown";
                }
              }
              if (param_1[0x28] == 0) {
                pcVar10 = "Both";
              }
              else {
                pcVar10 = "Unknown";
                if (param_1[0x28] == 1) {
                  pcVar10 = "In";
                }
              }
              if (param_1[0x29] == 0) {
                pcVar5 = "Both";
              }
              else {
                pcVar5 = "Unknown";
                if (param_1[0x29] == 1) {
                  pcVar5 = "In";
                }
              }
              pcVar6 = "TRUE";
              if ((char)param_1[0x2a] == '\0') {
                pcVar6 = "FALSE";
              }
              pcVar12 = (char *)snprintf(pcVar4,(size_t)pcVar13,
                                         "ctrl_dir_state=%s\nadminControlledDirections=%s\noperControlledDirections=%s\noperEdge=%s\n"
                                         ,pcVar12,pcVar10,pcVar5,pcVar6);
              if ((-1 < (int)pcVar12) && (pcVar12 < pcVar13)) {
                pcVar4 = pcVar4 + (int)pcVar12;
              }
            }
          }
        }
      }
      uVar1 = (int)pcVar4 - (int)param_2;
    }
  }
  return uVar1;
}
