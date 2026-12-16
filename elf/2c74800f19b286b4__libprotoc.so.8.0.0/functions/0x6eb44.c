// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：extension_count
// 地址：0x6eb44
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::extension_count() const */

undefined4 __thiscall google::protobuf::Descriptor::extension_count(Descriptor *this)

{
  return *(undefined4 *)(this + 0x38);
}
