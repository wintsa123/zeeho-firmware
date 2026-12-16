// 功能：构造 ServiceNotify 对象。
// 名称：ServiceNotify
// 地址：0x173e0
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::ServiceNotify(ServiceNotify *this)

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
