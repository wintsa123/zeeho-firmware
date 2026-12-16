// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x2020202。
// 名称：FUN_0020d240
// 地址：0x20d240
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020d240(uint *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;

  iVar3 = (*param_2 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)param_2 + 1) >> 2 & 0x3f3f3f3f);
  if (0 < param_4) {
    iVar1 = (*param_2 & 0x3030303) + (*(uint *)((int)param_2 + 1) & 0x3030303) + 0x2020202;
    iVar7 = 0;
    puVar6 = (uint *)((int)param_2 + param_3);
    do {
      iVar7 = iVar7 + 2;
      iVar2 = (*(uint *)((int)puVar6 + 1) & 0x3030303) + (*puVar6 & 0x3030303);
      iVar5 = (*puVar6 >> 2 & 0x3f3f3f3f) + (*(uint *)((int)puVar6 + 1) >> 2 & 0x3f3f3f3f);
      uVar4 = iVar3 + ((uint)(iVar1 + iVar2) >> 2 & 0xf0f0f0f) + iVar5;
      *param_1 = (uVar4 | *param_1) - ((*param_1 ^ uVar4) >> 1 & 0x7f7f7f7f);
      uVar4 = *(uint *)((int)puVar6 + param_3 + 1);
      iVar1 = (*(uint *)((int)puVar6 + param_3) & 0x3030303) + (uVar4 & 0x3030303) + 0x2020202;
      iVar3 = (*(uint *)((int)puVar6 + param_3) >> 2 & 0x3f3f3f3f) + (uVar4 >> 2 & 0x3f3f3f3f);
      uVar4 = ((uint)(iVar2 + iVar1) >> 2 & 0xf0f0f0f) + iVar5 + iVar3;
      *(uint *)((int)param_1 + param_3) =
           (uVar4 | *(uint *)((int)param_1 + param_3)) -
           ((*(uint *)((int)param_1 + param_3) ^ uVar4) >> 1 & 0x7f7f7f7f);
      param_1 = (uint *)((int)param_1 + param_3 * 2);
      puVar6 = (uint *)((int)puVar6 + param_3 * 2);
    } while (iVar7 < param_4);
  }
  return;
}
