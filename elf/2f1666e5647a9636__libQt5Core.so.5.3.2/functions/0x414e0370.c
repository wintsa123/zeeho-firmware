// 功能：实现 waitForDone：执行同步、等待或加解锁操作；调用 QThreadPool::waitForDone、QThreadPoolPrivate::waitForDone、QThreadPoolPrivate::reset，根据条件分支处理，返回处理结果。
// 名称：waitForDone
// 地址：0x414e0370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::waitForDone(int) */

int __thiscall QThreadPool::waitForDone(QThreadPool *this,int param_1)

{
  int iVar1;
  QThreadPoolPrivate *this_00;

  this_00 = *(QThreadPoolPrivate **)(this + 4);
  iVar1 = QThreadPoolPrivate::waitForDone(this_00,param_1);
  if (iVar1 != 0) {
    QThreadPoolPrivate::reset(this_00);
  }
  return iVar1;
}
