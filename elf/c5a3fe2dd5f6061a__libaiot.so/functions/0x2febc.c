// 功能：实现 mbedtls_mpi_add_mpi：设置、写入或发送数据；调用 mbedtls_mpi_cmp_abs、mbedtls_mpi_sub_abs、mbedtls_mpi_add_abs，操作全局量 LAB_0002fef6，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_mpi_add_mpi
// 地址：0x2febc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_add_mpi(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  if (iVar2 * *param_3 < 0) {
    iVar1 = mbedtls_mpi_cmp_abs(param_2,param_3,param_3,iVar2 * *param_3,param_4);
    if (iVar1 < 0) {
      iVar1 = mbedtls_mpi_sub_abs(param_1,param_3,param_2);
      if (iVar1 != 0) {
        return;
      }
      iVar2 = -iVar2;
      goto LAB_0002fef6;
    }
    iVar1 = mbedtls_mpi_sub_abs(param_1,param_2,param_3);
  }
  else {
    iVar1 = mbedtls_mpi_add_abs();
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0002fef6:
  *param_1 = iVar2;
  return;
}
