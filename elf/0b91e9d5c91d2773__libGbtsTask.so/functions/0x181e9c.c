// 功能：实现 CsrBtSppDeOrActivatedStateCmConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtPortParDefault、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_00181f44、LAB_00181ff0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppDeOrActivatedStateCmConnectAcceptCfmHandler
// 地址：0x181e9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDeOrActivatedStateCmConnectAcceptCfmHandler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  CsrBtPortParDefault(&local_30);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (*(char *)(param_1 + 6) == '\x04') {
    if (*(int *)(iVar2 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct
                (1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                 *(undefined4 *)(iVar2 + 0xc));
      CsrBtCmMsgTransport();
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar2 + 0xc),0);
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(param_1 + 0xe) = 1;
    }
    goto LAB_00181f44;
  }
  cVar3 = *(char *)(param_1 + 0x9d);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_1 + 0x9e) = 0;
    if (*(int *)(iVar2 + 0x14) == 0xc0000) {
      CsrBtCmLogicalChannelTypeReq_struct
                (1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                 *(undefined4 *)(iVar2 + 0xc));
      CsrBtCmMsgTransport();
      FUN_00180260(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                   *(undefined2 *)(iVar2 + 0x12),0,local_30,uStack_2c,uStack_28,0,0xe);
      cVar3 = *(char *)(param_1 + 0x9d);
    }
    else {
      FUN_00180260(param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                   *(undefined2 *)(iVar2 + 0x12),0,local_30,uStack_2c,uStack_28,
                   *(undefined2 *)(iVar2 + 0x14),*(undefined2 *)(iVar2 + 0x16));
      cVar3 = *(char *)(param_1 + 0x9d);
    }
    if (*(int *)(iVar2 + 0x14) == 0xc0000) {
      *(undefined1 *)(param_1 + 6) = 3;
      *(undefined1 *)(param_1 + 0x60) = 0;
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
      if (*(int *)(param_1 + 0x28) == -1) {
LAB_00181ff0:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0xc);
      }
      if (cVar3 != '\0') goto LAB_00181fd2;
      uVar1 = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
      FUN_001800c4(param_1,1,*(undefined2 *)(iVar2 + 0x12),*(undefined4 *)(iVar2 + 4),
                   *(undefined4 *)(iVar2 + 8));
    }
    else {
      *(undefined1 *)(param_1 + 6) = 1;
      if (cVar3 != '\0') goto LAB_00181f2a;
      *(undefined1 *)(param_1 + 0xe) = 0;
    }
  }
  else if (*(int *)(iVar2 + 0x14) == 0xc0000) {
    *(undefined1 *)(param_1 + 6) = 3;
    *(undefined1 *)(param_1 + 0x60) = 0;
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
    if (*(int *)(param_1 + 0x28) == -1) goto LAB_00181ff0;
LAB_00181fd2:
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar2 + 0xc),0);
    CsrBtCmPutMessageDownstream();
    uVar1 = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    *(undefined1 *)(param_1 + 0xe) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
LAB_00181f2a:
    FUN_00180338(param_1);
  }
  CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),0);
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined2 *)(param_1 + 0x2c) = 0;
LAB_00181f44:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
