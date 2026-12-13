// 功能：功能未能确认；可见将 0 写入 this 偏移 0x10 处的操作。
// 名称：SharedCtor
// 地址：0x74a6c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::SharedCtor() */

void __thiscall
google::protobuf::DescriptorProto_ExtensionRange::SharedCtor(DescriptorProto_ExtensionRange *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
