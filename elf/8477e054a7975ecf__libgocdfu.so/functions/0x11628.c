// 功能：通过过程链接表转发对 smProgress 的调用。
// 名称：smProgress
// 地址：0x11628
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smProgress(void)

{
  smProgress();
  return;
}
