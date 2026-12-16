// 功能：构造 SerializationBase 对象。
// 名称：SerializationBase
// 地址：0x15584
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::SerializationBase::SerializationBase() */

void __thiscall accessory::SerializationBase::SerializationBase(SerializationBase *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
