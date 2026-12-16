// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00064292
// 地址：0x64292
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00064292(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc) <= *(int *)(param_2 + 0xc)) {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_2 + 0xc)) {
      return 0xffffffff;
    }
    if (*(char **)(param_1 + 0x354) == (char *)0x0) {
      return 0;
    }
    if ((*(char **)(param_2 + 0x354) == (char *)0x0) ||
       (iVar1 = strcmp(*(char **)(param_1 + 0x354),*(char **)(param_2 + 0x354)), iVar1 != 0)) {
      return 0;
    }
    if (*(int *)(param_2 + 0x358) <= *(int *)(param_1 + 0x358)) {
      if (*(int *)(param_2 + 0x358) < *(int *)(param_1 + 0x358)) {
        return 0xffffffff;
      }
      return 0;
    }
  }
  return 1;
}
