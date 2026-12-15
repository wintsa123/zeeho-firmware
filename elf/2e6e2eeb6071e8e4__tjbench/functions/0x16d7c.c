// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_calc_output_dimensions，操作全局量 DAT_000168b5、LAB_00016e48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016d7c
// 地址：0x16d7c
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016d7c(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  iVar4 = param_1[0xb];
  puVar1[6] = param_2;
  *puVar1 = &DAT_000168b5;
  puVar1[2] = 0x16a8d;
  if (iVar4 == 1) {
LAB_00016e48:
    puVar1[1] = 0x167b5;
    jpeg_calc_output_dimensions(param_1);
    iVar4 = param_1[0xb];
    if (iVar4 == 0x10) goto LAB_00016e5e;
LAB_00016dce:
    uVar6 = param_1[0x1f] * param_1[0x1c];
    *(ulonglong *)(puVar1 + 8) = CONCAT44(uVar6,uVar6);
    uVar7 = uVar6;
    uVar2 = uVar6;
    if ((uVar6 & 3) == 0) {
      puVar1[10] = 0;
      goto LAB_00016e08;
    }
LAB_00016dec:
    do {
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 3) != 0);
    puVar1[9] = uVar6;
    puVar1[10] = uVar6 - uVar2;
    if (iVar4 != 0x10) {
      uVar7 = uVar6;
      goto LAB_00016e08;
    }
  }
  else {
    if (iVar4 == 2) {
      if (param_1[0x15] != 0) goto LAB_00016e48;
LAB_00016e80:
      puVar1[1] = 0x1625d;
    }
    else {
      if (iVar4 == 0x10) goto LAB_00016e80;
      puVar5 = (undefined4 *)*param_1;
      puVar5[5] = 0x3ed;
      (*(code *)*puVar5)(param_1);
    }
    jpeg_calc_output_dimensions(param_1);
    iVar4 = param_1[0xb];
    if (iVar4 != 0x10) goto LAB_00016dce;
LAB_00016e5e:
    uVar7 = param_1[0x1c] * 2;
    uVar6 = param_1[0x1c] * 3;
    *(ulonglong *)(puVar1 + 8) = CONCAT44(uVar6,uVar6);
    uVar2 = uVar6;
    if ((uVar6 & 3) != 0) goto LAB_00016dec;
    puVar1[10] = 0;
  }
  for (; (uVar7 & 3) != 0; uVar7 = uVar7 + 1) {
  }
LAB_00016e08:
  uVar3 = (**(code **)(param_1[1] + 0x10))(param_1,1,0,uVar6,param_1[0x1d],1);
  iVar4 = param_1[2];
  puVar1[0xb] = 0;
  puVar1[7] = uVar3;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
  }
  uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,uVar7);
  puVar1[4] = uVar3;
  puVar1[5] = 1;
  return puVar1;
}
