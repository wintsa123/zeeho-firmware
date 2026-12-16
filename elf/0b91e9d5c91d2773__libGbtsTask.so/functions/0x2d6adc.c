// 功能：实现 CsrBtGattConnFsmParamFailed：处理相关业务逻辑；调用 CsrCmnListElementRemove、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmParamFailed
// 地址：0x2d6adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmParamFailed(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrCmnListElementRemove(*param_1 + 0x40);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
