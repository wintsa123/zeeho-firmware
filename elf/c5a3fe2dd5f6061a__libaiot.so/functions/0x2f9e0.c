// 功能：实现 mbedtls_mpi_size：检查条件或比较数据并返回判断结果；调用 mbedtls_mpi_bitlen，返回处理结果。
// 名称：mbedtls_mpi_size
// 地址：0x2f9e0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_mpi_size(void)

{
  int iVar1;

  iVar1 = mbedtls_mpi_bitlen();
  return iVar1 + 7U >> 3;
}
