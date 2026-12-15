// 功能：通过过程链接表转发对 google::protobuf::TextFormat::Printer::PrintField 的调用。
// 名称：PrintField
// 地址：0x53a74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::TextFormat::Printer::PrintField
          (Printer *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3,
          TextGenerator *param_4)

{
  PrintField(this,param_1,param_2,param_3,param_4);
  return;
}
