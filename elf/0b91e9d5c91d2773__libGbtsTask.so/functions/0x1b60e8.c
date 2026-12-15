// 功能：调用 CsrBtCmSdcCloseIndMsgSend 发送指示消息。
// 名称：CsrBtCmSdcCloseSearchIndHandler
// 地址：0x1b60e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcCloseSearchIndHandler(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x154) == 0) goto LAB_001b6182;
  puVar7 = *(undefined2 **)(param_1 + 0x158);
  uVar2 = *(undefined4 *)(puVar7 + 2);
  uVar4 = *(undefined4 *)(puVar7 + 4);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    uVar1 = puVar7[5];
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0x1cc),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(puVar7 + 4),
             *(uint *)(puVar7 + 2));
    __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d addr:%s",0x473,
                        (char *)(iVar3 + 0x1cc));
  }
  if (*(char *)(puVar7 + 0x11) == '\0') {
    if (*(char *)(param_1 + 0x16e) == '\0') {
      iVar3 = *(int *)(param_1 + 0x168);
      if (iVar3 != 0x2b) goto LAB_001b61a8;
      uVar5 = 0xc;
      uVar6 = 0;
    }
    else {
LAB_001b613a:
      uVar5 = 0xc;
      *(undefined1 *)(param_1 + 0x16e) = 0;
      uVar6 = 3;
    }
LAB_001b6144:
    CsrBtCmSdcCloseIndMsgSend(*puVar7,*(undefined1 *)(param_1 + 0x16c),uVar2,uVar4,uVar6,uVar5);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d",0x4cf);
    }
    removeElementFromSdcList(param_1);
    CsrBtCmModeChangeReqMsgSend(param_1,uVar2,uVar4);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdcCloseSearchIndHandler",0x4d3);
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x168);
    if (iVar3 != 0x2b) {
      if (*(char *)(param_1 + 0x16e) != '\0') goto LAB_001b613a;
LAB_001b61a8:
      if (iVar3 == 0x29) {
        if (*(int *)(param_1 + 0x1a0) == 0x80000) {
          uVar5 = 0xc;
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined2 *)(param_1 + 0x1a0);
          uVar5 = *(undefined2 *)(param_1 + 0x1a2);
        }
      }
      else {
        uVar5 = 0xc;
        uVar6 = 5;
      }
      goto LAB_001b6144;
    }
    if (*(char *)(param_1 + 0x16e) == '\0') {
      CsrBtCmSdcCloseIndMsgSend(*puVar7,*(undefined1 *)(param_1 + 0x16c),uVar2,uVar4,0,0xc);
    }
    else {
      if (*(char *)((int)puVar7 + 0x23) != '\0') {
        local_30[0] = 0;
        local_2c = uVar2;
        uStack_28 = uVar4;
        dm_acl_close_req(local_30,0,0);
      }
      *(undefined1 *)(param_1 + 0x16e) = 0;
      CsrBtCmSdcCloseIndMsgSend(*puVar7,*(undefined1 *)(param_1 + 0x16c),uVar2,uVar4,3,0xc);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"BtCmSdcCloseSearchIndHandler %d",0x492);
      }
      removeElementFromSdcList(param_1);
      CsrBtCmModeChangeReqMsgSend(param_1,uVar2,uVar4);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmSdcCloseSearchIndHandler",0x49f);
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  *(undefined4 *)(param_1 + 0x168) = 0;
LAB_001b6182:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
