// 功能：析构 InstantReverseCallbackThread 对象。
// 名称：~InstantReverseCallbackThread
// 地址：0x1d006
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread() */

void __thiscall
videoin::InstantReverseCallbackThread::~InstantReverseCallbackThread
          (InstantReverseCallbackThread *this)

{
  ~InstantReverseCallbackThread(this + *(int *)(*(int *)this + -0x10));
  return;
}
