// 功能：将调用转交给 unborrowed。
// 名称：unborrowed
// 地址：0x20dcc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::unborrowed() */

void __thiscall resourcemanager::CResourceHolder::unborrowed(CResourceHolder *this)

{
  unborrowed(this + -0x14);
  return;
}
