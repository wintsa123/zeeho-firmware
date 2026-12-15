// 功能：实现 CsrBtHfCopsHandler：处理相关业务逻辑；调用 CsrBtHfSendHfCurrentOperatorSelectionCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfCopsHandler
// 地址：0x17597c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCopsHandler(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  CsrBtHfSendHfCurrentOperatorSelectionCfm();
  bVar2 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x1c) = 0xb;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
