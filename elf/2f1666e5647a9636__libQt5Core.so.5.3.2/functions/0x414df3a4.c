// 功能：QMutexPool：创建 Mutex。
// 名称：createMutex
// 地址：0x414df3a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutexPool::createMutex(int) */

undefined4 __thiscall QMutexPool::createMutex(QMutexPool *this,int param_1)

{
  bool bVar1;
  QMutex *this_00;
  int iVar2;
  int *piVar3;
  bool bVar4;

  this_00 = operator_new(4);
  QMutex::QMutex(this_00,*(undefined4 *)(this + 0x220));
  piVar3 = (int *)(*(int *)(this + 8) + param_1 * 4);
  DataMemoryBarrier(0x1f);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar4 = iVar2 == 0;
    if (bVar4) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *piVar3 = (int)this_00;
      }
    }
  } while (bVar4 && iVar2 == 1);
  if (iVar2 != 0) {
    QMutex::~QMutex(this_00);
    operator_delete(this_00);
  }
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}
