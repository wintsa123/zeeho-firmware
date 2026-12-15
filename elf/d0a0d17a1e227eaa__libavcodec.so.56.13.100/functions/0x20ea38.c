// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x2020202。
// 名称：FUN_0020ea38
// 地址：0x20ea38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020ea38(uint *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  int local_3c;

  iVar11 = param_3 * 2;
  iVar7 = param_4 * param_3 + param_3;
  iVar1 = (param_4 - 1U >> 1) * iVar11 + iVar11;
  iVar8 = 4 - iVar7;
  iVar7 = (param_3 - iVar7) + 4;
  local_3c = 2;
  puVar4 = param_2;
  puVar13 = param_1;
  while( true ) {
    puVar14 = (uint *)((int)puVar4 + param_3);
    iVar5 = (*puVar4 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar4 + 1) >> 2 & 0x3f3f3f3f);
    iVar3 = (*puVar4 & 0x3030303) + (*(uint *)((int)puVar4 + 1) & 0x3030303) + 0x2020202;
    if (0 < param_4) {
      iVar12 = 0;
      puVar4 = puVar14;
      puVar10 = puVar13;
      do {
        iVar12 = iVar12 + 2;
        iVar2 = (*(uint *)((int)puVar4 + 1) & 0x3030303) + (*puVar4 & 0x3030303);
        iVar9 = (*(uint *)((int)puVar4 + 1) >> 2 & 0x3f3f3f3f) + (*puVar4 >> 2 & 0x3f3f3f3f);
        uVar6 = iVar5 + ((uint)(iVar3 + iVar2) >> 2 & 0xf0f0f0f) + iVar9;
        *puVar10 = (*puVar10 | uVar6) - ((*puVar10 ^ uVar6) >> 1 & 0x7f7f7f7f);
        uVar6 = *(uint *)((int)puVar4 + param_3 + 1);
        iVar3 = (*(uint *)((int)puVar4 + param_3) & 0x3030303) + (uVar6 & 0x3030303) + 0x2020202;
        iVar5 = (*(uint *)((int)puVar4 + param_3) >> 2 & 0x3f3f3f3f) + (uVar6 >> 2 & 0x3f3f3f3f);
        uVar6 = iVar9 + iVar5 + ((uint)(iVar2 + iVar3) >> 2 & 0xf0f0f0f);
        *(uint *)((int)puVar10 + param_3) =
             (*(uint *)((int)puVar10 + param_3) | uVar6) -
             ((*(uint *)((int)puVar10 + param_3) ^ uVar6) >> 1 & 0x7f7f7f7f);
        puVar10 = (uint *)((int)puVar10 + iVar11);
        puVar4 = (uint *)((int)puVar4 + iVar11);
      } while (iVar12 < param_4);
      puVar14 = (uint *)((int)puVar14 + iVar1);
      puVar13 = (uint *)((int)puVar13 + iVar1);
    }
    puVar13 = (uint *)((int)puVar13 + iVar7);
    puVar4 = (uint *)(iVar8 + (int)puVar14);
    if (local_3c == 1) break;
    local_3c = 1;
  }
  param_1 = param_1 + 2;
  local_3c = 2;
  param_2 = param_2 + 2;
  while( true ) {
    puVar4 = (uint *)((int)param_2 + param_3);
    iVar5 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
    iVar3 = (*param_2 & 0x3030303) + (*(uint *)((int)param_2 + 1) & 0x3030303) + 0x2020202;
    if (0 < param_4) {
      iVar12 = 0;
      puVar13 = puVar4;
      puVar14 = param_1;
      do {
        iVar12 = iVar12 + 2;
        iVar2 = (*(uint *)((int)puVar13 + 1) & 0x3030303) + (*puVar13 & 0x3030303);
        iVar9 = (*(uint *)((int)puVar13 + 1) >> 2 & 0x3f3f3f3f) + (*puVar13 >> 2 & 0x3f3f3f3f);
        uVar6 = iVar5 + ((uint)(iVar3 + iVar2) >> 2 & 0xf0f0f0f) + iVar9;
        *puVar14 = (*puVar14 | uVar6) - ((*puVar14 ^ uVar6) >> 1 & 0x7f7f7f7f);
        uVar6 = *(uint *)((int)puVar13 + param_3 + 1);
        iVar3 = (*(uint *)((int)puVar13 + param_3) & 0x3030303) + (uVar6 & 0x3030303) + 0x2020202;
        iVar5 = (*(uint *)((int)puVar13 + param_3) >> 2 & 0x3f3f3f3f) + (uVar6 >> 2 & 0x3f3f3f3f);
        uVar6 = iVar9 + iVar5 + ((uint)(iVar2 + iVar3) >> 2 & 0xf0f0f0f);
        *(uint *)((int)puVar14 + param_3) =
             (*(uint *)((int)puVar14 + param_3) | uVar6) -
             ((*(uint *)((int)puVar14 + param_3) ^ uVar6) >> 1 & 0x7f7f7f7f);
        puVar14 = (uint *)((int)puVar14 + iVar11);
        puVar13 = (uint *)((int)puVar13 + iVar11);
      } while (iVar12 < param_4);
      puVar4 = (uint *)((int)puVar4 + iVar1);
      param_1 = (uint *)((int)param_1 + iVar1);
    }
    param_1 = (uint *)((int)param_1 + iVar7);
    param_2 = (uint *)(iVar8 + (int)puVar4);
    if (local_3c == 1) break;
    local_3c = 1;
  }
  return;
}
