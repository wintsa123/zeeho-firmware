// 功能：析构 SourceLocation 对象。
// 名称：~SourceLocation
// 地址：0x68890
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceLocation::~SourceLocation() */

SourceLocation * __thiscall google::protobuf::SourceLocation::~SourceLocation(SourceLocation *this)

{
  if (*(SourceLocation **)(this + 0x28) != this + 0x30) {
    operator_delete(*(SourceLocation **)(this + 0x28));
  }
  if (*(SourceLocation **)(this + 0x10) != this + 0x18) {
    operator_delete(*(SourceLocation **)(this + 0x10));
  }
  return this;
}
