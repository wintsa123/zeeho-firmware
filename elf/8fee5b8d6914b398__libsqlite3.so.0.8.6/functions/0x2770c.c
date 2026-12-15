// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002770c
// 地址：0x2770c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002770c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (((*(ushort *)(param_1 + 2) & 0x2460) != 0) || (param_1[6] != 0)) {
    FUN_00026f04(param_1);
  }
  puVar4 = param_2;
  do {
    puVar3 = puVar4;
    puVar1 = param_1;
    puVar4 = puVar3 + 4;
    uVar6 = puVar3[1];
    uVar5 = puVar3[2];
    uVar2 = puVar3[3];
    *puVar1 = *puVar3;
    puVar1[1] = uVar6;
    puVar1[2] = uVar5;
    puVar1[3] = uVar2;
    param_1 = puVar1 + 4;
  } while (puVar4 != param_2 + 8);
  uVar2 = puVar3[5];
  puVar1[4] = *puVar4;
  puVar1[5] = uVar2;
  *(undefined2 *)(param_2 + 2) = 1;
  param_2[6] = 0;
  return;
}
