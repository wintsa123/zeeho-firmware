// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c59c、FUN_0001c290，操作全局量 PTR_FUN_0001ed98_1_0003c72c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c5ba
// 地址：0x1c5ba
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c5ba(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  *param_1 = &PTR_FUN_0001ed98_1_0003c72c;
  param_1[1] = 1;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[9] = &QArrayData::shared_null;
  param_1[10] = &QArrayData::shared_null;
  uVar1 = FUN_0001c59c(param_2);
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xfd;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = uVar1;
  QString::operator=((QString *)(param_1 + 7),(QString *)(param_2 + 0x1c));
  QString::operator=((QString *)(param_1 + 8),(QString *)(param_2 + 0x20));
  QString::operator=((QString *)(param_1 + 9),(QString *)(param_2 + 0x24));
  QString::operator=((QString *)(param_1 + 10),(QString *)(param_2 + 0x28));
  *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xfe | *(byte *)(param_2 + 0x2c) & 1;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  if (param_3 != 0) {
    for (piVar2 = *(int **)(param_2 + 0x14); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,1);
      FUN_0001c290(param_1,uVar1);
    }
  }
  return param_1;
}
