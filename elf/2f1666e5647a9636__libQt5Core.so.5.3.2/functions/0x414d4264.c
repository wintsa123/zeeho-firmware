// 功能：将调用转交给 instance。
// 名称：instance
// 地址：0x414d4264
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::instance() */

void QUnifiedTimer::instance(void)

{
  instance(true);
  return;
}
