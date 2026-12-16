// 功能：将调用转交给 __cxa_throw，不传入参数。
// 名称：_ITM_cxa_throw
// 地址：0x16144
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_cxa_throw(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_throw();
  return;
}
