// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：outcome
// 地址：0xbccfc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::outcome() const */

undefined4 __thiscall testing::internal::DeathTestImpl::outcome(DeathTestImpl *this)

{
  return *(undefined4 *)(this + 0x20);
}
