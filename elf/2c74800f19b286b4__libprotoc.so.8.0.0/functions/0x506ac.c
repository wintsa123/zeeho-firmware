// 功能：实现 GenerateInterface：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::ServiceGenerator::GenerateInterface、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、GenerateMethodSignatures、google::protobuf::io::Printer::Outdent，返回处理结果。
// 名称：GenerateInterface
// 地址：0x506ac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ServiceGenerator::GenerateInterface(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::ServiceGenerator::GenerateInterface
          (ServiceGenerator *this,Printer *param_1)

{
  ServiceGenerator *pSVar1;

  pSVar1 = this + 4;
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  GenerateMethodSignatures(this,0,param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pSVar1);
  return;
}
