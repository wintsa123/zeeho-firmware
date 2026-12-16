// 功能：实现 GenerateNonInlineAccessorDefinitions：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::StringFieldGenerator::GenerateNonInlineAccessorDefinitions、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateNonInlineAccessorDefinitions
// 地址：0x51f9c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::GenerateNonInlineAccessorDefinitions(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::GenerateNonInlineAccessorDefinitions
          (StringFieldGenerator *this,Printer *param_1)

{
  if (*(int *)(*(int *)(*(int *)(this + 4) + 0x40) + 4) == 0) {
    return;
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
