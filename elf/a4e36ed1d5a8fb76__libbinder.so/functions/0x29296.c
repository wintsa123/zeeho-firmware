// 功能：构造 IBinder 对象。
// 名称：IBinder
// 地址：0x29296
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IBinder::IBinder() */

void __thiscall android::IBinder::IBinder(IBinder *this)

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
