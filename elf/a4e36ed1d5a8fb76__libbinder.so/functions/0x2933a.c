// 功能：构造 BBinder 对象。
// 名称：BBinder
// 地址：0x2933a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::BBinder() */

BBinder * __thiscall android::BBinder::BBinder(BBinder *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  IBinder::IBinder((IBinder *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
