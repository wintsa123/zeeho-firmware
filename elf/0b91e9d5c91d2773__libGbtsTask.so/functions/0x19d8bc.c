// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2、CsrBtCmDmWriteLpSettingsOnlyMssMsgSend、CsrBtBdAddrEq、CsrBtCmSdcStartHandler、CsrBtCmDmLocalQueueHandler，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 LAB_0019d912，根…
// 名称：FUN_0019d8bc
// 地址：0x19d8bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019d8bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_2 == 0 || param_5 != '\0') {
    local_34 = param_3;
    uStack_30 = param_4;
    iVar1 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2(param_1,&local_34,1,8);
    if (iVar1 != 0) {
      uVar4 = 0;
      *(undefined1 *)(*(int *)(iVar1 + 0xc) + 0x28) = 0;
LAB_0019d912:
      CsrBtCmDmWriteLpSettingsOnlyMssMsgSend(param_1,param_3,param_4,uVar4);
      goto LAB_0019d92e;
    }
    for (piVar6 = *(int **)(param_1 + 0x5f8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar1 = piVar6[3];
      if ((iVar1 != 0) && (iVar2 = CsrBtBdAddrEq(&local_34,iVar1 + 0x38), iVar2 != 0)) {
        uVar5 = *(uint *)(iVar1 + 4);
        if ((uVar5 & 0xfffffffb) == 0x10) {
          if (param_5 != '\0') {
            if (uVar5 == 0x14) {
              *(undefined4 *)(iVar1 + 4) = 0x15;
              *(undefined2 *)(param_1 + 0x1a0) = param_6;
              *(undefined2 *)(param_1 + 0x1a2) = param_7;
            }
          }
        }
        else if (uVar5 != 0x15) goto LAB_0019d990;
        uVar4 = 1;
        *(undefined1 *)(iVar1 + 0x4c) = 0;
        goto LAB_0019d912;
      }
LAB_0019d990:
    }
    iVar1 = param_1 + 0x630;
    iVar2 = 0;
    do {
      iVar3 = CsrBtBdAddrEq(&local_34,iVar1);
      if ((iVar3 != 0) && (*(int *)(iVar1 + -4) == 0x1d || *(int *)(iVar1 + -4) == 0x22)) {
        uVar4 = 2;
        *(undefined1 *)(iVar2 * 0x30 + param_1 + 0x63a) = 0;
        goto LAB_0019d912;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (iVar2 != 8);
    if (((*(int *)(param_1 + 0x154) != 0) && (*(int *)(param_1 + 0x168) == 0x28)) &&
       (iVar1 = CsrBtBdAddrEq(&local_34,*(int *)(param_1 + 0x158) + 4), iVar1 != 0)) {
      CsrBtCmSdcStartHandler(param_1,param_3,param_4);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_0019d92e;
    }
    CsrBtCmDmLocalQueueHandler();
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "requestConnectOrDoneStateHandler",0x10f);
    }
  }
  else {
    CsrBtCmDmLocalQueueHandler();
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "requestConnectOrDoneStateHandler",0x115);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
LAB_0019d92e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
