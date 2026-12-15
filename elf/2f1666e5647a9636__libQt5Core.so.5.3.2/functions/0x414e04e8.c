// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QThreadPool::start、FUN_414de02c、QThreadPoolPrivate::tryStart、QThreadPoolPrivate::enqueueTask、FUN_414e0a80，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：start
// 地址：0x414e04e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::start(QRunnable*, int) */

void QThreadPool::start(QRunnable *param_1,int param_2)

{
  int iVar1;
  int in_r2;
  undefined4 in_r3;
  QRunnable *this;
  int aiStack_1c [2];

  if (param_2 != 0) {
    this = *(QRunnable **)(param_1 + 4);
    aiStack_1c[0] = param_2;
    FUN_414de02c(aiStack_1c,this + 0x40,in_r2,in_r3,param_1);
    iVar1 = QThreadPoolPrivate::tryStart(this);
    if (iVar1 == 0) {
      QThreadPoolPrivate::enqueueTask((QThreadPoolPrivate *)this,(QRunnable *)param_2,in_r2);
      if (*(int *)(*(int *)(this + 0x48) + 0xc) != *(int *)(*(int *)(this + 0x48) + 8)) {
        FUN_414e0a80(this + 0x48);
        QWaitCondition::wakeOne();
      }
    }
    FUN_414dfdc0(aiStack_1c);
  }
  return;
}
