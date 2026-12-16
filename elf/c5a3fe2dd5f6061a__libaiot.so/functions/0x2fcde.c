// 功能：实现 mbedtls_mpi_cmp_mpi：处理相关业务逻辑；操作全局量 LAB_0002fcee、LAB_0002fd5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_cmp_mpi
// 地址：0x2fcde
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_cmp_mpi(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_1[1];
  while ((uVar4 != 0 && (*(int *)(param_1[2] + uVar4 * 4 + -4) == 0))) {
    uVar4 = uVar4 - 1;
  }
  for (uVar1 = param_2[1]; uVar1 != 0; uVar1 = uVar1 - 1) {
    if (*(int *)(param_2[2] + uVar1 * 4 + -4) != 0) goto LAB_0002fcee;
  }
  if (uVar4 == 0) {
LAB_0002fd5c:
    iVar2 = 0;
  }
  else {
LAB_0002fcee:
    if (uVar1 <= uVar4 && uVar4 != uVar1) {
      iVar2 = *param_1;
    }
    else {
      iVar2 = *param_2;
      if (uVar1 <= uVar4) {
        iVar3 = *param_1;
        if (iVar3 < 1) {
          if ((0 < iVar2) && (iVar3 != 0)) {
            return -1;
          }
        }
        else if (iVar2 < 0) {
          return 1;
        }
        do {
          uVar4 = uVar4 - 1;
          if (uVar4 == 0xffffffff) goto LAB_0002fd5c;
          uVar5 = *(uint *)(param_1[2] + uVar4 * 4);
          uVar1 = *(uint *)(param_2[2] + uVar4 * 4);
          if (uVar1 < uVar5) {
            return iVar3;
          }
        } while (uVar1 <= uVar5);
        iVar2 = -iVar3;
      }
      else {
        iVar2 = -iVar2;
      }
    }
  }
  return iVar2;
}
