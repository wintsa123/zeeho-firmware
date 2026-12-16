// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d324，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004d404
// 地址：0x4d404
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d404(uint *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  *param_4 = -1;
  FUN_0004d324(param_1,&local_40);
  if (local_38 != 3) {
    return;
  }
  uVar5 = *param_1;
  uVar4 = param_1[2];
  *param_1 = local_40 + 1U;
  param_1[2] = local_3c - 1U;
  if (local_40 + 1U < local_3c - 1U) {
    puVar2 = param_2;
    do {
      FUN_0004d324(param_1,&local_34);
      if (local_2c == 0) break;
      uVar1 = param_1[2];
      if (param_2 != (undefined4 *)0x0 && puVar2 < param_2 + param_3 * 3) {
        *puVar2 = local_34;
        puVar2[1] = uStack_30;
        puVar2[2] = local_2c;
      }
      puVar2 = puVar2 + 3;
    } while (*param_1 < uVar1);
    iVar3 = ((int)puVar2 - (int)param_2 >> 2) * -0x55555555;
  }
  else {
    iVar3 = 0;
  }
  *param_4 = iVar3;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  return;
}
