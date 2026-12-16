// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x630、0x660，返回处理结果。
// 名称：FUN_00054160
// 地址：0x54160
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054160(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 100;
  }
  if (*(int *)(param_1 + 0x630) == 0) {
    iVar1 = 100;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x630) + 4) + 100;
  }
  if ((*(int **)(param_1 + 0x660) == (int *)0x0) ||
     (iVar2 = **(int **)(param_1 + 0x660), iVar2 == 0)) {
    return iVar1;
  }
  return iVar1 + *(int *)(iVar2 + 4);
}
