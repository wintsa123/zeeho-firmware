// 功能：析构 BnFilePlayerCallback 对象。
// 名称：~BnFilePlayerCallback
// 地址：0x1a5e8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a5ce) */
/* WARNING: Removing unreachable block (ram,0x0001a5bc) */
/* WARNING: Removing unreachable block (ram,0x0001a5c4) */
/* WARNING: Removing unreachable block (ram,0x0001a5d6) */
/* spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback() */

BnFilePlayerCallback * __thiscall
spfileplayer::BnFilePlayerCallback::~BnFilePlayerCallback(BnFilePlayerCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
            ((BnInterface<spfileplayer::IFilePlayerCallback> *)this);
  return this;
}
