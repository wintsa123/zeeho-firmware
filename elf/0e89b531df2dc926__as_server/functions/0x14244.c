// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035c78、FUN_0003a7c0、FUN_0002f2b4、FUN_00023928、operator_delete，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00014244
// 地址：0x14244
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00014244(int param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = FUN_00035c78(*(undefined4 *)(param_1 + 0x88));
  if (iVar2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","unInitService",0x16d
                 ,"transCaller stall failed\n");
  }
  FUN_0002f2b4();
  FUN_00023928();
  if (DAT_00058540 != (int *)0x0) {
    if (*(code **)(*DAT_00058540 + 4) == (code *)&LAB_0001569c_1) {
      operator_delete(DAT_00058540,8);
    }
    else {
      (**(code **)(*DAT_00058540 + 4))();
    }
    DAT_00058540 = (int *)0x0;
  }
  if (DAT_00058544 != (int *)0x0) {
    if (*(code **)(*DAT_00058544 + 4) == (code *)&LAB_000156ac_1) {
      operator_delete(DAT_00058544,8);
    }
    else {
      (**(code **)(*DAT_00058544 + 4))();
    }
    DAT_00058544 = (int *)0x0;
  }
  pvVar1 = DAT_00058548;
  if (DAT_00058548 != (void *)0x0) {
    FUN_00029f70(DAT_00058548);
    operator_delete(pvVar1,0x30);
    DAT_00058548 = (void *)0x0;
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 4))();
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))();
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))();
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (DAT_0005854c != (int *)0x0) {
    if (*(code **)(*DAT_0005854c + 4) == (code *)&LAB_000156bc_1) {
      operator_delete(DAT_0005854c,8);
    }
    else {
      (**(code **)(*DAT_0005854c + 4))();
    }
    DAT_0005854c = (int *)0x0;
  }
  if (DAT_00058550 != (int *)0x0) {
    if (*(code **)(*DAT_00058550 + 4) == (code *)&LAB_000156cc_1) {
      operator_delete(DAT_00058550,8);
    }
    else {
      (**(code **)(*DAT_00058550 + 4))();
    }
    DAT_00058550 = (int *)0x0;
  }
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x10))();
  }
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0x10))();
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000143ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
  return;
}
