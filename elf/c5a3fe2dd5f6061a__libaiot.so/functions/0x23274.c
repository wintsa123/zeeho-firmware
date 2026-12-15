// 功能：实现 mbedtls_rsa_deduce_private_exponent：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_init、mbedtls_mpi_sub_int、mbedtls_mpi_gcd、mbedtls_mpi_mul_mpi，根据条件分支处理。
// 名称：mbedtls_rsa_deduce_private_exponent
// 地址：0x23274
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_deduce_private_exponent
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];

  if ((((param_4 == 0) || (iVar1 = mbedtls_mpi_cmp_int(param_4,0), iVar1 != 0)) ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1,1), iVar1 < 1)) ||
     ((iVar1 = mbedtls_mpi_cmp_int(param_2,1), iVar1 < 1 ||
      (iVar1 = mbedtls_mpi_cmp_int(param_3,0), iVar1 == 0)))) {
    iVar1 = -4;
  }
  else {
    mbedtls_mpi_init(auStack_38);
    mbedtls_mpi_init(auStack_2c);
    iVar1 = mbedtls_mpi_sub_int(auStack_38,param_1,1);
    if ((((iVar1 == 0) &&
         ((iVar1 = mbedtls_mpi_sub_int(auStack_2c,param_2,1), iVar1 == 0 &&
          (iVar1 = mbedtls_mpi_gcd(param_4,auStack_38,auStack_2c), iVar1 == 0)))) &&
        (iVar1 = mbedtls_mpi_mul_mpi(auStack_38,auStack_38,auStack_2c), iVar1 == 0)) &&
       (iVar1 = mbedtls_mpi_div_mpi(auStack_38,0,auStack_38,param_4), iVar1 == 0)) {
      iVar1 = mbedtls_mpi_inv_mod(param_4,param_3,auStack_38);
    }
    mbedtls_mpi_free(auStack_38);
    mbedtls_mpi_free(auStack_2c);
  }
  return iVar1;
}
