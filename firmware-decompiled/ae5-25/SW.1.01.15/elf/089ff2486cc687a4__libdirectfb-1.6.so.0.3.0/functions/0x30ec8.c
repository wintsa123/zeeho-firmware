// 功能：通过过程链接表转发对 fusion_kill 的调用。
// 名称：fusion_kill
// 地址：0x30ec8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_kill(void)

{
  fusion_kill();
  return;
}
