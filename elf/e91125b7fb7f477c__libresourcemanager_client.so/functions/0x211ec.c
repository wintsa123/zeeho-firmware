// 功能：将调用转交给 unborrow。
// 名称：unborrow
// 地址：0x211ec
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::unborrow() */

void __thiscall resourcemanager::CResourceHolder::unborrow(CResourceHolder *this)

{
  unborrow(this + -0x10);
  return;
}
