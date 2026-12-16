// 功能：实现 mbedtls_mpi_add_int：设置、写入或发送数据；调用 mbedtls_mpi_add_mpi，根据条件分支处理。
// 名称：mbedtls_mpi_add_int
// 地址：0x2ff46
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_add_int(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;

  local_c = &local_18;
  local_18 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if ((int)param_3 < 0) {
    local_14 = 0xffffffff;
  }
  else {
    local_14 = 1;
  }
  local_10 = 1;
  mbedtls_mpi_add_mpi(param_1,param_2,&local_14);
  return;
}
