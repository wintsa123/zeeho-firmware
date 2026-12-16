// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：FUN_001b5198
// 地址：0x1b5198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b5198(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 byte param_6,undefined1 param_7,undefined4 param_8,undefined4 param_9,
                 undefined2 param_10,undefined1 param_11,undefined1 param_12,undefined1 param_13)

{
  void *__s;
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined **ppuVar4;
  ushort *puVar5;
  undefined8 uVar6;
  undefined1 local_38;
  undefined1 local_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  ppuVar4 = &__DT_PLTGOT;
  local_2c = __stack_chk_guard;
  puVar5 = *(ushort **)(param_1 + 0x154);
  local_34 = param_3;
  uStack_30 = param_4;
  if (*(ushort **)(param_1 + 0x154) == (ushort *)0x0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x30,&__DT_PLTGOT);
    *(undefined2 **)(param_1 + 0x154) = puVar3;
  }
  else {
    while( true ) {
      if (*puVar5 == param_2) {
        uVar6 = CsrBtBdAddrEq(puVar5 + 2,&local_34);
        ppuVar4 = (undefined **)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) {
          CsrPmemFree(param_5);
          CsrPmemFree(param_8);
          CsrPmemFree(param_9);
          *(undefined4 *)(param_1 + 0x168) = 0;
          CsrBtCmSdcCloseIndMsgSend(param_2,*(undefined1 *)(param_1 + 0x16c),param_3,param_4,1,0xc);
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "searchRequestHandler",0x207);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
          goto LAB_001b537a;
        }
      }
      if (*(ushort **)(puVar5 + 0x14) == (ushort *)0x0) break;
      puVar5 = *(ushort **)(puVar5 + 0x14);
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0x30,ppuVar4);
    *(undefined2 **)(puVar5 + 0x14) = puVar3;
  }
  __s = (void *)CsrPmemAlloc((uint)param_6 << 2);
  puVar3[0x10] = (ushort)param_6;
  *(void **)(puVar3 + 0xe) = __s;
  memset(__s,0,(uint)param_6 << 2);
  *(undefined4 *)(puVar3 + 0x14) = 0;
  *(undefined1 *)(puVar3 + 0x12) = param_11;
  *(undefined1 *)((int)puVar3 + 0x23) = 0;
  *(undefined4 *)(puVar3 + 6) = param_5;
  *(undefined4 *)(puVar3 + 8) = param_8;
  *(undefined4 *)(puVar3 + 10) = param_9;
  puVar3[0xc] = param_10;
  *(undefined1 *)(puVar3 + 0x11) = param_7;
  *puVar3 = (short)param_2;
  *(undefined4 *)(puVar3 + 2) = local_34;
  *(undefined4 *)(puVar3 + 4) = uStack_30;
  *(undefined1 *)((int)puVar3 + 0x25) = param_12;
  *(undefined1 *)(puVar3 + 0x13) = param_13;
  *(byte *)(param_1 + 0x164) = param_6 - 1;
  *(undefined2 *)(param_1 + 0x15c) = 0;
  *(undefined2 **)(param_1 + 0x158) = puVar3;
  iVar1 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,param_3,param_4);
  *(undefined1 *)(param_1 + 0x163) = 0;
  *(undefined1 *)(param_1 + 0x16e) = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s numOfConnection=%d","searchRequestHandler",iVar1);
  }
  if (iVar1 == 0) {
    local_36 = 0;
    local_38 = 0;
    local_37 = local_38;
    iVar1 = isCacheParamsKnown(param_1,param_3,param_4,&local_36,&local_38,&local_37);
    if (iVar1 == 0) {
      CsrBtCmSdcStartHandler(param_1,param_3,param_4);
    }
    else {
      *(undefined4 *)(param_1 + 0x168) = 0x28;
      CsrBtCmDmWriteCacheParamsReqSend(3,param_3,param_4,local_36,local_38,local_37);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x168) = 0x28;
    *(undefined1 *)(param_1 + 0x16d) = 0;
    CsrBtCmDmModeChangeReqMsgSend(3,0,0,param_3,param_4);
  }
LAB_001b537a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
