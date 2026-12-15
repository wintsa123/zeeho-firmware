// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175090、FUN_00189604，读写参数对象字段。
// 名称：FUN_001b36fc
// 地址：0x1b36fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b36fc(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_f8;
  uint uStack_f4;
  uint local_f0;
  uint uStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint local_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint local_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  undefined1 auStack_b8 [148];

  FUN_00175090(&local_f8,param_2,8,param_3);
  FUN_00189604(&local_d8,auStack_b8,param_2,8,param_3);
  puVar7 = (uint *)((int)param_1 + param_3);
  uVar6 = (local_d8 ^ local_f8) >> 1 & 0x7fff7fff;
  uVar1 = (local_d8 | local_f8) - uVar6;
  uVar3 = ((uStack_d4 | uStack_f4) - ((uStack_d4 ^ uStack_f4) >> 1 & 0x7fff7fff)) -
          (uint)((local_d8 | local_f8) < uVar6);
  uVar2 = uVar1 | *param_1;
  uVar6 = (uVar1 ^ *param_1) >> 1 & 0x7fff7fff;
  *param_1 = uVar2 - uVar6;
  param_1[1] = ((uVar3 | param_1[1]) - ((uVar3 ^ param_1[1]) >> 1 & 0x7fff7fff)) -
               (uint)(uVar2 < uVar6);
  uVar6 = (local_d0 ^ local_f0) >> 1 & 0x7fff7fff;
  uVar1 = (local_d0 | local_f0) - uVar6;
  uVar5 = ((uStack_cc | uStack_ec) - ((uStack_cc ^ uStack_ec) >> 1 & 0x7fff7fff)) -
          (uint)((local_d0 | local_f0) < uVar6);
  uVar3 = uVar1 | *puVar7;
  uVar6 = (local_e8 ^ local_c8) >> 1 & 0x7fff7fff;
  puVar8 = (uint *)(param_3 * 2 + (int)param_1);
  uVar1 = (*puVar7 ^ uVar1) >> 1 & 0x7fff7fff;
  uVar2 = (local_e8 | local_c8) - uVar6;
  uVar4 = ((uStack_e4 | uStack_c4) - ((uStack_e4 ^ uStack_c4) >> 1 & 0x7fff7fff)) -
          (uint)((local_e8 | local_c8) < uVar6);
  *puVar7 = uVar3 - uVar1;
  puVar7[1] = ((uVar5 | puVar7[1]) - ((puVar7[1] ^ uVar5) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  param_1 = (uint *)(param_3 * 3 + (int)param_1);
  uVar3 = uVar2 | *puVar8;
  uVar6 = (*puVar8 ^ uVar2) >> 1 & 0x7fff7fff;
  uVar1 = (local_c0 ^ local_e0) >> 1 & 0x7fff7fff;
  *puVar8 = uVar3 - uVar6;
  puVar8[1] = ((uVar4 | puVar8[1]) - ((puVar8[1] ^ uVar4) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar6);
  uVar6 = (local_c0 | local_e0) - uVar1;
  uVar2 = ((uStack_bc | uStack_dc) - ((uStack_bc ^ uStack_dc) >> 1 & 0x7fff7fff)) -
          (uint)((local_c0 | local_e0) < uVar1);
  uVar1 = *param_1 | uVar6;
  uVar6 = (*param_1 ^ uVar6) >> 1 & 0x7fff7fff;
  *param_1 = uVar1 - uVar6;
  param_1[1] = ((param_1[1] | uVar2) - ((param_1[1] ^ uVar2) >> 1 & 0x7fff7fff)) -
               (uint)(uVar1 < uVar6);
  return;
}
