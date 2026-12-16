// 功能：析构 BackGroundTransparencyThread 对象。
// 名称：~BackGroundTransparencyThread
// 地址：0x21aca
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread() */

void __thiscall
spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  ~BackGroundTransparencyThread(this + *(int *)(*(int *)this + -0xc));
  return;
}
