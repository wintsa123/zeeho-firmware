// 功能：构造 BnLogService 对象。
// 名称：BnLogService
// 地址：0x1764c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::BnLogService::BnLogService() */

BnLogService * __thiscall splog::BnLogService::BnLogService(BnLogService *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::BnInterface<splog::ILogService>::BnInterface();
  iVar2 = *in_r1;
  iVar1 = in_r1[0xc];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0xd];
  return this;
}
