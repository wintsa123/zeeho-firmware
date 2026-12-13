// 功能：功能未能确认；可见将 0 写入 this 偏移 0x34 处的操作。
// 名称：SharedCtor
// 地址：0x7627c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumOptions::SharedCtor() */

void __thiscall google::protobuf::EnumOptions::SharedCtor(EnumOptions *this)

{
  *(undefined4 *)(this + 0x34) = 0;
  this[0x30] = (EnumOptions)0x1;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}
