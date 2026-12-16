// 功能：析构 TraceImpl 对象。
// 名称：~TraceImpl
// 地址：0x41e80
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::~TraceImpl() */

TraceImpl * __thiscall webrtc::TraceImpl::~TraceImpl(TraceImpl *this)

{
  TraceImpl *pTVar1;
  TraceImpl *pTVar2;

  *(undefined **)this = &DAT_0005bd88;
  StopThread();
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1c) + 4))();
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0xc))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
  }
  pTVar2 = this + 0x17728;
  do {
    pTVar1 = pTVar2 + 4;
    if (*(void **)pTVar2 != (void *)0x0) {
      operator_delete__(*(void **)pTVar2);
    }
    pTVar2 = pTVar1;
  } while (pTVar1 != this + 0x1f428);
  do {
    pTVar2 = pTVar1 + 4;
    if (*(void **)pTVar1 != (void *)0x0) {
      operator_delete__(*(void **)pTVar1);
    }
    pTVar1 = pTVar2;
  } while (this + 0x27128 != pTVar2);
  return this;
}
