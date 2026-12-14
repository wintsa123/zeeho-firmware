// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::DescriptorProto_ExtensionRange::SharedCtor，读写参数对象字段，返回处理结果。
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
