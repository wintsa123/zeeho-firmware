// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：what
// 地址：0x1b990
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FatalException::what() const */

undefined4 __thiscall google::protobuf::FatalException::what(FatalException *this)

{
  return *(undefined4 *)(this + 0xc);
}
