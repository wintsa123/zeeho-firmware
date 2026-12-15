// 功能：QThreadPoolPrivate：启动 Thread。
// 名称：startThread
// 地址：0x414e03e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::startThread(QRunnable*) */

void QThreadPoolPrivate::startThread(QRunnable *param_1)

{
  QObject *this;
  int in_r1;
  int iVar1;
  QRunnable *pQStack_20;
  QObject *local_1c [2];

  pQStack_20 = param_1;
  this = operator_new(0x14);
  FUN_414dfe40(this,param_1);
  local_1c[0] = (QObject *)QString::fromLatin1_helper("Thread (pooled)",0xf);
  QObject::setObjectName(this,(QString *)local_1c);
  FUN_414d7bdc((QString *)local_1c);
  local_1c[0] = this;
  FUN_414e0ce8(param_1 + 0x44,(QString *)local_1c,&pQStack_20);
  iVar1 = *(int *)(param_1 + 0x68);
  *(int *)(this + 0x10) = in_r1;
  *(int *)(param_1 + 0x68) = iVar1 + 1;
  if (*(int *)(in_r1 + 4) != -1) {
    *(int *)(in_r1 + 4) = *(int *)(in_r1 + 4) + 1;
  }
  QThread::start((QThread *)this,7);
  FUN_414e0902(0);
  return;
}
