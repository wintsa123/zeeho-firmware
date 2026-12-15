// 功能：构造 QForeachContainer 对象。
// 名称：QForeachContainer
// 地址：0x41f98b2c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QForeachContainer<QStringList>::QForeachContainer(QStringList const&) */

QStringList * QForeachContainer<QStringList>::QForeachContainer(QStringList *param_1)

{
  int iVar1;
  int iVar2;

  QList<QString>::QList((QList *)param_1);
  iVar1 = *(int *)param_1;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(int *)(param_1 + 8) = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  *(int *)(param_1 + 0xc) = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
