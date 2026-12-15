// 功能：实现 waitForFinished：执行同步、等待或加解锁操作；调用 QProcess::waitForFinished、QElapsedTimer::start、waitForStarted、QElapsedTimer::elapsed、FUN_41578f5c，根据条件分支处理，返回处理结果。
// 名称：waitForFinished
// 地址：0x4155abde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::waitForFinished(int) */

void __thiscall QProcess::waitForFinished(QProcess *this,int param_1)

{
  int iVar1;
  int iVar2;
  QElapsedTimer aQStack_28 [20];

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0x90);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      QElapsedTimer::start(aQStack_28);
      iVar1 = waitForStarted(this,param_1);
      if (iVar1 == 0) {
        return;
      }
      if (param_1 != -1) {
        iVar1 = QElapsedTimer::elapsed(aQStack_28);
        param_1 = param_1 - iVar1;
      }
    }
    FUN_41578f5c(iVar2,param_1);
  }
  return;
}
