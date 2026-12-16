// 功能：InternalRunDeathTestFlag：写入 fd。
// 名称：write_fd
// 地址：0xba852
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InternalRunDeathTestFlag::write_fd() const */

undefined4 __thiscall
testing::internal::InternalRunDeathTestFlag::write_fd(InternalRunDeathTestFlag *this)

{
  return *(undefined4 *)(this + 0x20);
}
