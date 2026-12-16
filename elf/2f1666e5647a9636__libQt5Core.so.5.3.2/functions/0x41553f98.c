// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、FUN_41573e04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41553f98
// 地址：0x41553f98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41553f98(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 uVar6;

  uVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = uVar1;
  FUN_414d5462();
  param_1[2] = param_2[1];
  FUN_414d5462();
  uVar1 = param_2[2];
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 3);
  param_1[3] = uVar1;
  uVar1 = param_3[1];
  uVar3 = param_3[2];
  uVar6 = param_3[3];
  param_1[6] = *param_3;
  param_1[7] = uVar1;
  param_1[8] = uVar3;
  param_1[9] = uVar6;
  uVar1 = param_3[5];
  uVar3 = param_3[6];
  uVar6 = param_3[7];
  param_1[10] = param_3[4];
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar6;
  uVar1 = param_3[9];
  param_1[0xe] = param_3[8];
  param_1[0xf] = uVar1;
  iVar2 = FUN_41573e04(param_1 + 1,param_1 + 6);
  param_1[0x10] = iVar2;
  puVar4 = param_1 + 0x11;
  do {
    puVar5 = puVar4 + 1;
    *puVar4 = QArrayData::shared_null;
    puVar4 = puVar5;
  } while (param_1 + 0x1a != puVar5);
  param_1[0x1a] = QArrayData::shared_null;
  param_1[0x1b] = QArrayData::shared_null;
  param_1[0x1c] = 0x80000000;
  param_1[0x1d] = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = QArrayData::shared_null;
  if (iVar2 != 0) {
    param_1[6] = 0;
    param_1[7] = 0;
  }
  return param_1;
}
