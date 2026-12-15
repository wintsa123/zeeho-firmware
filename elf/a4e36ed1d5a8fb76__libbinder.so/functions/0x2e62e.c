// 功能：析构 BpServiceManager 对象。
// 名称：~BpServiceManager
// 地址：0x2e62e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::~BpServiceManager() */

BpServiceManager * __thiscall android::BpServiceManager::~BpServiceManager(BpServiceManager *this)

{
  ~BpServiceManager(this);
  operator_delete(this,0x1c);
  return this;
}
