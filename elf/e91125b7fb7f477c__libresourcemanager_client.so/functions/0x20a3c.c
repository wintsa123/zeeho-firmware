// 功能：通过过程链接表转发对 resourcemanager::CResourceManager::addResourceHolder 的调用。
// 名称：addResourceHolder
// 地址：0x20a3c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
resourcemanager::CResourceManager::addResourceHolder
          (CResourceManager *this,MetaData *param_1,shared_ptr *param_2)

{
  addResourceHolder(this,param_1,param_2);
  return;
}
