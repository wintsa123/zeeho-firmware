// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_mpi_size、mbedtls_mpi_cmp_int、mbedtls_mpi_get_bit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000213a4
// 地址：0x213a4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000213a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + 8;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = mbedtls_mpi_size(iVar2);
  if (iVar3 != iVar1) {
    return 0xffffbf80;
  }
  if (0x400 < *(uint *)(param_1 + 4)) {
    return 0xffffbf80;
  }
  iVar1 = mbedtls_mpi_cmp_int(iVar2,0,extraout_r2,*(uint *)(param_1 + 4),param_4);
  if (iVar1 < 1) {
    return 0xffffbf80;
  }
  iVar1 = mbedtls_mpi_get_bit(iVar2,0);
  if (iVar1 == 0) {
    return 0xffffbf80;
  }
  if (param_2 != 0) {
    iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x2c,0);
    if (iVar1 < 1) {
      return 0xffffbf80;
    }
    iVar1 = mbedtls_mpi_get_bit(param_1 + 0x2c,0);
    if (iVar1 == 0) {
      return 0xffffbf80;
    }
    iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x38,0);
    if (iVar1 < 1) {
      return 0xffffbf80;
    }
    iVar1 = mbedtls_mpi_get_bit(param_1 + 0x38,0);
    if (iVar1 == 0) {
      return 0xffffbf80;
    }
  }
  iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x14,0);
  if ((iVar1 < 1) ||
     ((param_2 != 0 &&
      (((iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x44,0), iVar1 < 1 ||
        (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x50,0), iVar1 < 1)) ||
       (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x5c,0), iVar1 < 1)))))) {
    return 0xffffbf80;
  }
  return 0;
}
