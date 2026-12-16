// 功能：通过过程链接表转发对 __gmtime_r 的调用。
// 名称：__gmtime_r
// 地址：0x1221c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __gmtime_r(void)

{
  __gmtime_r();
  return;
}
