// 功能：将调用转交给 taked。
// 名称：taked
// 地址：0x20d84
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::taked() */

void __thiscall resourcemanager::CResourceHolder::taked(CResourceHolder *this)

{
  taked(this + -0x14);
  return;
}
