// 功能：实现 GenerateNewReflectiveBlockingServiceMethod：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveBlockingServiceMethod、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、GenerateGetDescript…
// 名称：GenerateNewReflectiveBlockingServiceMethod
// 地址：0x64884
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveBlockingServiceMethod(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::GenerateNewReflectiveBlockingServiceMethod
          (ServiceGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  GenerateGetDescriptorForType(this,param_1);
  GenerateCallBlockingMethod(this,param_1);
  GenerateGetPrototype(this,0,param_1);
  GenerateGetPrototype(this,1,param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
