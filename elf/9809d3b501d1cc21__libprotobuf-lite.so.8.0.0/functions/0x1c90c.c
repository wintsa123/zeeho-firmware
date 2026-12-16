// 功能：构造 ExtensionSet 对象。
// 名称：ExtensionSet
// 地址：0x1c90c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ExtensionSet() */

void __thiscall google::protobuf::internal::ExtensionSet::ExtensionSet(ExtensionSet *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(ExtensionSet **)(this + 0xc) = this + 4;
  *(ExtensionSet **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
