// 功能：析构 IFilePlayerCallback 对象。
// 名称：~IFilePlayerCallback
// 地址：0x24118
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000240fa) */
/* WARNING: Removing unreachable block (ram,0x000240f2) */
/* WARNING: Removing unreachable block (ram,0x00024104) */
/* spfileplayer::IFilePlayerCallback::~IFilePlayerCallback() */

IFilePlayerCallback * __thiscall
spfileplayer::IFilePlayerCallback::~IFilePlayerCallback(IFilePlayerCallback *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
