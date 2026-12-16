// 功能：通过过程链接表转发对 errx 的调用。
// 名称：errx
// 地址：0x15c10
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void errx(void)

{
  errx();
  return;
}
