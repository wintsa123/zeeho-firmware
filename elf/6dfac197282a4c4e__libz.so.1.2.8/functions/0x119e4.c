// 功能：通过过程链接表转发对 gzwrite 的调用。
// 名称：gzwrite
// 地址：0x119e4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzwrite(void)

{
  gzwrite();
  return;
}
