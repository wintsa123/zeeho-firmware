// 功能：实现 PrintUnknownFields：输出日志或调试信息；调用 google::protobuf::TextFormat::PrintUnknownFields、Printer::Printer、Printer::PrintUnknownFields、Printer::~Printer，返回处理结果。
// 名称：PrintUnknownFields
// 地址：0x8c038
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::PrintUnknownFields(google::protobuf::UnknownFieldSet const&,
   google::protobuf::io::ZeroCopyOutputStream*) */

undefined4
google::protobuf::TextFormat::PrintUnknownFields
          (UnknownFieldSet *param_1,ZeroCopyOutputStream *param_2)

{
  undefined4 uVar1;
  Printer aPStack_18 [8];

  Printer::Printer(aPStack_18);
  uVar1 = Printer::PrintUnknownFields(aPStack_18,param_1,param_2);
  Printer::~Printer(aPStack_18);
  return uVar1;
}
