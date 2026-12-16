// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24194
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024178) */
/* WARNING: Removing unreachable block (ram,0x00024166) */
/* WARNING: Removing unreachable block (ram,0x0002415e) */
/* WARNING: Removing unreachable block (ram,0x00024170) */
/* WARNING: Removing unreachable block (ram,0x00024180) */
/* android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayerCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spfileplayer::IFilePlayerCallback::~IFilePlayerCallback((IFilePlayerCallback *)this);
  return this;
}
