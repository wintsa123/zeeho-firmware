// 功能：实现 GenerateMergeFromCodedStream：复制、移动或整理数据；调用 google::protobuf::compiler::cpp::RepeatedStringFieldGenerator::GenerateMergeFromCodedStream、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateMergeFromCodedStream
// 地址：0x520f8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedStringFieldGenerator::GenerateMergeFromCodedStream(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedStringFieldGenerator::GenerateMergeFromCodedStream
          (RepeatedStringFieldGenerator *this,Printer *param_1)

{
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  if ((*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x10) + 0x44) + 0x28) == 3) ||
     (*(int *)(*(int *)(this + 4) + 0x18) != 9)) {
    return;
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
