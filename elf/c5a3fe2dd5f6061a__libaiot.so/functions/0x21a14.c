// 功能：实现 mbedtls_rsa_check_pub_priv：检查条件或比较数据并返回判断结果；调用 mbedtls_rsa_check_pubkey、mbedtls_rsa_check_privkey、mbedtls_mpi_cmp_mpi，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_check_pub_priv
// 地址：0x21a14
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_check_pub_priv(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = mbedtls_rsa_check_pubkey();
  if ((((iVar1 != 0) || (iVar1 = mbedtls_rsa_check_privkey(param_2), iVar1 != 0)) ||
      (iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 8,param_2 + 8), iVar1 != 0)) ||
     (iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 0x14,param_2 + 0x14), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 0xffffbe00;
  }
  return uVar2;
}
