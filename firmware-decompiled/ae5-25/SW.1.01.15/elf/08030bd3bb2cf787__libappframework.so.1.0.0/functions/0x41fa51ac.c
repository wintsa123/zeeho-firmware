// 功能：析构 NotifyManager 对象。
// 名称：~NotifyManager
// 地址：0x41fa51ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManager::~NotifyManager() */

NotifyManager * __thiscall spappframework::NotifyManager::~NotifyManager(NotifyManager *this)

{
  ~NotifyManager(this);
  operator_delete(this,0x10);
  return this;
}
