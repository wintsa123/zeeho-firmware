// 功能：析构 IBinder 对象。
// 名称：~IBinder
// 地址：0x292c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IBinder::~IBinder() */

void __thiscall android::IBinder::~IBinder(IBinder *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return;
}
