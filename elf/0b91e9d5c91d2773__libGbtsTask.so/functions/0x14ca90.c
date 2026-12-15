// 功能：实现 CsrBtHiddCmConnectAcceptConnectingHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtBdAddrEq、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0014cba6、LAB_0014caf8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmConnectAcceptConnectingHandler
// 地址：0x14ca90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmConnectAcceptConnectingHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0x18) == 0xc0000) {
    piVar6 = (int *)(iVar5 + 0x10);
    CsrBtCmLogicalChannelTypeReq_struct
              (2,*piVar6,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 4));
    CsrBtCmMsgTransport();
    iVar4 = CsrBtBdAddrEq(param_1 + 4,piVar6);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar5 + 0x14);
      param_1[4] = *piVar6;
      param_1[5] = iVar4;
    }
    if (*(short *)(iVar5 + 8) != 0x11) {
      if ((*(char *)((int)param_1 + 0x7b) != '\0') || ((char)param_1[0x1f] != '\0')) {
        CsrBtCml2caDisconnectReq_struct(param_1[0x19],0);
        if (iVar3 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_0014cba6;
      }
      uVar1 = *(undefined2 *)(iVar5 + 0xc);
      uVar2 = *(undefined2 *)(iVar5 + 0xe);
      param_1[0x19] = *(int *)(iVar5 + 4);
      *(undefined2 *)(param_1 + 0x18) = uVar1;
      *(undefined2 *)((int)param_1 + 0x62) = uVar2;
      if (param_1[0x12] != 0) {
        CsrBtHiddStatusIndSend(param_1,1);
        param_1[0x21] = 6;
        FUN_0014be58(param_1);
      }
      goto LAB_0014caf8;
    }
    uVar1 = *(undefined2 *)(iVar5 + 0xc);
    uVar2 = *(undefined2 *)(iVar5 + 0xe);
    param_1[0x12] = *(int *)(iVar5 + 4);
    *(undefined2 *)(param_1 + 0x11) = uVar1;
    *(undefined2 *)((int)param_1 + 0x46) = uVar2;
  }
  else {
    if (*(char *)((int)param_1 + 0x7b) == '\0') {
      uVar1 = *(undefined2 *)(iVar5 + 0x1a);
      *(undefined2 *)((int)param_1 + 0x72) = *(undefined2 *)(iVar5 + 0x18);
      *(undefined2 *)(param_1 + 0x1d) = uVar1;
      if (*(char *)((int)param_1 + 0x7a) == '\0') goto LAB_0014cab4;
      CsrSchedTimerCancel(param_1[0x1a],0,0);
      iVar5 = param_1[0x12];
      *(undefined1 *)((int)param_1 + 0x7a) = 0;
    }
    else {
LAB_0014cab4:
      iVar5 = param_1[0x12];
    }
    if (iVar5 != 0) {
      CsrBtCml2caDisconnectReq_struct(iVar5,0);
      CsrBtCmPutMessageDownstream();
LAB_0014caf8:
      if (*(char *)((int)param_1 + 0x7a) != '\0') {
        CsrSchedTimerCancel(param_1[0x1a],0);
        *(undefined1 *)((int)param_1 + 0x7a) = 0;
      }
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0014cba6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
