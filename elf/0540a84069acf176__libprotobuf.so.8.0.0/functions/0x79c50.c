// 功能：构造 FileOptions 对象。
// 名称：FileOptions
// 地址：0x79c50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::FileOptions(google::protobuf::FileOptions const&) */

FileOptions * __thiscall
google::protobuf::FileOptions::FileOptions(FileOptions *this,FileOptions *param_1)

{
  *(undefined ***)this = &PTR__FileOptions_000bf330;
  internal::ExtensionSet::ExtensionSet((ExtensionSet *)(this + 4));
  UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 0x1c));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
