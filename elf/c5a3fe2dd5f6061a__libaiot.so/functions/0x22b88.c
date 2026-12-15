// 功能：实现 mbedtls_rsa_copy：复制、移动或整理数据；调用 mbedtls_mpi_copy、mbedtls_rsa_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_rsa_copy
// 地址：0x22b88
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_copy(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  iVar1 = mbedtls_mpi_copy(param_1 + 2,param_2 + 2);
  if (((((iVar1 == 0) && (iVar1 = mbedtls_mpi_copy(param_1 + 5,param_2 + 5), iVar1 == 0)) &&
       (iVar1 = mbedtls_mpi_copy(param_1 + 8,param_2 + 8), iVar1 == 0)) &&
      (((iVar1 = mbedtls_mpi_copy(param_1 + 0xb,param_2 + 0xb), iVar1 == 0 &&
        (iVar1 = mbedtls_mpi_copy(param_1 + 0xe,param_2 + 0xe), iVar1 == 0)) &&
       ((iVar1 = mbedtls_mpi_copy(param_1 + 0x11,param_2 + 0x11), iVar1 == 0 &&
        ((iVar1 = mbedtls_mpi_copy(param_1 + 0x14,param_2 + 0x14), iVar1 == 0 &&
         (iVar1 = mbedtls_mpi_copy(param_1 + 0x17,param_2 + 0x17), iVar1 == 0)))))))) &&
     ((iVar1 = mbedtls_mpi_copy(param_1 + 0x1d,param_2 + 0x1d), iVar1 == 0 &&
      ((((iVar1 = mbedtls_mpi_copy(param_1 + 0x20,param_2 + 0x20), iVar1 == 0 &&
         (iVar1 = mbedtls_mpi_copy(param_1 + 0x1a,param_2 + 0x1a), iVar1 == 0)) &&
        (iVar1 = mbedtls_mpi_copy(param_1 + 0x23,param_2 + 0x23), iVar1 == 0)) &&
       (iVar1 = mbedtls_mpi_copy(param_1 + 0x26,param_2 + 0x26), iVar1 == 0)))))) {
    param_1[0x29] = param_2[0x29];
    param_1[0x2a] = param_2[0x2a];
  }
  else {
    mbedtls_rsa_free(param_1);
  }
  return iVar1;
}
