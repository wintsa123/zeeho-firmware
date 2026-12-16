// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To、memcpy，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a55a
// 地址：0x2a55a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_0002a55a(QString *param_1,undefined4 *param_2)

{
  int *piVar1;
  QChar *pQVar2;
  size_t __n;
  int *piVar3;
  int iVar4;
  QChar *__dest;

  QString::QString(param_1,*(int *)param_2[1] +
                           *(int *)(*(int *)((undefined4 *)*param_2)[1] + 4) + **(int **)*param_2,0)
  ;
  piVar3 = (int *)*param_2;
  pQVar2 = (QChar *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  piVar1 = (int *)*piVar3;
  iVar4 = *piVar1;
  __dest = pQVar2 + iVar4 * 2;
  QAbstractConcatenable::appendLatin1To((char *)piVar1[1],iVar4,pQVar2);
  iVar4 = *(int *)piVar3[1];
  __n = *(int *)(iVar4 + 4) * 2;
  memcpy(__dest,(void *)(iVar4 + *(int *)(iVar4 + 0xc)),__n);
  QAbstractConcatenable::appendLatin1To
            ((char *)((int *)param_2[1])[1],*(int *)param_2[1],__dest + __n);
  return param_1;
}
