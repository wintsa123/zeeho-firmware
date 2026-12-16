// 功能：析构 BpVideoInCallback 对象。
// 名称：~BpVideoInCallback
// 地址：0x1beb2
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* BpVideoInCallback::~BpVideoInCallback() */

BpVideoInCallback * __thiscall BpVideoInCallback::~BpVideoInCallback(BpVideoInCallback *this)

{
  ~BpVideoInCallback(this);
  operator_delete(this,0x1c);
  return this;
}
