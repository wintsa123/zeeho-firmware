// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_mod_int，操作全局量 DAT_000405dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000307c4
// 地址：0x307c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_000307c4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_1c;
  undefined4 uStack_18;

  if (**(int **)(param_1 + 8) << 0x1f < 0) {
    piVar3 = &DAT_000405dc;
    local_1c = param_2;
    uStack_18 = param_3;
    do {
      iVar2 = *piVar3;
      if (iVar2 < 1) {
        return 0;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1,iVar2);
      if (iVar1 < 1) {
        return 1;
      }
      iVar2 = mbedtls_mpi_mod_int(&local_1c,param_1,iVar2);
      if (iVar2 != 0) {
        return iVar2;
      }
      piVar3 = piVar3 + 1;
    } while (local_1c != 0);
  }
  return -0xe;
}
