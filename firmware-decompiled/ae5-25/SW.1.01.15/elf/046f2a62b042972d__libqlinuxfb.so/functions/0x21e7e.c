// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、memcpy、QAbstractConcatenable::appendLatin1To，读写参数对象字段，返回处理结果。
// 名称：FUN_00021e7e
// 地址：0x21e7e
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QString * FUN_00021e7e(QString *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  int iVar4;
  undefined4 *puVar5;

  QString::QString(param_1,*(int *)param_2[1] + *(int *)(**(int **)*param_2 + 4) + 1,0);
  puVar5 = (undefined4 *)*param_2;
  iVar2 = *(int *)*puVar5;
  iVar4 = *(int *)(iVar2 + 4);
  __n = iVar4 * 2;
  pvVar1 = memcpy((void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)),
                  (void *)(iVar2 + *(int *)(iVar2 + 0xc)),__n);
  piVar3 = (int *)param_2[1];
  *(ushort *)((int)pvVar1 + iVar4 * 2) = (ushort)*(byte *)puVar5[1];
  QAbstractConcatenable::appendLatin1To((char *)piVar3[1],*piVar3,(QChar *)((int)pvVar1 + __n + 2));
  return param_1;
}
