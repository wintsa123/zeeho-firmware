// 功能：析构 DescriptorBuilder 对象。
// 名称：~DescriptorBuilder
// 地址：0x61924
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::~DescriptorBuilder() */

DescriptorBuilder * __thiscall
google::protobuf::DescriptorBuilder::~DescriptorBuilder(DescriptorBuilder *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;

  if (*(DescriptorBuilder **)(this + 0x58) != this + 0x60) {
    operator_delete(*(DescriptorBuilder **)(this + 0x58));
  }
  std::
  _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
  ::_M_erase((_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
              *)(this + 0x3c),*(_Rb_tree_node **)(this + 0x44));
  if (*(DescriptorBuilder **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(DescriptorBuilder **)(this + 0x1c));
  }
  pvVar3 = *(void **)(this + 0xc);
  pvVar4 = *(void **)(this + 0x10);
  if (pvVar3 != pvVar4) {
    pvVar5 = (void *)((int)pvVar3 + 0x20);
    do {
      if (*(void **)((int)pvVar3 + 0x18) != pvVar5) {
        operator_delete(*(void **)((int)pvVar3 + 0x18));
      }
      puVar1 = (undefined4 *)((int)pvVar5 + -0x20);
      pvVar2 = (void *)((int)pvVar3 + 8);
      pvVar5 = (void *)((int)pvVar5 + 0x38);
      pvVar3 = (void *)((int)pvVar3 + 0x38);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)(this + 0xc);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return this;
}
