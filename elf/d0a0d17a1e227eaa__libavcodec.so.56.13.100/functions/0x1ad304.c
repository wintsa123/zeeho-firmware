// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001782e4，读写参数对象字段。
// 名称：FUN_001ad304
// 地址：0x1ad304
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ad304(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  FUN_001782e4(&local_48,param_2,8,param_3);
  puVar6 = (uint *)((int)param_1 + param_3);
  iVar2 = param_2 + param_3 * 3;
  iVar5 = param_2 + param_3 * 2;
  puVar1 = (uint *)(param_3 * 2 + (int)param_1);
  puVar9 = (uint *)(param_3 * 3 + (int)param_1);
  uVar3 = local_48 | *(uint *)(param_2 + 2);
  uVar4 = (local_48 ^ *(uint *)(param_2 + 2)) >> 1 & 0x7fff7fff;
  uVar7 = uVar3 - uVar4;
  uVar8 = ((uStack_44 | *(uint *)(param_2 + 6)) -
          ((uStack_44 ^ *(uint *)(param_2 + 6)) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar3 = *param_1 | uVar7;
  uVar4 = (*param_1 ^ uVar7) >> 1 & 0x7fff7fff;
  *param_1 = uVar3 - uVar4;
  param_1[1] = ((param_1[1] | uVar8) - ((param_1[1] ^ uVar8) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar4);
  uVar4 = *(uint *)(param_2 + param_3 + 2);
  uVar8 = *(uint *)(param_2 + param_3 + 6);
  uVar3 = uVar4 | local_40;
  uVar4 = (uVar4 ^ local_40) >> 1 & 0x7fff7fff;
  uVar7 = uVar3 - uVar4;
  uVar8 = ((uVar8 | uStack_3c) - ((uVar8 ^ uStack_3c) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar3 = uVar7 | *puVar6;
  uVar4 = (*puVar6 ^ uVar7) >> 1 & 0x7fff7fff;
  *puVar6 = uVar3 - uVar4;
  puVar6[1] = ((uVar8 | puVar6[1]) - ((puVar6[1] ^ uVar8) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar4 = *(uint *)(iVar5 + 2);
  uVar8 = *(uint *)(iVar5 + 6);
  uVar3 = local_38 | uVar4;
  uVar4 = (local_38 ^ uVar4) >> 1 & 0x7fff7fff;
  uVar7 = uVar3 - uVar4;
  uVar8 = ((uStack_34 | uVar8) - ((uStack_34 ^ uVar8) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar3 = uVar7 | *puVar1;
  uVar4 = (*puVar1 ^ uVar7) >> 1 & 0x7fff7fff;
  *puVar1 = uVar3 - uVar4;
  puVar1[1] = ((uVar8 | puVar1[1]) - ((puVar1[1] ^ uVar8) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar4 = *(uint *)(iVar2 + 2);
  uVar7 = local_30 | uVar4;
  uVar3 = *(uint *)(iVar2 + 6);
  uVar4 = (uVar4 ^ local_30) >> 1 & 0x7fff7fff;
  uVar8 = uVar7 - uVar4;
  uVar7 = ((uStack_2c | uVar3) - ((uVar3 ^ uStack_2c) >> 1 & 0x7fff7fff)) - (uint)(uVar7 < uVar4);
  uVar3 = *puVar9 | uVar8;
  uVar4 = (*puVar9 ^ uVar8) >> 1 & 0x7fff7fff;
  *puVar9 = uVar3 - uVar4;
  puVar9[1] = ((puVar9[1] | uVar7) - ((puVar9[1] ^ uVar7) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  return;
}
