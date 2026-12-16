// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0024e53c
// 地址：0x24e53c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0024e53c(uint *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int param_7,uint *param_8)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;

  if (0 < param_7) {
    puVar8 = param_1 + 0xa8;
    puVar5 = param_1 + param_4 + 0xa8;
    puVar6 = param_1 + param_3;
    iVar11 = 0;
    do {
      if (param_3 == 0) {
        lVar1 = 0;
      }
      else {
        piVar9 = (int *)(param_2 + -4);
        lVar1 = 0;
        puVar4 = param_1;
        do {
          puVar3 = puVar4 + 1;
          piVar9 = piVar9 + 1;
          lVar1 = (longlong)*piVar9 * (longlong)(int)*puVar4 + lVar1;
          puVar4 = puVar3;
        } while (puVar6 != puVar3);
      }
      if (param_4 != 0) {
        piVar9 = (int *)(param_2 + 0x1c);
        puVar4 = puVar8;
        do {
          puVar3 = puVar4 + 1;
          piVar9 = piVar9 + 1;
          lVar1 = (longlong)*piVar9 * (longlong)(int)*puVar4 + lVar1;
          puVar4 = puVar3;
        } while (puVar5 != puVar3);
      }
      iVar2 = (int)((ulonglong)lVar1 >> 0x20);
      iVar11 = iVar11 + 1;
      uVar10 = (uint)lVar1 >> (param_5 & 0xff) | iVar2 << (0x20 - param_5 & 0xff);
      if (-1 < (int)(param_5 - 0x20)) {
        uVar10 = uVar10 | iVar2 >> (param_5 - 0x20 & 0xff);
      }
      uVar7 = *param_8 + uVar10 & param_6;
      puVar5 = puVar5 + -1;
      param_1 = param_1 + -1;
      *param_1 = uVar7;
      puVar6 = puVar6 + -1;
      puVar8 = puVar8 + -1;
      *puVar8 = uVar7 - uVar10;
      *param_8 = uVar7;
      param_8 = param_8 + 8;
    } while (param_7 != iVar11);
  }
  return;
}
