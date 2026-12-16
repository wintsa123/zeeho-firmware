// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x1010101。
// 名称：FUN_0020e858
// 地址：0x20e858
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020e858(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  int local_3c;

  iVar12 = param_3 * 2;
  iVar5 = param_4 * param_3 + param_3;
  iVar1 = (param_4 - 1U >> 1) * iVar12 + iVar12;
  iVar6 = 4 - iVar5;
  iVar5 = (param_3 - iVar5) + 4;
  local_3c = 2;
  puVar4 = param_2;
  piVar13 = param_1;
  while( true ) {
    puVar14 = (uint *)((int)puVar4 + param_3);
    iVar2 = (*puVar4 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar4 + 1) >> 2 & 0x3f3f3f3f);
    iVar3 = (*puVar4 & 0x3030303) + (*(uint *)((int)puVar4 + 1) & 0x3030303) + 0x1010101;
    if (0 < param_4) {
      iVar11 = 0;
      puVar4 = puVar14;
      piVar10 = piVar13;
      do {
        iVar11 = iVar11 + 2;
        iVar8 = (*(uint *)((int)puVar4 + 1) & 0x3030303) + (*puVar4 & 0x3030303);
        iVar7 = (*puVar4 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar4 + 1) >> 2 & 0x3f3f3f3f);
        *piVar10 = iVar2 + ((uint)(iVar3 + iVar8) >> 2 & 0xf0f0f0f) + iVar7;
        uVar9 = *(uint *)((int)puVar4 + param_3 + 1);
        iVar3 = (*(uint *)((int)puVar4 + param_3) & 0x3030303) + (uVar9 & 0x3030303) + 0x1010101;
        iVar2 = (*(uint *)((int)puVar4 + param_3) >> 2 & 0x3f3f3f3f) + (uVar9 >> 2 & 0x3f3f3f3f);
        *(uint *)((int)piVar10 + param_3) = iVar7 + iVar2 + ((uint)(iVar8 + iVar3) >> 2 & 0xf0f0f0f)
        ;
        piVar10 = (int *)((int)piVar10 + iVar12);
        puVar4 = (uint *)((int)puVar4 + iVar12);
      } while (iVar11 < param_4);
      puVar14 = (uint *)((int)puVar14 + iVar1);
      piVar13 = (int *)((int)piVar13 + iVar1);
    }
    piVar13 = (int *)((int)piVar13 + iVar5);
    puVar4 = (uint *)(iVar6 + (int)puVar14);
    if (local_3c == 1) break;
    local_3c = 1;
  }
  param_1 = param_1 + 2;
  local_3c = 2;
  param_2 = param_2 + 2;
  while( true ) {
    puVar4 = (uint *)((int)param_2 + param_3);
    iVar3 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
    iVar2 = (*param_2 & 0x3030303) + (*(uint *)((int)param_2 + 1) & 0x3030303) + 0x1010101;
    if (0 < param_4) {
      iVar11 = 0;
      puVar14 = puVar4;
      piVar13 = param_1;
      do {
        iVar11 = iVar11 + 2;
        iVar8 = (*(uint *)((int)puVar14 + 1) & 0x3030303) + (*puVar14 & 0x3030303);
        iVar7 = (*puVar14 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar14 + 1) >> 2 & 0x3f3f3f3f);
        *piVar13 = iVar3 + ((uint)(iVar2 + iVar8) >> 2 & 0xf0f0f0f) + iVar7;
        uVar9 = *(uint *)((int)puVar14 + param_3 + 1);
        iVar2 = (*(uint *)((int)puVar14 + param_3) & 0x3030303) + (uVar9 & 0x3030303) + 0x1010101;
        iVar3 = (*(uint *)((int)puVar14 + param_3) >> 2 & 0x3f3f3f3f) + (uVar9 >> 2 & 0x3f3f3f3f);
        *(uint *)((int)piVar13 + param_3) = iVar7 + iVar3 + ((uint)(iVar8 + iVar2) >> 2 & 0xf0f0f0f)
        ;
        piVar13 = (int *)((int)piVar13 + iVar12);
        puVar14 = (uint *)((int)puVar14 + iVar12);
      } while (iVar11 < param_4);
      puVar4 = (uint *)((int)puVar4 + iVar1);
      param_1 = (int *)((int)param_1 + iVar1);
    }
    param_1 = (int *)((int)param_1 + iVar5);
    param_2 = (uint *)(iVar6 + (int)puVar4);
    if (local_3c == 1) break;
    local_3c = 1;
  }
  return;
}
