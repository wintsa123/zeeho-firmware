// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::FileDescriptorSet::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x745a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::SharedCtor() */

void __thiscall google::protobuf::FileDescriptorSet::SharedCtor(FileDescriptorSet *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
