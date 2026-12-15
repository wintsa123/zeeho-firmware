// 功能：通过过程链接表转发对 splog::LogService::processBuffer 的调用。
// 名称：processBuffer
// 地址：0x168fc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::processBuffer(LogService *this,log_device_t *param_1,logger_entry *param_2)

{
  processBuffer(this,param_1,param_2);
  return;
}
