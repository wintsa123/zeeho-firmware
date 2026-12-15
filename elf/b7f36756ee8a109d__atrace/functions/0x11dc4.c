// 功能：通过过程链接表转发对 systemTime 的调用。
// 名称：systemTime
// 地址：0x11dc4
// 组件：atrace
// 反编译器：Ghidra 12.2

void systemTime(void)

{
  systemTime();
  return;
}
