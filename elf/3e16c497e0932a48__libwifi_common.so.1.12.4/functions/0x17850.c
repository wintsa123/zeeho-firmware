// 功能：构造 ServiceReply 对象。
// 名称：ServiceReply
// 地址：0x17850
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceReply::ServiceReply() */

ServiceReply * __thiscall accessory::ServiceReply::ServiceReply(ServiceReply *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  SerializationBase::SerializationBase((SerializationBase *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
