// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x3f3f3f3f、0x3030303、0x1010101。
// 名称：FUN_002cc338
// 地址：0x2cc338
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cc338(int *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;

  puVar2 = (uint *)(param_3 + 4);
  puVar3 = (uint *)(param_4 + 4);
  iVar6 = 0;
  puVar8 = (uint *)(param_5 + 4);
  do {
    iVar6 = iVar6 + 1;
    *param_1 = (puVar2[-1] >> 2 & 0x3f3f3f3f) + (*param_2 >> 2 & 0x3f3f3f3f) +
               (puVar3[-1] >> 2 & 0x3f3f3f3f) + (puVar8[-1] >> 2 & 0x3f3f3f3f) +
               ((*param_2 & 0x3030303) + (puVar2[-1] & 0x3030303) + 0x1010101 +
                (puVar3[-1] & 0x3030303) + (puVar8[-1] & 0x3030303) >> 2 & 0xf0f0f0f);
    uVar7 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + param_8);
    uVar5 = *puVar3;
    uVar4 = *puVar8;
    puVar3 = (uint *)((int)puVar3 + param_9);
    puVar1 = param_2 + 1;
    param_2 = (uint *)((int)param_2 + param_7);
    puVar8 = (uint *)((int)puVar8 + param_10);
    param_1[1] = (uVar5 >> 2 & 0x3f3f3f3f) + (uVar7 >> 2 & 0x3f3f3f3f) + (uVar4 >> 2 & 0x3f3f3f3f) +
                 (*puVar1 >> 2 & 0x3f3f3f3f) +
                 ((uVar7 & 0x3030303) + (uVar5 & 0x3030303) + 0x1010101 + (uVar4 & 0x3030303) +
                  (*puVar1 & 0x3030303) >> 2 & 0xf0f0f0f);
    param_1 = (int *)((int)param_1 + param_6);
  } while (param_11 != iVar6);
  return;
}
