// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00090540，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009050c
// 地址：0x9050c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009050c(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;

  uVar7 = *(uint *)(param_1 + (param_3 + 0x3fffffff) * 4);
  uVar5 = *(uint *)(param_2 + (param_3 + 0x3fffffff) * 4);
  bVar9 = uVar5 <= uVar7;
  bVar8 = false;
  if (uVar7 != uVar5) {
LAB_00090540:
    if (!bVar9 || bVar8) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 1;
    }
    return uVar2;
  }
  iVar6 = param_3 + -2;
  if (-1 < iVar6) {
    iVar4 = (param_3 + -1) * 4;
    puVar1 = (uint *)(param_1 + iVar4);
    puVar3 = (uint *)(param_2 + iVar4);
    do {
      puVar1 = puVar1 + -1;
      iVar6 = iVar6 + -1;
      puVar3 = puVar3 + -1;
      bVar9 = *puVar3 <= *puVar1;
      bVar8 = *puVar1 == *puVar3;
      if (!bVar8) goto LAB_00090540;
    } while (iVar6 != -1);
  }
  return 0;
}
