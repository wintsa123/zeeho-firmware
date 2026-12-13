// 功能：析构 ActivityManager 对象。
// 名称：~ActivityManager
// 地址：0x41f9d9d8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManager::~ActivityManager() */

ActivityManager * __thiscall
spappframework::ActivityManager::~ActivityManager(ActivityManager *this)

{
  ~ActivityManager(this);
  operator_delete(this,4);
  return this;
}
