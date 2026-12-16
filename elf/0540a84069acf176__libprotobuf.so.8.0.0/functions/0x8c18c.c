// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::TextFormat::Print、Printer::Printer、Printer::Print、Printer::~Printer，返回处理结果。
// 名称：Print
// 地址：0x8c18c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Print(google::protobuf::Message const&,
   google::protobuf::io::ZeroCopyOutputStream*) */

undefined4 google::protobuf::TextFormat::Print(Message *param_1,ZeroCopyOutputStream *param_2)

{
  undefined4 uVar1;
  Printer aPStack_18 [8];

  Printer::Printer(aPStack_18);
  uVar1 = Printer::Print(aPStack_18,param_1,param_2);
  Printer::~Printer(aPStack_18);
  return uVar1;
}
