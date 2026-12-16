// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_set_clock，操作全局量 LAB_00012fca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012f9c
// 地址：0x12f9c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void FUN_00012f9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(*param_1 + 0x1a2);
  if (uVar2 - 9 < 2) {
    iVar1 = param_1[0x8f];
  }
  else {
    uVar2 = uVar2 - 1;
    if (1 < uVar2) goto LAB_00012fca;
    iVar1 = param_1[0x8e];
  }
  uVar2 = 0;
  if (iVar1 != -1) {
    mmc_set_clock();
    return;
  }
LAB_00012fca:
  mmc_set_clock(*param_1,param_1[0x80],uVar2,param_1,param_4);
  return;
}
