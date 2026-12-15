// 功能：调用 CsrBtCmL2caModeChangeIndMsgSend 发送指示消息。
// 名称：CsrBtCmL2caConnectAcceptCfmHandler
// 地址：0x1aa364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConnectAcceptCfmHandler(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 *puVar14;
  undefined1 uStack_31;
  uint local_30;
  int local_2c;

  puVar14 = *(undefined2 **)(param_2 + 0xc);
  uVar1 = *puVar14;
  uVar5 = puVar14[0x38];
  uVar11 = *(undefined4 *)(puVar14 + 8);
  uVar2 = puVar14[6];
  uVar6 = puVar14[0x21];
  local_2c = __stack_chk_guard;
  uVar3 = puVar14[5];
  uVar4 = *(undefined1 *)(puVar14 + 0x1e);
  uVar7 = puVar14[0x20];
  uVar8 = puVar14[0x1f];
  uVar12 = *(undefined4 *)(puVar14 + 0x1c);
  puVar9 = (undefined2 *)CsrPmemAlloc(0x20);
  puVar9[4] = uVar3;
  *(undefined4 *)(puVar9 + 2) = uVar11;
  puVar9[5] = uVar2;
  *(undefined4 *)(puVar9 + 8) = uVar12;
  *(undefined1 *)(puVar9 + 10) = uVar4;
  puVar9[6] = uVar7;
  puVar9[0xb] = uVar8;
  puVar9[0xe] = uVar5;
  puVar9[7] = uVar6;
  puVar9[0xc] = (short)param_3;
  puVar9[0xd] = (short)param_4;
  *puVar9 = 0x8202;
  CsrSchedMessagePut(uVar1,0x104,puVar9);
  if (param_3 == 0 && param_4 == 0xc) {
    returnAclConnectionElement
              (param_1,*(undefined4 *)(puVar14 + 0x1c),*(undefined4 *)(puVar14 + 0x1e),&local_30);
    if (local_30 != 0) {
      uVar11 = *(undefined4 *)(local_30 + 0x1c);
      uVar12 = *(undefined4 *)(local_30 + 0x20);
      uVar13 = *(undefined4 *)(local_30 + 0x16);
      *(undefined4 *)(puVar14 + 0x27) = *(undefined4 *)(local_30 + 0x12);
      *(undefined4 *)(puVar14 + 0x29) = uVar13;
      *(undefined4 *)(puVar14 + 0x2c) = uVar11;
      *(undefined4 *)(puVar14 + 0x2e) = uVar12;
      if (*(char *)(puVar14 + 0x26) != *(char *)(local_30 + 0x77)) {
        *(char *)(puVar14 + 0x26) = *(char *)(local_30 + 0x77);
        CsrBtCmL2caModeChangeIndMsgSend
                  (puVar14,*(undefined2 *)(local_30 + 0x66),*(undefined1 *)(local_30 + 0x77),0,0xc);
      }
    }
    cmDmAclKickRoleSwitch(param_1);
    CsrBtCmL2caDataStart(param_1,puVar14);
    CsrBtCmDmLocalQueueHandler();
    iVar10 = ap_is_log_enable();
  }
  else {
    numberOfSecurityRegister
              (param_1,puVar14[5],*(undefined4 *)(puVar14 + 0x1c),*(undefined4 *)(puVar14 + 0x1e),
               &uStack_31,&local_30);
    if ((local_30 & 0xff) == 1) {
      CsrBtScDeregisterReqSend(2,puVar14[5]);
    }
    CsrBtCmL2capClearL2capTableIndex(param_1,param_2 + 0xc);
    iVar10 = ap_is_log_enable();
  }
  if ((iVar10 != 0) && (iVar10 = get_log_level(), 1 < iVar10)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmL2caConnectAcceptCfmHandler",0x11e);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
