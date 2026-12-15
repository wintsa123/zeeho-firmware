// 功能：通过过程链接表转发对 smReset 的调用。
// 名称：smReset
// 地址：0x11484
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smReset(void)

{
  smReset();
  return;
}
