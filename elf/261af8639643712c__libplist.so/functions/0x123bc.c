// 功能：通过过程链接表转发对 localtime64_r 的调用。
// 名称：localtime64_r
// 地址：0x123bc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void localtime64_r(void)

{
  localtime64_r();
  return;
}
