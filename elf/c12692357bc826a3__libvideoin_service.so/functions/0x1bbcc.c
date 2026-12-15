// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1bbcc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001bbb0) */
/* WARNING: Removing unreachable block (ram,0x0001bb9e) */
/* WARNING: Removing unreachable block (ram,0x0001bb96) */
/* WARNING: Removing unreachable block (ram,0x0001bba8) */
/* WARNING: Removing unreachable block (ram,0x0001bbb8) */
/* android::BpInterface<videoin::IVideoInCallback>::~BpInterface() */

BpInterface<videoin::IVideoInCallback> * __thiscall
android::BpInterface<videoin::IVideoInCallback>::~BpInterface
          (BpInterface<videoin::IVideoInCallback> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  videoin::IVideoInCallback::~IVideoInCallback((IVideoInCallback *)this);
  return this;
}
