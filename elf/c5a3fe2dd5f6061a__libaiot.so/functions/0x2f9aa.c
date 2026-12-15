// 功能：实现 mbedtls_mpi_bitlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000。
// 名称：mbedtls_mpi_bitlen
// 地址：0x2f9aa
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_bitlen(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar4 = *(int *)(param_1 + 4);
    do {
      iVar1 = iVar4;
      iVar4 = iVar1 + -1;
      if (iVar4 == 0) break;
    } while (*(int *)(*(int *)(param_1 + 8) + iVar4 * 4) == 0);
    iVar2 = 0;
    uVar3 = 0x80000000;
    do {
      if ((*(uint *)(*(int *)(param_1 + 8) + iVar4 * 4) & uVar3) != 0) break;
      iVar2 = iVar2 + 1;
      uVar3 = uVar3 >> 1;
    } while (iVar2 != 0x20);
    iVar2 = iVar1 * 0x20 - iVar2;
  }
  return iVar2;
}
