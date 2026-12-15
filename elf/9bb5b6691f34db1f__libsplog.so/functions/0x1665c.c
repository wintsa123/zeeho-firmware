// 功能：通过过程链接表转发对 splog::LogService::serviceStop 的调用。
// 名称：serviceStop
// 地址：0x1665c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void splog::LogService::serviceStop(bool *param_1)

{
  serviceStop(param_1);
  return;
}
