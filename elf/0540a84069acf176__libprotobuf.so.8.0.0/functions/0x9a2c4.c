// 功能：析构 LocationRecorder 对象。
// 名称：~LocationRecorder
// 地址：0x9a2c4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::LocationRecorder::~LocationRecorder() */

LocationRecorder * __thiscall
google::protobuf::compiler::Parser::LocationRecorder::~LocationRecorder(LocationRecorder *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x1c) < 3) {
    EndAt(this,(Token *)(**(int **)this + 0x28));
    return this;
  }
  return this;
}
