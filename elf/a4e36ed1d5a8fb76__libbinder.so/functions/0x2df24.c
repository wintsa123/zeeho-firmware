// 功能：构造 IServiceManager 对象。
// 名称：IServiceManager
// 地址：0x2df24
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IServiceManager::IServiceManager() */

IServiceManager * __thiscall android::IServiceManager::IServiceManager(IServiceManager *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
