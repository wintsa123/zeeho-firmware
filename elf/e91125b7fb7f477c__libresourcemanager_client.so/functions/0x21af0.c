// 功能：实现 generateArbiterMetaData：处理相关业务逻辑；调用 resourcemanager::CResourceManager::generateArbiterMetaData，操作全局量 DAT_0003a3a0，读写参数对象字段，返回处理结果。
// 名称：generateArbiterMetaData
// 地址：0x21af0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::generateArbiterMetaData() */

void __thiscall resourcemanager::CResourceManager::generateArbiterMetaData(CResourceManager *this)

{
  int iVar1;

  iVar1 = DAT_0003a3a0;
  DAT_0003a3a0 = DAT_0003a3a0 + 1;
  *(undefined4 *)this = 2;
  *(int *)(this + 4) = iVar1;
  return;
}
