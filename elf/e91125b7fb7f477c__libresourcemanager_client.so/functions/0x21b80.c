// 功能：析构 CResourceManager 对象。
// 名称：~CResourceManager
// 地址：0x21b80
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::~CResourceManager() */

CResourceManager * __thiscall
resourcemanager::CResourceManager::~CResourceManager(CResourceManager *this)

{
  ~CResourceManager(this);
  operator_delete(this);
  return this;
}
