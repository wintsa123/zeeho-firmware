// 功能：析构 IServiceManager 对象。
// 名称：~IServiceManager
// 地址：0x2e0b6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IServiceManager::~IServiceManager() */

void __thiscall android::IServiceManager::~IServiceManager(IServiceManager *this)

{
  ~IServiceManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
