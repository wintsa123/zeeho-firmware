// 功能：将调用转交给 getResourceArbiter。
// 名称：getResourceArbiter
// 地址：0x22ae4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceManager::getResourceArbiter(resourcemanager::MetaData&) */

void __thiscall
resourcemanager::CResourceManager::getResourceArbiter(CResourceManager *this,MetaData *param_1)

{
  getResourceArbiter((MetaData *)this);
  return;
}
