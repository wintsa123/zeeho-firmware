// 功能：QSignalTransition：设置 SenderObject。
// 名称：setSenderObject
// 地址：0x415c9f48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::setSenderObject(QObject const*) */

void QSignalTransition::setSenderObject(QObject *param_1)

{
  int in_r1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) == in_r1) {
    return;
  }
  FUN_415c9e24(iVar1);
  *(int *)(iVar1 + 0x48) = in_r1;
  FUN_415c9e4c(iVar1,extraout_r1,extraout_r2,in_r3);
  return;
}
