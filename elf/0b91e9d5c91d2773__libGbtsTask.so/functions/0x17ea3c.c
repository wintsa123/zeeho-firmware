// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtHfSendHfDisconnectInd、CsrBtHfSendHfServiceConnectInd，使用字符串 "BtHfUtilCarryOnAfterSdp resultCode:0x%x,0x%04…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0017ea3c
// 地址：0x17ea3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0017ea3c(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtHfUtilCarryOnAfterSdp resultCode:0x%x,0x%04x",param_2,
                        param_3);
  }
  if (param_2 == 0 && param_3 == 0x10) {
    if (*(char *)((int)param_1 + 0x12) == '\0') {
      if (*(char *)((int)param_1 + 0xa6) != '\0') {
        if (*(char *)((int)param_1 + 0x13) != '\0') goto LAB_0017eba4;
        if ((char)param_1[1] == '\x02') {
          CsrBtHfSendHfDisconnectInd(iVar4,9,0x10);
        }
        else {
          CsrBtHfSendHfServiceConnectInd();
        }
        goto LAB_0017eb0a;
      }
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        if (1 < *(byte *)((int)param_1 + 0x76)) {
          if (iVar3 == __stack_chk_guard) {
            return;
          }
          goto LAB_0017eca4;
        }
        param_1[8] = 1;
        if (*(byte *)((int)param_1 + 0x76) == 1) {
          CsrBtHfCancelAcceptOnConnectingChannel(param_1);
        }
        if (-1 < *(int *)(iVar4 + 0x3c) << 0xf) goto LAB_0017ebc0;
        *(undefined1 *)(param_1 + 1) = 2;
        param_1[7] = 9;
        goto LAB_0017eac8;
      }
      CsrBtHfSaveQueueCleanUp(iVar4);
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined1 *)((int)param_1 + 0xe) = 0xab;
      if (*(char *)((int)param_1 + 0x76) == '\x01') {
        CsrBtHfSendHfDisconnectInd(iVar4,0,0x10);
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x13) == '\0') {
        CsrBtCmDisconnectReq_struct(param_1[2]);
        if (iVar3 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_0017eca4;
      }
LAB_0017eba4:
      CsrBtHfSendHfDisconnectInd(iVar4,0,0x10);
LAB_0017eb0a:
      CsrBtHfSaveQueueCleanUp(iVar4);
      *(undefined1 *)((int)param_1 + 0xe) = 0xab;
      *(undefined1 *)(param_1 + 1) = 0;
    }
    CsrBtHfAllowConnectCheck(iVar4);
  }
  else {
    if ((*(char *)((int)param_1 + 0x13) == '\0') && (*(char *)((int)param_1 + 0xa6) == '\0')) {
      if (*(char *)((int)param_1 + 0x76) != '\0') {
        CsrBtHfSaveQueueCleanUp(iVar4);
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar1 = *(ushort *)((int)param_1 + 0x1a);
          iVar2 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar2 + 0x17c),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(param_1 + 6),param_1[5]);
          __android_log_print(4,&DAT_002fd634,"::BtHfUtilCarryOnAfterSdp addr:%s id=%d",
                              (char *)(iVar2 + 0x17c),*(undefined4 *)(iVar4 + 0x28));
        }
        CsrBtHfSendHfServiceConnectInd(iVar4,7,0x10);
        iVar2 = __stack_chk_guard;
        *(undefined1 *)((int)param_1 + 0xe) = 0xab;
        *(undefined1 *)(param_1 + 1) = 0;
        if (iVar3 == iVar2) {
          CsrBtHfAllowConnectCheck(iVar4);
          return;
        }
        goto LAB_0017eca4;
      }
      *(undefined1 *)(param_1 + 0x1b) = 0;
      iVar2 = *(int *)(iVar4 + 0x3c);
      param_1[0x1a] = 9;
      param_1[8] = 1;
      if (-1 < iVar2 << 0xf) {
LAB_0017ebc0:
        iVar2 = __stack_chk_guard;
        if (iVar3 == __stack_chk_guard) {
          iVar3 = *(int *)(iVar4 + 0x20) + *(int *)(iVar4 + 0x28) * 0xe8;
          if (*(short *)(iVar3 + 0x96) == 0x96) {
            *(undefined4 *)(iVar3 + 0x1c) = 2;
            *(undefined4 *)(iVar3 + 0x20) = 2;
            sendCindSupport();
          }
          else {
            *(undefined4 *)(iVar3 + 0x1c) = 0;
            sendBrsf();
          }
          if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          goto LAB_000e4480;
        }
        goto LAB_0017eca4;
      }
      param_1[7] = 9;
      *(undefined1 *)(param_1 + 1) = 2;
LAB_0017eac8:
      CsrBtHfSendHfServiceConnectInd(iVar4,0,0x10);
      CsrBtHfAcceptIncomingSco(iVar4);
      if (iVar3 == __stack_chk_guard) {
LAB_000e4480:
        CsrBtHfCancelAcceptCheck(iVar4);
        return;
      }
      goto LAB_0017eca4;
    }
    CsrBtHfSaveQueueCleanUp(iVar4);
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0xab;
    CsrBtHfAllowConnectCheck(iVar4);
    if (*(char *)((int)param_1 + 0x76) == '\x01') {
      if (*(char *)((int)param_1 + 0xa6) != '\0') goto LAB_0017eb5a;
      CsrBtHfSendHfServiceConnectInd(iVar4,8,0x10);
    }
    else if (*(char *)((int)param_1 + 0xa6) != '\0') {
LAB_0017eb5a:
      CsrBtHfSendHfServiceConnectInd(iVar4,9,0x10);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    CsrBtHfInitInstanceData(param_1);
    return;
  }
LAB_0017eca4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
