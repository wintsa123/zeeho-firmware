// 功能：实现 mbedtls_rsa_import_raw：处理相关业务逻辑；调用 mbedtls_mpi_read_binary、mbedtls_mpi_size，操作全局量 LAB_0002152c，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_import_raw
// 地址：0x214e4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_import_raw
              (int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6
              ,undefined4 param_7,int param_8,undefined4 param_9,int param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 != 0) {
    iVar1 = mbedtls_mpi_read_binary(param_1 + 8);
    if (iVar1 != 0) goto LAB_0002152c;
    uVar2 = mbedtls_mpi_size(param_1 + 8);
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  if (((((param_4 == 0) ||
        (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x2c,param_4,param_5), iVar1 == 0)) &&
       ((param_6 == 0 ||
        (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x38,param_6,param_7), iVar1 == 0)))) &&
      ((param_8 == 0 ||
       (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x20,param_8,param_9), iVar1 == 0)))) &&
     ((param_10 == 0 ||
      (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x14,param_10,param_11), iVar1 == 0)))) {
    return 0;
  }
LAB_0002152c:
  return iVar1 + -0x4080;
}
