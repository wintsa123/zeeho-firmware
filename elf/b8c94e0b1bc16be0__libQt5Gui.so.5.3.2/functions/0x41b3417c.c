// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34908、FUN_41b34554、FUN_41b347f0、FUN_41b34120，读写参数对象字段。
// 名称：FUN_41b3417c
// 地址：0x41b3417c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3417c(undefined4 *param_1,QString *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_20;
  QString *pQStack_1c;
  undefined4 uStack_18;

  local_20 = *param_1;
  *param_1 = &QArrayData::shared_null;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41b34908(&pQStack_1c,param_1);
  FUN_41b34554(&pQStack_1c);
  FUN_41b34554(&local_20);
  FUN_41b347f0(param_1,1);
  QString::operator=((QString *)(param_1 + 1),param_2);
  param_1[2] = 0;
  uVar1 = *(undefined4 *)(param_1[1] + 4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = param_3;
  param_1[3] = uVar1;
  FUN_41b34120(param_1);
  return;
}
