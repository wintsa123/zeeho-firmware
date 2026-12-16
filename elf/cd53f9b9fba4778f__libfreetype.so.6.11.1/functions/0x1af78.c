// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理。
// 名称：FUN_0001af78
// 地址：0x1af78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001af78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  undefined4 uVar2;

  iVar1 = *param_1;
  uVar2 = *(undefined4 *)(iVar1 + 100);
  if (*(code **)(param_1[3] + 8) != (code *)0x0) {
    (**(code **)(param_1[3] + 8))();
    iVar1 = extraout_r2;
  }
  ft_mem_free(uVar2,param_1,iVar1,param_4);
  return;
}
