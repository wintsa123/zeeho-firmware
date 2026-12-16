// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x2020202。
// 名称：FUN_002cc140
// 地址：0x2cc140
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cc140(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;

  if (0 < param_11) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      uVar5 = (*param_4 >> 2 & 0x3f3f3f3f) +
              (*param_3 >> 2 & 0x3f3f3f3f) + (*param_2 >> 2 & 0x3f3f3f3f) +
              (*param_5 >> 2 & 0x3f3f3f3f) +
              ((*param_2 & 0x3030303) + (*param_3 & 0x3030303) + 0x2020202 + (*param_4 & 0x3030303)
               + (*param_5 & 0x3030303) >> 2 & 0xf0f0f0f);
      *param_1 = (uVar5 | *param_1) - ((*param_1 ^ uVar5) >> 1 & 0x7f7f7f7f);
      puVar2 = param_2 + 1;
      param_2 = (uint *)((int)param_2 + param_7);
      puVar3 = param_3 + 1;
      param_3 = (uint *)((int)param_3 + param_8);
      puVar4 = param_4 + 1;
      puVar1 = param_5 + 1;
      param_5 = (uint *)((int)param_5 + param_10);
      param_4 = (uint *)((int)param_4 + param_9);
      uVar5 = (*puVar1 >> 2 & 0x3f3f3f3f) +
              (*puVar4 >> 2 & 0x3f3f3f3f) +
              (*puVar2 >> 2 & 0x3f3f3f3f) + (*puVar3 >> 2 & 0x3f3f3f3f) +
              ((*puVar1 & 0x3030303) +
               (*puVar2 & 0x3030303) + (*puVar3 & 0x3030303) + 0x2020202 + (*puVar4 & 0x3030303) >>
               2 & 0xf0f0f0f);
      param_1[1] = (param_1[1] | uVar5) - ((param_1[1] ^ uVar5) >> 1 & 0x7f7f7f7f);
      param_1 = (uint *)((int)param_1 + param_6);
    } while (param_11 != iVar6);
  }
  return;
}
