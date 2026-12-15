// 功能：实现 CsrBtHfDeactivateStateCmDataIndHandler：处理相关业务逻辑；调用 CsrBtCmDataRes_struct、CsrBtCmPutMessageDownstream、CsrBtHfSetCurrentConnIndexFromConnId、CsrBtCmDisconnectReq_struct、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfDeactivateStateCmDataIndHandler
// 地址：0x17a50c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfDeactivateStateCmDataIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  CsrBtCmDataRes_struct(*(undefined4 *)(iVar3 + 4));
  CsrBtCmPutMessageDownstream();
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar3 + 4));
  if (((iVar2 != 0) &&
      (iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar2 + 4) == '\x01')) && (*(char *)(iVar2 + 0xf) == '\x02')) {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar3 + 4),0);
    CsrBtCmPutMessageDownstream();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 0xc));
  return;
}
