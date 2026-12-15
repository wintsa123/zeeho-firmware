// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d664
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d648) */
/* WARNING: Removing unreachable block (ram,0x0002d632) */
/* WARNING: Removing unreachable block (ram,0x0002d62a) */
/* WARNING: Removing unreachable block (ram,0x0002d63e) */
/* WARNING: Removing unreachable block (ram,0x0002d650) */
/* android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface() */

BnInterface<spfileplayer::IFilePlayer> * __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spfileplayer::IFilePlayer::~IFilePlayer((IFilePlayer *)this);
  return this;
}
