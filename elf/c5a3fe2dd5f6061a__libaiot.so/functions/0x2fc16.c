// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002f194、memcpy、mbedtls_mpi_cmp_abs、FUN_0002f13e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fc16
// 地址：0x2fc16
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fc16(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;

  if ((*(uint *)(param_5 + 4) < *(int *)(param_3 + 4) + 1U) ||
     (*(void **)(param_5 + 8) == (void *)0x0)) {
    uVar3 = 0xfffffffc;
  }
  else {
    memset(*(void **)(param_5 + 8),0,*(uint *)(param_5 + 4) << 2);
    uVar9 = *(uint *)(param_3 + 4);
    uVar7 = 0;
    piVar4 = *(int **)(param_5 + 8);
    piVar8 = piVar4;
    uVar5 = *(uint *)(param_2 + 4);
    if (uVar9 <= *(uint *)(param_2 + 4)) {
      uVar5 = uVar9;
    }
    for (; uVar7 != uVar9; uVar7 = uVar7 + 1) {
      iVar10 = *(int *)((int)*(void **)(param_1 + 8) + uVar7 * 4);
      iVar1 = *piVar8;
      iVar6 = **(int **)(param_2 + 8);
      FUN_0002f194(uVar5,*(int **)(param_2 + 8),piVar8,iVar10);
      FUN_0002f194(uVar9,*(undefined4 *)(param_3 + 8),piVar8,param_4 * (iVar6 * iVar10 + iVar1));
      *piVar8 = iVar10;
      (piVar8 + 1)[uVar9 + 1] = 0;
      piVar8 = piVar8 + 1;
    }
    memcpy(*(void **)(param_1 + 8),piVar4 + uVar9,(uVar9 + 1) * 4);
    iVar1 = mbedtls_mpi_cmp_abs(param_1,param_3);
    if (iVar1 < 0) {
      uVar3 = *(undefined4 *)(param_5 + 8);
      uVar2 = *(undefined4 *)(param_1 + 8);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar2 = *(undefined4 *)(param_3 + 8);
    }
    FUN_0002f13e(uVar7,uVar2,uVar3);
    uVar3 = 0;
  }
  return uVar3;
}
