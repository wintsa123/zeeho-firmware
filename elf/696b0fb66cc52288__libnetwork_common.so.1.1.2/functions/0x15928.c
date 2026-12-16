// 功能：构造 NMServiceReply 对象。
// 名称：NMServiceReply
// 地址：0x15928
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceReply::NMServiceReply() */

NMServiceReply * __thiscall network::NMServiceReply::NMServiceReply(NMServiceReply *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
