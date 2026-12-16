// 功能：将调用转交给 threadLoop。
// 名称：threadLoop
// 地址：0x1ca5c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::InstantReverseCallbackThread::threadLoop() */

void __thiscall
videoin::InstantReverseCallbackThread::threadLoop(InstantReverseCallbackThread *this)

{
  threadLoop(this + *(int *)(*(int *)this + -0x20));
  return;
}
