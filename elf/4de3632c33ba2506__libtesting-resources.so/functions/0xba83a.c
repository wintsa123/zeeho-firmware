// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：index
// 地址：0xba83a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InternalRunDeathTestFlag::index() const */

undefined4 __thiscall
testing::internal::InternalRunDeathTestFlag::index(InternalRunDeathTestFlag *this)

{
  return *(undefined4 *)(this + 0x1c);
}
