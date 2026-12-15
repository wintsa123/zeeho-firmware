// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076448、FUN_0007dbd8、sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000764cc
// 地址：0x764cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000764cc(int param_1,int *param_2)

{
  int extraout_r2;
  int *piVar1;
  int iVar2;
  int *piVar3;

  if ((param_2 == (int *)0x0) || (iVar2 = param_2[4], param_2[4] = iVar2 + -1, iVar2 + -1 != 0)) {
    return 0;
  }
  iVar2 = *param_2;
  if (param_2[3] == 0 && param_2[2] == 1) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  if (((iVar2 == 0) || (iVar2 = FUN_000764cc(), iVar2 == 0)) && (iVar2 = 0, param_2[5] != 0)) {
    iVar2 = FUN_00076448(param_1,param_2);
  }
  if (param_2[2] != 0 || param_2[3] != 0) {
    FUN_0007dbd8(param_2[2],param_2[3],0x61,0);
    piVar3 = *(int **)(param_1 + extraout_r2 * 4 + 0x5c);
    if (param_2 == piVar3) {
      piVar1 = (int *)(param_1 + (extraout_r2 + 0x17) * 4);
    }
    else {
      do {
        piVar1 = piVar3;
        piVar3 = (int *)piVar1[7];
      } while (param_2 != piVar3);
      piVar1 = piVar1 + 7;
    }
    *piVar1 = param_2[7];
    param_2[7] = 0;
  }
  sqlite3_free(param_2);
  return iVar2;
}
