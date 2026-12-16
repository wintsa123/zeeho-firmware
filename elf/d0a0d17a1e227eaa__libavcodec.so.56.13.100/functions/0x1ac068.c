// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b0ec，读写参数对象字段。
// 名称：FUN_001ac068
// 地址：0x1ac068
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ac068(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  FUN_0017b0ec(&local_48,param_2,8,param_3);
  iVar7 = param_3 * 2;
  uVar4 = *param_2 | local_48;
  uVar1 = (local_48 ^ *param_2) >> 1 & 0x7fff7fff;
  uVar5 = uVar4 - uVar1;
  uVar6 = ((param_2[1] | uStack_44) - ((uStack_44 ^ param_2[1]) >> 1 & 0x7fff7fff)) -
          (uint)(uVar4 < uVar1);
  uVar4 = uVar5 | *param_1;
  uVar1 = (uVar5 ^ *param_1) >> 1 & 0x7fff7fff;
  *param_1 = uVar4 - uVar1;
  param_1[1] = ((uVar6 | param_1[1]) - ((uVar6 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar4 < uVar1);
  puVar8 = (uint *)((int)param_1 + param_3);
  iVar2 = param_3 * 3;
  uVar6 = *(uint *)((int)param_2 + param_3 + 4);
  uVar4 = *(uint *)((int)param_2 + param_3) | local_40;
  uVar1 = (local_40 ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7fff7fff;
  uVar5 = uVar4 - uVar1;
  uVar4 = ((uVar6 | uStack_3c) - ((uStack_3c ^ uVar6) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
  puVar3 = (uint *)((int)param_1 + iVar7);
  uVar6 = *puVar8 | uVar5;
  uVar1 = (*puVar8 ^ uVar5) >> 1 & 0x7fff7fff;
  *puVar8 = uVar6 - uVar1;
  puVar8[1] = ((puVar8[1] | uVar4) - ((puVar8[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar6 < uVar1);
  param_1 = (uint *)((int)param_1 + iVar2);
  uVar6 = *(uint *)((int)param_2 + iVar7 + 4);
  uVar4 = *(uint *)((int)param_2 + iVar7) | local_38;
  uVar1 = (*(uint *)((int)param_2 + iVar7) ^ local_38) >> 1 & 0x7fff7fff;
  uVar5 = uVar4 - uVar1;
  uVar6 = ((uVar6 | uStack_34) - ((uVar6 ^ uStack_34) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
  uVar4 = uVar5 | *puVar3;
  uVar1 = (*puVar3 ^ uVar5) >> 1 & 0x7fff7fff;
  *puVar3 = uVar4 - uVar1;
  puVar3[1] = ((uVar6 | puVar3[1]) - ((puVar3[1] ^ uVar6) >> 1 & 0x7fff7fff)) -
              (uint)(uVar4 < uVar1);
  uVar5 = *(uint *)((int)param_2 + iVar2 + 4);
  uVar4 = *(uint *)((int)param_2 + iVar2) | local_30;
  uVar1 = (*(uint *)((int)param_2 + iVar2) ^ local_30) >> 1 & 0x7fff7fff;
  uVar6 = uVar4 - uVar1;
  uVar4 = ((uVar5 | uStack_2c) - ((uVar5 ^ uStack_2c) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
  uVar5 = *param_1 | uVar6;
  uVar1 = (*param_1 ^ uVar6) >> 1 & 0x7fff7fff;
  *param_1 = uVar5 - uVar1;
  param_1[1] = ((param_1[1] | uVar4) - ((param_1[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
               (uint)(uVar5 < uVar1);
  return;
}
