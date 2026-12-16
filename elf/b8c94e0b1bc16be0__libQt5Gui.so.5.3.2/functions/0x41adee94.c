// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ae35bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41adee94
// 地址：0x41adee94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41adee94(uint *param_1,uint *param_2,uint *param_3,undefined4 *param_4,
                   undefined4 *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *local_28;
  uint *puStack_24;
  uint *puStack_20;

  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  if ((-1 < (int)param_2[3]) || (-1 < (int)param_2[4])) {
    local_28 = param_1;
    puStack_24 = param_2;
    puStack_20 = param_3;
    FUN_41ae35bc(&local_28,param_3);
    puVar4 = (uint *)param_2[3];
    if (-1 < (int)puVar4) {
      if ((int)*param_5 <= (int)puVar4) {
        puVar4 = (uint *)*param_5;
      }
      local_28 = (uint *)*param_4;
      if ((int)*param_4 < (int)puVar4) {
        local_28 = puVar4;
      }
    }
    puVar4 = (uint *)param_2[4];
    if (-1 < (int)puVar4) {
      if ((int)param_5[1] <= (int)puVar4) {
        puVar4 = (uint *)param_5[1];
      }
      puStack_24 = (uint *)param_4[1];
      if ((int)param_4[1] < (int)puVar4) {
        puStack_24 = puVar4;
      }
    }
    param_1[2] = (int)local_28 + (*param_1 - 1);
    param_1[3] = (int)puStack_24 + (param_1[1] - 1);
  }
  uVar2 = param_2[1];
  uVar1 = param_2[2];
  if ((-1 < (int)uVar2) || (-1 < (int)uVar1)) {
    uVar5 = *param_3;
    uVar3 = param_3[1];
    if ((-1 < (int)uVar2) && (uVar5 = uVar2, (*param_2 & 0xfffffffd) != 0)) {
      uVar5 = (param_6[2] - ((param_1[2] - *param_1) + 1)) - uVar2;
      if ((int)uVar5 < (int)*param_6) {
        uVar5 = *param_6;
      }
    }
    if ((-1 < (int)uVar1) && (uVar3 = uVar1, 1 < *param_2)) {
      uVar3 = (param_6[3] - ((param_1[3] - param_1[1]) + 1)) - uVar1;
      if ((int)uVar3 < (int)param_6[1]) {
        uVar3 = param_6[1];
      }
    }
    param_1[2] = (uVar5 - *param_1) + param_1[2];
    *param_1 = uVar5;
    param_1[3] = (uVar3 - param_1[1]) + param_1[3];
    param_1[1] = uVar3;
  }
  return param_1;
}
