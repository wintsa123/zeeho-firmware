// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2419c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024148) */
/* WARNING: Removing unreachable block (ram,0x00024134) */
/* WARNING: Removing unreachable block (ram,0x0002412e) */
/* WARNING: Removing unreachable block (ram,0x0002413e) */
/* WARNING: Removing unreachable block (ram,0x00024152) */
/* android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface() */

BpInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayerCallback> *this)

{
  *(undefined4 *)this = 0x41ba0;
  *(undefined4 *)(this + 0x14) = 0x41c04;
  *(undefined4 *)(this + 4) = 0x41bd4;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spfileplayer::IFilePlayerCallback::~IFilePlayerCallback((IFilePlayerCallback *)this);
  return this;
}
