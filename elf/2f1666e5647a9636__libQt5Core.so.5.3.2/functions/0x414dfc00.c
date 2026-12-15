// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_414e1744、FUN_414d5546、QArrayData::deallocate、QMutex::~QMutex、FUN_414dfd8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414dfc00
// 地址：0x414dfc00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414dfc00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x20) == QCoreApplicationPrivate::theMainThread) {
    QCoreApplicationPrivate::theMainThread = 0;
    FUN_414e1744();
  }
  piVar1 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar2 + 4) <= iVar4) break;
    iVar3 = iVar4 * 0xc + *(int *)(iVar2 + 0xc);
    piVar1 = *(int **)(iVar2 + iVar3 + 4);
    if (piVar1 != (int *)0x0) {
      iVar2 = *(int *)(*(int *)(iVar2 + iVar3) + 4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      *(byte *)((int)piVar1 + 10) = *(byte *)((int)piVar1 + 10) & 0xfe;
      (**(code **)(*piVar1 + 4))();
    }
    iVar4 = iVar4 + 1;
  }
  iVar4 = FUN_414d5546(*(undefined4 *)(param_1 + 0x2c));
  if (iVar4 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x2c),4,4);
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x1c));
  FUN_414dfd8c(param_1 + 0xc);
  FUN_414dfda6(param_1 + 8);
  return param_1;
}
