// 功能：实现 mbedtls_rsa_export_raw：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_write_binary，操作全局量 LAB_0002175c、LAB_00021772，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_export_raw
// 地址：0x216dc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_export_raw
              (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
              ,undefined4 param_7,int param_8,undefined4 param_9,int param_10,undefined4 param_11)

{
  int iVar1;

  iVar1 = mbedtls_mpi_cmp_int(param_1 + 8,0);
  if ((((iVar1 == 0) || (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x2c,0), iVar1 == 0)) ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x38,0), iVar1 == 0)) ||
     ((iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x20,0), iVar1 == 0 ||
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x14,0), iVar1 == 0)))) {
    if ((param_4 != 0) || ((param_6 != 0 || (param_8 != 0)))) {
      return -0x4080;
    }
    if (param_2 == 0) goto LAB_0002175c;
LAB_00021772:
    iVar1 = mbedtls_mpi_write_binary(param_1 + 8,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else if (param_2 != 0) goto LAB_00021772;
  if ((param_4 != 0) &&
     (iVar1 = mbedtls_mpi_write_binary(param_1 + 0x2c,param_4,param_5), iVar1 != 0)) {
    return iVar1;
  }
  if ((param_6 != 0) &&
     (iVar1 = mbedtls_mpi_write_binary(param_1 + 0x38,param_6,param_7), iVar1 != 0)) {
    return iVar1;
  }
  if ((param_8 != 0) &&
     (iVar1 = mbedtls_mpi_write_binary(param_1 + 0x20,param_8,param_9), iVar1 != 0)) {
    return iVar1;
  }
LAB_0002175c:
  if (param_10 == 0) {
    return 0;
  }
  iVar1 = mbedtls_mpi_write_binary(param_1 + 0x14,param_10,param_11);
  return iVar1;
}
