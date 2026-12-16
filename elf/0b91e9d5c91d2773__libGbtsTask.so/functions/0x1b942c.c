// 功能：实现 CsrBtBslRegisterStateBslRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmReadLocalBdAddrReq_struct、CsrBtCmMsgTransport、__stack_chk_fail、StateChange，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslRegisterStateBslRegisterReqHandler
// 地址：0x1b942c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslRegisterStateBslRegisterReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xb8) + 4);
  *(undefined2 *)(param_1 + 0xd8) = *(undefined2 *)(*(int *)(param_1 + 0xb8) + 2);
  *(undefined2 *)(param_1 + 0xda) = uVar1;
  CsrBtCmReadLocalBdAddrReq_struct(CSR_BT_BSL_IFACEQUEUE);
  CsrBtCmMsgTransport();
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  StateChange(param_1,1);
  return;
}
