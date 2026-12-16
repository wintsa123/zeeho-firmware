// 功能：析构 FilePlayerCallback 对象。
// 名称：~FilePlayerCallback
// 地址：0x1a6e8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a68c) */
/* WARNING: Removing unreachable block (ram,0x0001a67a) */
/* WARNING: Removing unreachable block (ram,0x0001a672) */
/* WARNING: Removing unreachable block (ram,0x0001a684) */
/* WARNING: Removing unreachable block (ram,0x0001a666) */
/* spfileplayer::FilePlayerCallback::~FilePlayerCallback() */

FilePlayerCallback * __thiscall
spfileplayer::FilePlayerCallback::~FilePlayerCallback(FilePlayerCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  BnFilePlayerCallback::~BnFilePlayerCallback((BnFilePlayerCallback *)this);
  return this;
}
