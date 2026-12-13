// 功能：通过过程链接表转发对 __gettimeofday 的调用。
// 名称：__gettimeofday
// 地址：0x420f45b8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __gettimeofday(void)

{
  __gettimeofday();
  return;
}
