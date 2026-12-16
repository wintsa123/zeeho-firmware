// 功能：将调用转交给 google::protobuf::io::Printer::Print。
// 名称：GenerateGetDescriptorForType
// 地址：0x63a68
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateGetDescriptorForType(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateGetDescriptorForType
          (ServiceGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
