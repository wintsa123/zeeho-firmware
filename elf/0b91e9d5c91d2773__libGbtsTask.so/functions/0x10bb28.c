// 功能：实现 CsrBtAppAvrcpResetRxPayload：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAppAvrcpResetRxPayload
// 地址：0x10bb28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppAvrcpResetRxPayload(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != (undefined4 *)0x0 && param_2 != (undefined2 *)0x0) {
    CsrPmemFree(*param_1);
    *param_1 = 0;
    *param_2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
