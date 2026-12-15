// 功能：实现 log：输出日志或调试信息；调用 android::ProcessCallStack::log、LogPrinter::LogPrinter、print、Printer::~Printer，操作全局量 PTR_printLine_00032a60，返回处理结果。
// 名称：log
// 地址：0x20170
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::log(char const*, android_LogPriority, char const*) const */

void android::ProcessCallStack::log(ProcessCallStack *param_1)

{
  undefined **local_24 [5];

  LogPrinter::LogPrinter((LogPrinter *)local_24);
  print(param_1,(Printer *)local_24);
  local_24[0] = &PTR_printLine_00032a60;
  Printer::~Printer((Printer *)local_24);
  return;
}
