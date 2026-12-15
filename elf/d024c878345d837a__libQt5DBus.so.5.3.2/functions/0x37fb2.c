// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QAbstractConcatenable::appendLatin1To，读写参数对象字段，返回处理结果。
// 名称：FUN_00037fb2
// 地址：0x37fb2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_00037fb2(QString *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  QChar *pQVar1;
  int iVar2;

  QString::QString(param_1,*(int *)*param_2 + *(int *)param_2[1],0,*(int *)param_2[1],param_4);
  iVar2 = *(int *)*param_2;
  pQVar1 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  QAbstractConcatenable::appendLatin1To((char *)((int *)*param_2)[1],iVar2,pQVar1);
  QAbstractConcatenable::appendLatin1To
            ((char *)((int *)param_2[1])[1],*(int *)param_2[1],pQVar1 + iVar2 * 2);
  return param_1;
}
