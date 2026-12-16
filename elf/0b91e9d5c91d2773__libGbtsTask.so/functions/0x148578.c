// 功能：实现 CsrBtHidhCancelConnectAcceptReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCml2caCancelConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail、CsrBtHidhCancelConnectAcceptCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCancelConnectAcceptReqHandler
// 地址：0x148578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCancelConnectAcceptReqHandler(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x24);
  uVar3 = (uint)*(byte *)(iVar6 + 2);
  if (uVar3 < 7) {
    iVar5 = *(int *)(param_1 + uVar3 * 0x78 + 0x28);
    if (iVar5 == 0x11) {
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x11,0);
      CsrBtCmPutMessageDownstream();
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,0);
      CsrBtCmPutMessageDownstream();
      bVar7 = iVar1 != __stack_chk_guard;
      *(undefined4 *)(param_1 + (uint)*(byte *)(iVar6 + 2) * 0x78 + 0x28) = 0x17;
      if (bVar7) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (iVar5 == 0x15) {
      uVar2 = *(undefined2 *)(param_1 + 4);
      uVar4 = 8;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 4);
      uVar4 = 10;
    }
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 4);
    uVar4 = 7;
  }
  CsrBtHidhCancelConnectAcceptCfmSend(uVar2,uVar3,uVar4,0x1a);
  return;
}
