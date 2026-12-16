// 功能：析构 IDiscPlayerCallback 对象。
// 名称：~IDiscPlayerCallback
// 地址：0x2a488
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a46a) */
/* WARNING: Removing unreachable block (ram,0x0002a462) */
/* WARNING: Removing unreachable block (ram,0x0002a474) */
/* spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback() */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::~IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
