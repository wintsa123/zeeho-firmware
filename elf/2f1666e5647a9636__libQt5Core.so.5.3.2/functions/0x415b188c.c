// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415988a0、QString::QString、FUN_415b183e、FUN_414dac68，读写参数对象字段，返回处理结果。
// 名称：FUN_415b188c
// 地址：0x415b188c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415b188c(QString *param_1,undefined4 *param_2)

{
  int iVar1;
  QString *pQVar2;
  undefined4 *local_14;

  pQVar2 = param_1;
  local_14 = param_2;
  iVar1 = FUN_415988a0(*param_2);
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + iVar1,0,*(int *)param_2[1],pQVar2);
  local_14 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_415b183e(*param_2,&local_14);
  FUN_414dac68(param_2[1],&local_14);
  return param_1;
}
