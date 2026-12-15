// 功能：构造 FileDescriptorSet 对象。
// 名称：FileDescriptorSet
// 地址：0x7da30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorSet::FileDescriptorSet(google::protobuf::FileDescriptorSet
   const&) */

FileDescriptorSet * __thiscall
google::protobuf::FileDescriptorSet::FileDescriptorSet
          (FileDescriptorSet *this,FileDescriptorSet *param_1)

{
  *(undefined ***)this = &PTR__FileDescriptorSet_000bf018;
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
