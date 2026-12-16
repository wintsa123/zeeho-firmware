// 功能：实现 mbedtls_rsa_check_pubkey：检查条件或比较数据并返回判断结果；调用 FUN_000213a4、mbedtls_mpi_bitlen、mbedtls_mpi_get_bit、mbedtls_mpi_cmp_mpi，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_check_pubkey
// 地址：0x21968
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_pubkey(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = FUN_000213a4(param_1,0);
  if (iVar1 == 0) {
    uVar2 = mbedtls_mpi_bitlen(param_1 + 8);
    if (0x7f < uVar2) {
      iVar3 = param_1 + 0x14;
      iVar1 = mbedtls_mpi_get_bit(iVar3,0);
      if (((iVar1 != 0) && (uVar2 = mbedtls_mpi_bitlen(iVar3), 1 < uVar2)) &&
         (iVar1 = mbedtls_mpi_cmp_mpi(iVar3,param_1 + 8), iVar1 < 0)) {
        return 0;
      }
    }
  }
  return 0xffffbe00;
}
