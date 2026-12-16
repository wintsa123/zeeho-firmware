// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008abe0
// 地址：0x8abe0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008abe0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 < 0) {
        return 0;
      }
    } while (*piVar1 != param_2);
    uVar2 = 1;
  }
  return uVar2;
}
