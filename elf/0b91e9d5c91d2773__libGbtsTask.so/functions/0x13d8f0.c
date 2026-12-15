// 功能：实现 CsrBtFflush：处理相关业务逻辑；调用 CsrFileFlush、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFflush
// 地址：0x13d8f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFflush(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrFileFlush();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
