// 功能：通过过程链接表转发对 CH_Reset 的调用。
// 名称：CH_Reset
// 地址：0xe1610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_Reset(void)

{
  CH_Reset();
  return;
}
