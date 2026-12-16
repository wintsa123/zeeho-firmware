// 功能：将调用转交给 clear，不传入参数。
// 名称：clear
// 地址：0x22568
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceManager::clear() */

void __thiscall resourcemanager::CResourceManager::clear(CResourceManager *this)

{
  clear();
  return;
}
