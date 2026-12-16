// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a63c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a620) */
/* WARNING: Removing unreachable block (ram,0x0002a60a) */
/* WARNING: Removing unreachable block (ram,0x0002a602) */
/* WARNING: Removing unreachable block (ram,0x0002a616) */
/* WARNING: Removing unreachable block (ram,0x0002a628) */
/* android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayer> * __thiscall
android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayer> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spfileplayer::IFilePlayer::~IFilePlayer((IFilePlayer *)this);
  return this;
}
