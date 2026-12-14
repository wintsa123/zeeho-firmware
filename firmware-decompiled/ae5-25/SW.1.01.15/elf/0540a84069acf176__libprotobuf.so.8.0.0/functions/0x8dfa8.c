// 功能：实现 PrintFieldValueToString：输出日志或调试信息；调用 google::protobuf::TextFormat::PrintFieldValueToString、Printer::Printer、Printer::PrintFieldValueToString、Printer::~Printer，返回处理结果。
// 名称：PrintFieldValueToString
// 地址：0x8dfa8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::PrintFieldValueToString(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*, int, std::__cxx11::string*) */

void google::protobuf::TextFormat::PrintFieldValueToString
               (Message *param_1,FieldDescriptor *param_2,int param_3,string *param_4)

{
  Printer aPStack_20 [8];

  Printer::Printer(aPStack_20);
  Printer::PrintFieldValueToString(aPStack_20,param_1,param_2,param_3,param_4);
  Printer::~Printer(aPStack_20);
  return;
}
