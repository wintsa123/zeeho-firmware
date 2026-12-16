// 功能：将调用转交给 borrow。
// 名称：borrow
// 地址：0x21124
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::borrow() */

void __thiscall resourcemanager::CResourceHolder::borrow(CResourceHolder *this)

{
  borrow(this + -0x10);
  return;
}
