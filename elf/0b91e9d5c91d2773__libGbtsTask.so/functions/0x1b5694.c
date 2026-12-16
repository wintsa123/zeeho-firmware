// 功能：调用 CsrBtCmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmSdcReleaseResourcesReqHandler
// 地址：0x1b5694
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcReleaseResourcesReqHandler(int *param_1)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined2 *puVar7;
  short *psVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;

  iVar9 = *param_1;
  puVar11 = (undefined4 *)(iVar9 + 4);
  psVar8 = (short *)param_1[0x55];
  local_38 = *puVar11;
  uStack_34 = *(undefined4 *)(iVar9 + 8);
  sVar2 = *(short *)(iVar9 + 2);
  local_24 = __stack_chk_guard;
  do {
    if (psVar8 == (short *)0x0) {
LAB_001b5704:
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmSdcReleaseResourcesReqHandler",0x30c);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      uVar3 = *(undefined2 *)(iVar9 + 2);
      uVar5 = *(undefined1 *)(iVar9 + 0xc);
      uVar10 = *(undefined4 *)(iVar9 + 4);
      uVar1 = *(undefined1 *)(iVar9 + 8);
      uVar4 = *(undefined2 *)(iVar9 + 10);
      puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)(puVar7 + 1) = uVar5;
      *(undefined4 *)(puVar7 + 2) = uVar10;
      *(undefined1 *)(puVar7 + 4) = uVar1;
      puVar7[5] = uVar4;
      *puVar7 = 0x8106;
      CsrSchedMessagePut(uVar3,0x104,puVar7);
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if ((*psVar8 == sVar2) && (iVar6 = CsrBtBdAddrEq(psVar8 + 2,&local_38), iVar6 != 0)) {
      param_1[0x56] = (int)psVar8;
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmSdcReleaseResourcesReqHandler");
      }
      if (*(char *)(param_1[0x56] + 0x23) != '\0') {
        local_2c = *puVar11;
        uStack_28 = *(undefined4 *)(iVar9 + 8);
        local_30[0] = 0;
        dm_acl_close_req(local_30,0,0);
      }
      removeElementFromSdcList(param_1);
      CsrBtCmModeChangeReqMsgSend(param_1,*puVar11,*(undefined4 *)(iVar9 + 8));
      goto LAB_001b5704;
    }
    psVar8 = *(short **)(psVar8 + 0x14);
  } while( true );
}
