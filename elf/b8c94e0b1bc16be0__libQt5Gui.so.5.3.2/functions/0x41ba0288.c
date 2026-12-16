// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba020c、FUN_41b7e038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba0288
// 地址：0x41ba0288
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ba0288(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *local_14;

  if (param_2[1] != param_1[1]) {
    local_14 = param_2;
    FUN_41ba020c(&local_14,param_2 + 1,param_2[1],param_1[1],param_1);
    puVar2 = (undefined4 *)param_1[1];
    param_1[1] = local_14;
    local_14 = puVar2;
    FUN_41b7e038(&local_14);
  }
  *param_1 = *param_2;
  uVar1 = param_2[3];
  uVar3 = param_2[4];
  uVar4 = param_2[5];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  uVar1 = param_2[7];
  uVar3 = param_2[8];
  uVar4 = param_2[9];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  param_1[8] = uVar3;
  param_1[9] = uVar4;
  param_1[10] = param_2[10];
  return param_1;
}
