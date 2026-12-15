// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x464、0x488、0x47c，返回处理结果。
// 名称：FUN_00091b6c
// 地址：0x91b6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00091b6c(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  uVar1 = 0;
  if (*(int **)(iVar2 + 0x464) != (int *)0x0) {
    if (**(int **)(iVar2 + 0x464) == 1) {
      if (*(int *)(iVar2 + 0x488) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 2;
      }
      if (0 < *(int *)(iVar2 + 0x47c)) {
        uVar1 = 3;
      }
      if ((0 < *(int *)(iVar2 + 0x484)) || (*(int *)(param_1[1] + 0x48) == 0)) {
        return uVar1 | 4;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
