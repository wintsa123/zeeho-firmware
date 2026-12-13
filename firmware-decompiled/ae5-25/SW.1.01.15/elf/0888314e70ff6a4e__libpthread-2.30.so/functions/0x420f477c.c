// 功能：通过过程链接表转发对 __clock_gettime 的调用。
// 名称：__clock_gettime
// 地址：0x420f477c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __clock_gettime(void)

{
  __clock_gettime();
  return;
}
