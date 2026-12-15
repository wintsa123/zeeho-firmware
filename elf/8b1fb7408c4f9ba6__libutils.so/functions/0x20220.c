// 功能：实现 toString：处理相关业务逻辑；调用 android::ProcessCallStack::toString、String8::String8、String8Printer::String8Printer、print、Printer::~Printer，操作全局量 PTR_printLine_00032a90，返回处理结果。
// 名称：toString
// 地址：0x20220
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::toString(char const*) const */

char * android::ProcessCallStack::toString(char *param_1)

{
  ProcessCallStack *in_r1;
  char *in_r2;
  undefined **local_24 [3];

  String8::String8((String8 *)param_1);
  String8Printer::String8Printer((String8Printer *)local_24,(String8 *)param_1,in_r2);
  print(in_r1,(Printer *)local_24);
  local_24[0] = &PTR_printLine_00032a90;
  Printer::~Printer((Printer *)local_24);
  return param_1;
}
