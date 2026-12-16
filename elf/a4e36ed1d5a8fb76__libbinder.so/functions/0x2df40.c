// 功能：构造 IServiceManager 对象。
// 名称：IServiceManager
// 地址：0x2df40
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IServiceManager::IServiceManager() */

IServiceManager * __thiscall android::IServiceManager::IServiceManager(IServiceManager *this)

{
  IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x45964;
  *(undefined4 *)(this + 4) = 0x459a0;
  return this;
}
