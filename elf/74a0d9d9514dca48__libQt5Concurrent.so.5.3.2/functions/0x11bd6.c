// 功能：ThreadEngineBase：启动 ThreadInternal。
// 名称：startThreadInternal
// 地址：0x11bd6
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::startThreadInternal() */

int __thiscall QtConcurrent::ThreadEngineBase::startThreadInternal(ThreadEngineBase *this)

{
  int iVar1;

  iVar1 = isCanceled(this);
  if (iVar1 == 0) {
    FUN_00011b68(this + 0x10);
    iVar1 = QThreadPool::tryStart(*(QRunnable **)(this + 0xc));
    if (iVar1 == 0) {
      FUN_00011b88(this + 0x10);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
