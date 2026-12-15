// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00061ba8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061e42
// 地址：0x61e42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00061e42(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  if (*(int *)(param_1 + 0x60) != 0) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0xc0);
    do {
      piVar3 = piVar2 + 1;
      if (*piVar2 != 0) {
        iVar1 = iVar1 + *(int *)(*piVar2 + 4);
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)(param_1 + 0xf0));
    iVar1 = FUN_00020e90(iVar1);
    piVar2 = (int *)(param_1 + 0xc0);
    if (iVar1 != 0) {
      do {
        piVar3 = piVar2 + 1;
        if (*piVar2 != 0) {
          FUN_00061ba8(iVar1);
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)(param_1 + 0xf0));
      return iVar1;
    }
  }
  return 0;
}
