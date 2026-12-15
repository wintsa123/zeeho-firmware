// 功能：构造 WMServiceNotifyFactory 对象。
// 名称：WMServiceNotifyFactory
// 地址：0x17268
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceNotifyFactory::WMServiceNotifyFactory() */

void __thiscall
network::WMServiceNotifyFactory::WMServiceNotifyFactory(WMServiceNotifyFactory *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
