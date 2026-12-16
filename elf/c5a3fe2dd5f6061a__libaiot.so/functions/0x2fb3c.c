// 功能：实现 mbedtls_mpi_shift_r：处理相关业务逻辑；调用 mbedtls_mpi_lset，操作全局量 LAB_0002fb5a，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_shift_r
// 地址：0x2fb3c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_mpi_shift_r(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar4 = param_2 & 0x1f;
  uVar6 = param_2 >> 5;
  if (*(uint *)(param_1 + 4) < uVar6) {
mbedtls_mpi_lset:
    uVar2 = mbedtls_mpi_lset(param_1,0);
    return uVar2;
  }
  if (*(uint *)(param_1 + 4) == uVar6) {
    if (uVar4 != 0) goto mbedtls_mpi_lset;
    if (param_2 < 0x20) {
      return 0;
    }
  }
  else if (param_2 < 0x20) goto LAB_0002fb5a;
  iVar3 = uVar6 << 2;
  for (uVar5 = 0; uVar5 < *(int *)(param_1 + 4) - uVar6; uVar5 = uVar5 + 1) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3);
    iVar3 = iVar3 + 4;
    *(undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 4) = *puVar1;
  }
  for (; uVar5 < *(uint *)(param_1 + 4); uVar5 = uVar5 + 1) {
    *(undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 4) = 0;
  }
LAB_0002fb5a:
  if (uVar4 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    uVar6 = 0;
    while (bVar8 = iVar3 != 0, iVar3 = iVar3 + -1, bVar8) {
      uVar7 = *(uint *)(*(int *)(param_1 + 8) + iVar3 * 4);
      uVar5 = uVar7 >> uVar4 | uVar6;
      uVar6 = uVar7 << (0x20 - uVar4 & 0xff);
      *(uint *)(*(int *)(param_1 + 8) + iVar3 * 4) = uVar5;
    }
  }
  return 0;
}
