// 功能：析构 IVideoInCallback 对象。
// 名称：~IVideoInCallback
// 地址：0x1bc36
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoInCallback::~IVideoInCallback() */

IVideoInCallback * __thiscall videoin::IVideoInCallback::~IVideoInCallback(IVideoInCallback *this)

{
  ~IVideoInCallback(this);
  operator_delete(this,0xc);
  return this;
}
