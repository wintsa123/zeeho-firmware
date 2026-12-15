// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x2020202。
// 名称：FUN_0020d530
// 地址：0x20d530
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020d530(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
  if (0 < param_4) {
    iVar1 = (*(uint *)((int)param_2 + 1) & 0x3030303) + (*param_2 & 0x3030303) + 0x2020202;
    iVar4 = 0;
    puVar3 = (uint *)((int)param_2 + param_3);
    do {
      iVar4 = iVar4 + 2;
      iVar2 = (*(uint *)((int)puVar3 + 1) & 0x3030303) + (*puVar3 & 0x3030303);
      iVar7 = (*puVar3 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar3 + 1) >> 2 & 0x3f3f3f3f);
      *param_1 = ((uint)(iVar1 + iVar2) >> 2 & 0xf0f0f0f) + iVar7 + iVar6;
      uVar5 = *(uint *)((int)puVar3 + param_3 + 1);
      iVar1 = (*(uint *)((int)puVar3 + param_3) & 0x3030303) + (uVar5 & 0x3030303) + 0x2020202;
      iVar6 = (*(uint *)((int)puVar3 + param_3) >> 2 & 0x3f3f3f3f) + (uVar5 >> 2 & 0x3f3f3f3f);
      *(uint *)((int)param_1 + param_3) = ((uint)(iVar2 + iVar1) >> 2 & 0xf0f0f0f) + iVar7 + iVar6;
      param_1 = (int *)((int)param_1 + param_3 * 2);
      puVar3 = (uint *)((int)puVar3 + param_3 * 2);
    } while (iVar4 < param_4);
  }
  return;
}
