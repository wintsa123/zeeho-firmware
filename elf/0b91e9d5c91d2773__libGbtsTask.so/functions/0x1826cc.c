// 功能：实现 CsrBtSppNotConnectedCmDataIndHandler：处理相关业务逻辑；调用 CsrPmemFree、CsrBtCmDataRes_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppNotConnectedCmDataIndHandler
// 地址：0x1826cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppNotConnectedCmDataIndHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x4c);
  CsrPmemFree(*(undefined4 *)(iVar2 + 0xc));
  CsrBtCmDataRes_struct(*(undefined4 *)(iVar2 + 4));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
