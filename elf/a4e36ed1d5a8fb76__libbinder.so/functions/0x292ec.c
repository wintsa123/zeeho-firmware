// 功能：析构 IBinder 对象。
// 名称：~IBinder
// 地址：0x292ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::IBinder::~IBinder() */

void __thiscall android::IBinder::~IBinder(IBinder *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + iVar1) = 0x44d04;
  *(undefined4 *)(this + iVar1 + 4) = 0x44d60;
  return;
}
