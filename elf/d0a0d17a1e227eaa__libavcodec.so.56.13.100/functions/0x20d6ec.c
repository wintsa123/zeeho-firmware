// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x1010101。
// 名称：FUN_0020d6ec
// 地址：0x20d6ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020d6ec(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *local_3c;
  int local_38;

  iVar5 = param_4 * param_3 + param_3;
  iVar11 = param_3 * 2;
  local_38 = 2;
  iVar1 = (param_4 - 1U >> 1) * iVar11 + iVar11;
  while( true ) {
    local_3c = (uint *)((int)param_2 + param_3);
    iVar6 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
    iVar3 = (*param_2 & 0x3030303) + (*(uint *)((int)param_2 + 1) & 0x3030303) + 0x1010101;
    if (0 < param_4) {
      iVar9 = 0;
      puVar8 = local_3c;
      piVar10 = param_1;
      do {
        iVar9 = iVar9 + 2;
        iVar2 = (*(uint *)((int)puVar8 + 1) & 0x3030303) + (*puVar8 & 0x3030303);
        iVar4 = (*(uint *)((int)puVar8 + 1) >> 2 & 0x3f3f3f3f) + (*puVar8 >> 2 & 0x3f3f3f3f);
        *piVar10 = iVar6 + ((uint)(iVar3 + iVar2) >> 2 & 0xf0f0f0f) + iVar4;
        uVar7 = *(uint *)((int)puVar8 + param_3 + 1);
        iVar3 = (*(uint *)((int)puVar8 + param_3) & 0x3030303) + (uVar7 & 0x3030303) + 0x1010101;
        iVar6 = (uVar7 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar8 + param_3) >> 2 & 0x3f3f3f3f);
        *(uint *)((int)piVar10 + param_3) = ((uint)(iVar2 + iVar3) >> 2 & 0xf0f0f0f) + iVar4 + iVar6
        ;
        piVar10 = (int *)((int)piVar10 + iVar11);
        puVar8 = (uint *)((int)puVar8 + iVar11);
      } while (iVar9 < param_4);
      param_1 = (int *)((int)param_1 + iVar1);
      local_3c = (uint *)((int)local_3c + iVar1);
    }
    param_2 = (uint *)((int)local_3c + (4 - iVar5));
    param_1 = (int *)((int)param_1 + (param_3 - iVar5) + 4);
    if (local_38 == 1) break;
    local_38 = 1;
  }
  return;
}
