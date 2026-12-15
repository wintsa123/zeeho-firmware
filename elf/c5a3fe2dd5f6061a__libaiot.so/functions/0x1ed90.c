// 功能：实现 mbedtls_asn1_get_mpi：查询、读取或获取所需数据；调用 mbedtls_asn1_get_tag、mbedtls_mpi_read_binary，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_asn1_get_mpi
// 地址：0x1ed90
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_asn1_get_mpi(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  iVar1 = mbedtls_asn1_get_tag(param_1,param_2,&local_14,2,param_1);
  if (iVar1 == 0) {
    mbedtls_mpi_read_binary(param_3,*param_1,local_14);
    *param_1 = *param_1 + local_14;
  }
  return;
}
