// 功能：FieldDescriptor：判断是否为 packed。
// 名称：is_packed
// 地址：0x60be4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::is_packed() const */

undefined1 __thiscall google::protobuf::FieldDescriptor::is_packed(FieldDescriptor *this)

{
  if (((*(int *)(this + 0x1c) == 3) && (3 < *(int *)(this + 0x18) - 9U)) &&
     (*(int *)(this + 0x38) != 0)) {
    return *(undefined1 *)(*(int *)(this + 0x38) + 0x24);
  }
  return 0;
}
