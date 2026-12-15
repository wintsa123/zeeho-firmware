// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x40000000。
// 名称：FUN_000203a0
// 地址：0x203a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_000203a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *local_2c;

  iVar4 = param_5 * 4;
  if (0 < param_5) {
    iVar6 = -param_5;
    piVar7 = (int *)(param_3 + iVar4);
    piVar8 = (int *)(param_4 + iVar4 + iVar4);
    puVar5 = (uint *)(param_1 + iVar4 + iVar4);
    local_2c = (int *)(param_2 + -4);
    puVar9 = (uint *)(param_1 + iVar4 + param_5 * -4);
    piVar10 = (int *)(param_4 + iVar4 + param_5 * -4);
    do {
      piVar7 = piVar7 + -1;
      piVar8 = piVar8 + -1;
      local_2c = local_2c + 1;
      uVar1 = (longlong)*piVar8 * (longlong)*piVar7;
      lVar2 = (longlong)*piVar10 * (longlong)*local_2c +
              ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) + 0x40000000;
      lVar3 = ((longlong)*local_2c * (longlong)*piVar8 - (longlong)*piVar7 * (longlong)*piVar10) +
              0x40000000;
      iVar6 = iVar6 + 1;
      *puVar9 = (uint)lVar3 >> 0x1f | (int)((ulonglong)lVar3 >> 0x20) * 2;
      puVar5 = puVar5 + -1;
      *puVar5 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) * 2;
      puVar9 = puVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar6 != 0);
  }
  return;
}
