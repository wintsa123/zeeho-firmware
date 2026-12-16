// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fff7fff。
// 名称：FUN_0018b924
// 地址：0x18b924
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018b924(uint *param_1,uint *param_2,uint *param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;

  puVar6 = (uint *)((int)param_1 + param_4);
  uVar2 = *param_2 | *param_3;
  uVar4 = (*param_3 ^ *param_2) >> 1 & 0x7fff7fff;
  uVar3 = uVar2 - uVar4;
  uVar2 = ((param_2[1] | param_3[1]) - ((param_3[1] ^ param_2[1]) >> 1 & 0x7fff7fff)) -
          (uint)(uVar2 < uVar4);
  uVar5 = *param_1 | uVar3;
  uVar4 = (uVar3 ^ *param_1) >> 1 & 0x7fff7fff;
  puVar1 = (uint *)((int)param_1 + param_4 * 2);
  puVar7 = (uint *)(param_4 * 3 + (int)param_1);
  *param_1 = uVar5 - uVar4;
  param_1[1] = ((param_1[1] | uVar2) - ((uVar2 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar5 < uVar4);
  uVar3 = *(uint *)((int)param_2 + param_5 + 4);
  uVar5 = param_3[2] | *(uint *)((int)param_2 + param_5);
  uVar4 = (param_3[2] ^ *(uint *)((int)param_2 + param_5)) >> 1 & 0x7fff7fff;
  uVar2 = uVar5 - uVar4;
  uVar3 = ((param_3[3] | uVar3) - ((param_3[3] ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar5 = *puVar6 | uVar2;
  uVar4 = (*puVar6 ^ uVar2) >> 1 & 0x7fff7fff;
  *puVar6 = uVar5 - uVar4;
  puVar6[1] = ((puVar6[1] | uVar3) - ((puVar6[1] ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_5 * 2);
  uVar5 = *(uint *)((int)param_2 + param_5 * 2 + 4);
  uVar2 = param_3[4] | uVar4;
  uVar4 = (uVar4 ^ param_3[4]) >> 1 & 0x7fff7fff;
  uVar3 = uVar2 - uVar4;
  uVar5 = ((param_3[5] | uVar5) - ((uVar5 ^ param_3[5]) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar2 = uVar3 | *puVar1;
  uVar4 = (*puVar1 ^ uVar3) >> 1 & 0x7fff7fff;
  *puVar1 = uVar2 - uVar4;
  puVar1[1] = ((uVar5 | puVar1[1]) - ((puVar1[1] ^ uVar5) >> 1 & 0x7fff7fff)) -
              (uint)(uVar2 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_5 * 3);
  uVar5 = *(uint *)((int)param_2 + param_5 * 3 + 4);
  uVar2 = param_3[6] | uVar4;
  uVar4 = (uVar4 ^ param_3[6]) >> 1 & 0x7fff7fff;
  uVar3 = uVar2 - uVar4;
  uVar2 = ((param_3[7] | uVar5) - ((uVar5 ^ param_3[7]) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar5 = *puVar7 | uVar3;
  uVar4 = (*puVar7 ^ uVar3) >> 1 & 0x7fff7fff;
  *puVar7 = uVar5 - uVar4;
  puVar7[1] = ((puVar7[1] | uVar2) - ((puVar7[1] ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  return;
}
