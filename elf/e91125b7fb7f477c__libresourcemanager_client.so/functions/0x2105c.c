// 功能：将调用转交给 untake。
// 名称：untake
// 地址：0x2105c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::untake() */

void __thiscall resourcemanager::CResourceHolder::untake(CResourceHolder *this)

{
  untake(this + -0x10);
  return;
}
