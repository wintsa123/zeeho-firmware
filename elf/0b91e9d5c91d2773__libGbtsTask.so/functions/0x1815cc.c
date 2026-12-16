// 功能：实现 CsrBtSppConnectedStateSppDataReqHandler：处理相关业务逻辑；调用 CsrBtCmDataReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppDataReqHandler
// 地址：0x1815cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDataReqHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmDataReq_struct
            (*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(*(int *)(param_1 + 0x4c) + 4),
             *(undefined4 *)(*(int *)(param_1 + 0x4c) + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
