// 功能：功能未能确认；可见将 0 写入 this 偏移 0x18 处的操作。
// 名称：SharedCtor
// 地址：0x7becc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::SharedCtor() */

void __thiscall google::protobuf::SourceCodeInfo::SharedCtor(SourceCodeInfo *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
