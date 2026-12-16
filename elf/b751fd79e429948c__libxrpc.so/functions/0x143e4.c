// 功能：析构 XrpcRemoteCallNotifierWorker 对象。
// 名称：~XrpcRemoteCallNotifierWorker
// 地址：0x143e4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XrpcRemoteCallNotifierWorker::~XrpcRemoteCallNotifierWorker() */

XrpcRemoteCallNotifierWorker * __thiscall
XrpcRemoteCallNotifierWorker::~XrpcRemoteCallNotifierWorker(XrpcRemoteCallNotifierWorker *this)

{
  XrpcRemoteCallNotifierWorker *pXVar1;
  XrpcRemoteCallNotifierWorker *pXVar2;

  *(undefined ***)this = &PTR__XrpcRemoteCallNotifierWorker_00027e6c;
  XOSAL::Thread::requestExit();
  XOSAL::Semaphore::signal();
  XOSAL::Thread::requestExitAndWait();
  pXVar1 = *(XrpcRemoteCallNotifierWorker **)(this + 0x14);
  while (pXVar1 != this + 0x14) {
    pXVar2 = *(XrpcRemoteCallNotifierWorker **)pXVar1;
    operator_delete(pXVar1);
    pXVar1 = pXVar2;
  }
  XOSAL::Semaphore::~Semaphore((Semaphore *)(this + 0x10));
  XOSAL::Mutex::~Mutex((Mutex *)(this + 0xc));
  XOSAL::Mutex::~Mutex((Mutex *)(this + 8));
  XOSAL::Thread::~Thread((Thread *)this);
  operator_delete(this,0x20);
  return this;
}
