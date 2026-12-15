// 功能：析构 IVideoInCallback 对象。
// 名称：~IVideoInCallback
// 地址：0x1bc1c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001bb0e) */
/* WARNING: Removing unreachable block (ram,0x0001bb14) */
/* videoin::IVideoInCallback::~IVideoInCallback() */

IVideoInCallback * __thiscall videoin::IVideoInCallback::~IVideoInCallback(IVideoInCallback *this)

{
  *(undefined4 *)this = 0x3036c;
  *(undefined4 *)(this + 4) = 0x303a0;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
