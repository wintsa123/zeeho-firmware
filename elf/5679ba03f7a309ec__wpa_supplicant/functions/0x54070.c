// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054070
// 地址：0x54070
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00054070(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0) {
    iVar3 = 0;
    piVar2 = (int *)(param_1 + 0x5b0);
    do {
      if (*piVar2 == 0) {
        iVar1 = FUN_00020fc0(param_2);
        *(int *)(param_1 + (iVar3 + 0x16c) * 4) = iVar1;
        return -(uint)(iVar1 == 0);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 != 10);
  }
  return -1;
}
