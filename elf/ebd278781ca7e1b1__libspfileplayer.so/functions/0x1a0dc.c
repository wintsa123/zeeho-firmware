// 功能：析构 FPCallbackThread 对象。
// 名称：~FPCallbackThread
// 地址：0x1a0dc
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCallbackThread::~FPCallbackThread() */

FPCallbackThread * __thiscall
spfileplayer::FPCallbackThread::~FPCallbackThread(FPCallbackThread *this)

{
  ~FPCallbackThread(this);
  operator_delete(this,0x78);
  return this;
}
