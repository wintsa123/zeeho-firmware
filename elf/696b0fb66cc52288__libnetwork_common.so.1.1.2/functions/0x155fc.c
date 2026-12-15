// 功能：构造 NMServiceNotifyFactory 对象。
// 名称：NMServiceNotifyFactory
// 地址：0x155fc
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotifyFactory::NMServiceNotifyFactory() */

void __thiscall
network::NMServiceNotifyFactory::NMServiceNotifyFactory(NMServiceNotifyFactory *this)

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
