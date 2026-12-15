// 功能：实现 mbedtls_mpi_shift_l：处理相关业务逻辑；调用 mbedtls_mpi_bitlen、mbedtls_mpi_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_shift_l
// 地址：0x2fa9a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_shift_l(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = param_2 >> 5;
  uVar6 = param_2 & 0x1f;
  iVar1 = mbedtls_mpi_bitlen();
  uVar2 = iVar1 + param_2;
  if ((uVar2 <= (uint)(*(int *)(param_1 + 4) * 0x20)) ||
     (iVar1 = mbedtls_mpi_grow(param_1,(uint)((uVar2 & 0x1f) != 0) + (uVar2 >> 5)), iVar1 == 0)) {
    if (0x1f < param_2) {
      uVar3 = *(uint *)(param_1 + 4);
      iVar1 = uVar3 << 2;
      for (uVar2 = uVar3; iVar1 = iVar1 + -4, uVar5 < uVar2; uVar2 = uVar2 - 1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar1) =
             *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 + uVar5 * -4);
      }
      if (uVar5 <= uVar3) {
        uVar3 = uVar5;
      }
      iVar1 = uVar3 << 2;
      while (iVar1 != 0) {
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 + -4) = 0;
        iVar1 = iVar1 + -4;
      }
    }
    if (uVar6 != 0) {
      uVar2 = 0;
      for (; uVar5 < *(uint *)(param_1 + 4); uVar5 = uVar5 + 1) {
        uVar3 = *(uint *)(*(int *)(param_1 + 8) + uVar5 * 4);
        uVar4 = uVar3 << uVar6 | uVar2;
        uVar2 = uVar3 >> (0x20 - uVar6 & 0xff);
        *(uint *)(*(int *)(param_1 + 8) + uVar5 * 4) = uVar4;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}
