// 功能：实现 CsrBtHfOkHandler：处理相关业务逻辑；调用 cancelAtResponseTimer、CsrBtHfSendHfServiceConnectInd、CsrBtHfSendHfAudioInd、sendHfSupportedHfInd、CsrBtCmDisconnectReq_struct，使用字符串 "%s serviceState:%d"，并访问全局量 LAB_00175572，根据条件分支处理。
// 名称：CsrBtHfOkHandler
// 地址：0x17542c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfOkHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  uVar2 = cancelAtResponseTimer();
  if (*(char *)(iVar6 + 4) == '\x01') {
    if (*(char *)(iVar6 + 0xf) == '\x02') {
      CsrBtHfSendHfServiceConnectInd(param_1,0,0x10);
      *(undefined4 *)(iVar6 + 0x88) = 0;
      uVar2 = 1;
      if (*(short *)(iVar6 + 0x10) == -1) {
        *(undefined1 *)(iVar6 + 4) = 2;
      }
      else {
        CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(iVar6 + 0x98),0,0,0,0,0,0,0,0xdead,0x10);
      }
      goto LAB_00175572;
    }
LAB_00175462:
    iVar4 = *(int *)(iVar6 + 0x1c);
    if (iVar4 == 5) {
      *(undefined4 *)(iVar6 + 0x88) = 0;
      if ((*(int *)(iVar6 + 0x78) << 0x17 < 0) && (*(int *)(iVar6 + 0x68) << 0x15 < 0)) {
        *(undefined4 *)(iVar6 + 0x1c) = 6;
        uVar2 = 1;
        sendHfSupportedHfInd(param_1);
      }
      else {
        *(undefined4 *)(iVar6 + 0x1c) = 0xb;
        if (*(char *)(iVar6 + 0x12) == '\0') {
LAB_00175560:
          CsrBtHfSendHfServiceConnectInd(param_1,0,0x10);
          goto LAB_0017556c;
        }
        CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8),0);
        CsrBtCmPutMessageDownstream();
        uVar2 = 1;
      }
    }
    else if (iVar4 == 6) {
      *(undefined4 *)(iVar6 + 0x88) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 7;
      uVar2 = 1;
      queryAgSupportedHfInd(param_1);
    }
    else if (iVar4 == 7) {
      *(undefined4 *)(iVar6 + 0x88) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 8;
      uVar2 = 1;
      queryAgEnabledHfInd(param_1);
    }
    else if (iVar4 == 8) {
      *(undefined4 *)(iVar6 + 0x88) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0xb;
      if (*(char *)(iVar6 + 0x12) == '\0') goto LAB_00175560;
      uVar2 = 1;
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8));
      CsrBtCmPutMessageDownstream();
    }
    else {
      if (iVar4 != 10) {
        if (iVar1 == __stack_chk_guard) {
          SendConfirmMessage(param_1,0xffff);
          return;
        }
        goto LAB_0017573a;
      }
      *(undefined4 *)(iVar6 + 0x88) = 0;
      uVar2 = 1;
      CsrBtHfAtCopsQuerySend(param_1);
      *(undefined4 *)(iVar6 + 0x1c) = 0xb;
    }
  }
  else {
    if ((*(char *)(iVar6 + 4) != '\x04') || (*(char *)(iVar6 + 0xf) != '\x01')) goto LAB_00175462;
    *(undefined4 *)(iVar6 + 0x88) = 0;
    uVar2 = 1;
    if (*(char *)(iVar6 + 0xa6) == '\0') {
      iVar4 = *(int *)(iVar6 + 0x1c);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar6 + 0x20) = 2;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"%s serviceState:%d","CsrBtHfOkHandler",
                              *(undefined4 *)(iVar6 + 0x20));
        }
        if ((-1 < *(int *)(iVar6 + 0x68) << 0x16) || (-1 < *(int *)(param_1 + 0x48) << 0x18))
        goto LAB_001755fe;
        *(undefined4 *)(iVar6 + 0x1c) = 1;
        sendCodecSupport(param_1);
        goto LAB_00175572;
      }
      if (iVar4 == 1) {
LAB_001755fe:
        *(undefined4 *)(iVar6 + 0x1c) = 2;
        sendCindSupport(param_1);
        goto LAB_00175572;
      }
      if (iVar4 == 2) {
        *(undefined4 *)(iVar6 + 0x1c) = 3;
        sendCindStatus(param_1);
        goto LAB_00175572;
      }
      if (iVar4 != 3) {
        if (iVar4 == 4) goto LAB_00175634;
        if (iVar4 != 5) {
          if (iVar4 == 6) {
            *(undefined4 *)(iVar6 + 0x1c) = 7;
            queryAgSupportedHfInd(param_1);
          }
          else if (iVar4 == 7) {
            *(undefined4 *)(iVar6 + 0x1c) = 8;
            queryAgEnabledHfInd(param_1);
          }
          else {
            if (iVar4 == 8) goto LAB_001754ea;
            uVar2 = 0;
          }
          goto LAB_00175572;
        }
        if ((-1 < *(int *)(iVar6 + 0x78) << 0x17) || (-1 < *(int *)(iVar6 + 0x68) << 0x15)) {
LAB_001754ea:
          if (*(char *)(iVar6 + 0x12) != '\0') {
            CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar6 + 8),0);
            CsrBtCmPutMessageDownstream();
            goto LAB_00175572;
          }
          *(undefined4 *)(iVar6 + 0x1c) = 9;
          CsrBtHfSendHfHouseCleaning(param_1);
          *(undefined1 *)(*(int *)(iVar6 + 0x84) + 1) = 0;
          if (*(byte *)(iVar6 + 0xe) - 2 < 2) {
            *(undefined1 *)(iVar6 + 4) = 3;
          }
          else {
            *(undefined1 *)(iVar6 + 4) = 2;
            *(undefined4 *)(iVar6 + 0x1c) = 0xb;
          }
          goto LAB_00175560;
        }
LAB_0017567e:
        *(undefined4 *)(iVar6 + 0x1c) = 6;
        sendHfSupportedHfInd(param_1);
        goto LAB_00175572;
      }
      if (*(int *)(param_1 + 0x3c) << 0x1c < 0) {
LAB_00175634:
        *(undefined4 *)(iVar6 + 0x1c) = 9;
        CsrBtHfSendHfHouseCleaning(param_1);
        uVar3 = 0;
        *(undefined1 *)(*(int *)(iVar6 + 0x84) + 1) = 0;
        uVar5 = *(byte *)(iVar6 + 0xe) - 2;
        if (uVar5 < 2) {
          *(undefined1 *)(iVar6 + 4) = 3;
        }
        else {
          uVar3 = 2;
          *(undefined4 *)(iVar6 + 0x1c) = 0xb;
        }
        if (1 < uVar5) {
          *(undefined1 *)(iVar6 + 4) = uVar3;
        }
        if (((*(int *)(iVar6 + 0x78) << 0x1e < 0) && (*(int *)(iVar6 + 0x68) << 0x1f < 0)) &&
           (-1 < *(int *)(param_1 + 0x3c) << 0x1b)) {
          *(undefined4 *)(iVar6 + 0x1c) = 5;
          sendCallHoldStatus(param_1);
          goto LAB_00175572;
        }
        if ((*(int *)(iVar6 + 0x78) << 0x17 < 0) && (*(int *)(iVar6 + 0x68) << 0x15 < 0))
        goto LAB_0017567e;
        goto LAB_00175560;
      }
      *(undefined4 *)(iVar6 + 0x1c) = 4;
      sendSetCmer(param_1,1);
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"soldier snd pre");
      }
LAB_0017556c:
      uVar2 = 1;
      CsrBtHfAcceptIncomingSco(param_1);
    }
  }
LAB_00175572:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017573a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}
