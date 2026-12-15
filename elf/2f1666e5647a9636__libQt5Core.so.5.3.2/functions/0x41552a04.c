// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::fromNativeSeparators、QString::endsWith、QString::truncate、FUN_41573598、FUN_4154ead6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41552a04
// 地址：0x41552a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552a04(int param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  QDir::fromNativeSeparators((QDir *)&local_34,param_2);
  iVar1 = QString::endsWith((QString *)&local_34,0x2f,1);
  if ((iVar1 != 0) && (1 < *(int *)(local_34 + 4))) {
    QString::truncate((QString *)&local_34,*(int *)(local_34 + 4) + -1);
  }
  FUN_41573598(&local_30,(QDir *)&local_34,0);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_30;
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = local_2c;
  *(undefined2 *)(param_1 + 0x2c) = local_24;
  *(undefined4 *)(param_1 + 0x28) = local_28;
  local_30 = uVar2;
  local_2c = uVar3;
  FUN_4154ead6(&local_30);
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_415529e2(param_1);
  FUN_415529a0(param_1);
  FUN_41573550(&local_20);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = local_20;
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = local_1c;
  *(undefined2 *)(param_1 + 0x3c) = local_14;
  *(undefined4 *)(param_1 + 0x38) = local_18;
  local_20 = uVar2;
  local_1c = uVar3;
  FUN_4154ead6(&local_20);
  FUN_414d7bdc((QDir *)&local_34);
  return;
}
