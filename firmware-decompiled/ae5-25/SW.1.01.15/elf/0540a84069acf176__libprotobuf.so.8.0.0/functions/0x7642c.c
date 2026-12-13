// 功能：功能未能确认；可见将 0 写入 this 偏移 0x30 处的操作。
// 名称：SharedCtor
// 地址：0x7642c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueOptions::SharedCtor() */

void __thiscall google::protobuf::EnumValueOptions::SharedCtor(EnumValueOptions *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}
