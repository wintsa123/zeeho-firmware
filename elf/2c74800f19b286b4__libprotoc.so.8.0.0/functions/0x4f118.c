// 功能：实现 GenerateByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateByteSize、FUN_0004ef4c、google::protobuf::io::Printer::Print，返回处理结果。
// 名称：GenerateByteSize
// 地址：0x4f118
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateByteSize(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::PrimitiveFieldGenerator::GenerateByteSize
          (PrimitiveFieldGenerator *this,Printer *param_1)

{
  FUN_0004ef4c(*(undefined4 *)(*(int *)(this + 4) + 0x18));
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
