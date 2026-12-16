// 功能：通过过程链接表转发对 splog::LogService::androidLogPrintLogLine 的调用。
// 名称：androidLogPrintLogLine
// 地址：0x166f8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

void __thiscall
splog::LogService::androidLogPrintLogLine
          (LogService *this,AndroidLogFormat_t *param_1,int param_2,AndroidLogEntry_t *param_3)

{
  androidLogPrintLogLine(this,param_1,param_2,param_3);
  return;
}
