// 功能：实现 PrintToString：输出日志或调试信息；调用 google::protobuf::TextFormat::PrintToString、Printer::Printer、Printer::PrintToString、Printer::~Printer，返回处理结果。
// 名称：PrintToString
// 地址：0x8ddb4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::PrintToString(google::protobuf::Message const&,
   std::__cxx11::string*) */

undefined4 google::protobuf::TextFormat::PrintToString(Message *param_1,string *param_2)

{
  undefined4 uVar1;
  Printer aPStack_18 [8];

  Printer::Printer(aPStack_18);
  uVar1 = Printer::PrintToString(aPStack_18,param_1,param_2);
  Printer::~Printer(aPStack_18);
  return uVar1;
}
