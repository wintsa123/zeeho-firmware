// 功能：将调用转交给 uncompress2，不传入参数。
// 名称：uncompress
// 地址：0x4215b8a0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void uncompress(void)

{
  uncompress2();
  return;
}
