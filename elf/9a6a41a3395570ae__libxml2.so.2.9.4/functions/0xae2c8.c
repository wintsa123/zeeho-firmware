// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad668、FUN_000ade74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ae2c8
// 地址：0xae2c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000ae2c8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x3c);
  if (piVar4[1] != 0) {
    iVar1 = FUN_000ad668(param_1 + 0x1c);
    piVar4[1] = iVar1;
    if (iVar1 != 0) {
      if (param_2 == 0) {
        return 0xffffffff;
      }
      FUN_000ade74(param_1,0x1a,*(undefined4 *)(*piVar4 + 8),*(undefined4 *)(iVar1 + 8),0);
      return 0xffffffff;
    }
  }
  if (0 < piVar4[2]) {
    uVar3 = 0;
    piVar2 = (int *)(piVar4[7] + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        if (param_2 != 0) {
          FUN_000ade74(param_1,0x1b,*(undefined4 *)(*piVar2 + 8),*(undefined4 *)(*piVar4 + 8),0);
        }
        return ~uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (piVar4[2] != uVar3);
  }
  return 0;
}
