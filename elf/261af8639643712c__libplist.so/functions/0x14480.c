// 功能：将调用转交给 mktime64，不传入参数。
// 名称：timelocal64
// 地址：0x14480
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void timelocal64(void)

{
  mktime64();
  return;
}
