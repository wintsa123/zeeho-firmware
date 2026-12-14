// 功能：实现 StartAt：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::Parser::LocationRecorder::StartAt，读写参数对象字段，返回处理结果。
// 名称：StartAt
// 地址：0x9991c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::StartAt(google::protobuf::io::Tokenizer::Token
   const&) */

void __thiscall
google::protobuf::compiler::Parser::LocationRecorder::StartAt(LocationRecorder *this,Token *param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(this + 4) + 0x18);
  *puVar1 = *(undefined4 *)(param_1 + 0x1c);
  puVar1[1] = *(undefined4 *)(param_1 + 0x20);
  return;
}
