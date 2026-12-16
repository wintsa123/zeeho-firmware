// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e88c，操作全局量 DAT_00097fcc、DAT_00097fde，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007ec30
// 地址：0x7ec30
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007ec30(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *param_2 = *(int *)(param_1 + 0xc) * 0x8000 + 0x4000;
      param_2[4] = *(int *)(param_1 + 0x34) * 0x7e +
                   *(int *)(param_1 + 0x30) * -0x2c8 +
                   *(int *)(param_1 + 0x2c) * 0x931 +
                   *(int *)(param_1 + 0x28) * -0x1866 +
                   *(int *)(param_1 + 0x24) * 0x54bb +
                   *(int *)(param_1 + 0x20) * 0x48ab +
                   *(int *)(param_1 + 0x1c) * -0xf17 +
                   *(int *)(param_1 + 0x18) * 0x3ce + *(int *)(param_1 + 0x14) * -0x9c + 0x4000;
      FUN_0007e88c(param_1,param_1 + 0x44,&DAT_00097fcc,param_2 + 1,param_2 + 7);
      FUN_0007e88c(param_1 + 8,param_1 + 0x3c,&DAT_00097fde,param_2 + 2,param_2 + 6);
      FUN_0007e88c(param_1 + 0xc,param_1 + 0x38,&DAT_00097ff0,param_2 + 3,param_2 + 5);
      param_1 = param_1 + 0x2c;
      param_2 = param_2 + 8;
    } while (iVar1 != param_3);
  }
  return;
}
