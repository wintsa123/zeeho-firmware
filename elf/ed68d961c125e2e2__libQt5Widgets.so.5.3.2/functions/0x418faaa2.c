// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a7754、QAbstractConcatenable::appendLatin1To，读写参数对象字段。
// 名称：FUN_418faaa2
// 地址：0x418faaa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418faaa2(undefined4 *param_1,int *param_2)

{
  int iVar1;

  FUN_418a7754(*param_1);
  iVar1 = *(int *)param_1[1];
  QAbstractConcatenable::appendLatin1To((char *)((int *)param_1[1])[1],iVar1,(QChar *)*param_2);
  *param_2 = *param_2 + iVar1 * 2;
  return;
}
