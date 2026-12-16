// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_000b39c4、FloatVectorNeg，操作全局量 UNK_00183580、UNK_001835f8，读写参数对象字段。
// 名称：FUN_000b68b8
// 地址：0xb68b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000b68b8(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2 = param_2 * 0x3c0;
  uVar5 = param_3 + (param_3 & (int)param_3 >> 0x1f) * -2 & 0xff;
  param_1[7] = 0;
  param_1[8] = uVar3;
  param_1[1] = 0;
  param_1[2] = uVar3;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = 0;
  param_1[6] = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar3;
  *param_1 = 1;
  param_1[0xb] = 0;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0x11] = 0;
  param_1[0x12] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = uVar3;
  param_1[0x12] = 0;
  param_1[0x13] = uVar3;
  param_1[10] = 1;
  *(undefined4 *)*(undefined1 (*) [16])(param_1 + 0x14) = 0;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x18] = 0;
  param_1[0x19] = uVar3;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar3;
  uVar3 = FUN_000b39c4(param_1,&UNK_00183580 + param_2,(uVar5 ^ 1) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_001835f8 + param_2,(uVar5 ^ 2) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_00183670 + param_2,(uVar5 ^ 3) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_001836e8 + param_2,(uVar5 ^ 4) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_00183760 + param_2,(uVar5 ^ 5) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_001837d8 + param_2,(uVar5 ^ 6) - 1 >> 0x1f);
  uVar3 = FUN_000b39c4(uVar3,&UNK_00183850 + param_2,(uVar5 ^ 7) - 1 >> 0x1f);
  puVar4 = (undefined4 *)FUN_000b39c4(uVar3,&UNK_001838c8 + param_2,(uVar5 ^ 8) - 1 >> 0x1f);
  local_98 = puVar4[10];
  uStack_94 = puVar4[0xb];
  uStack_90 = puVar4[0xc];
  uStack_8c = puVar4[0xd];
  local_88 = puVar4[0xe];
  uStack_84 = puVar4[0xf];
  uStack_80 = puVar4[0x10];
  uStack_7c = puVar4[0x11];
  local_78 = puVar4[0x12];
  uStack_74 = puVar4[0x13];
  local_70 = *puVar4;
  uStack_6c = puVar4[1];
  uStack_68 = puVar4[2];
  uStack_64 = puVar4[3];
  local_60 = puVar4[4];
  uStack_5c = puVar4[5];
  uStack_58 = puVar4[6];
  uStack_54 = puVar4[7];
  local_50 = puVar4[8];
  uStack_4c = puVar4[9];
  auVar7 = FloatVectorNeg(*(undefined1 (*) [16])(param_1 + 0x14),1,4);
  auVar6 = FloatVectorNeg(*(undefined1 (*) [16])(param_1 + 0x18),1,4);
  local_28 = FloatVectorNeg(*(undefined8 *)(param_1 + 0x1c),1,4);
  local_48 = auVar7._0_8_;
  local_40 = auVar7._8_8_;
  local_38 = auVar6._0_8_;
  local_30 = auVar6._8_8_;
  FUN_000b39c4(param_1,&local_98,param_3 >> 0x1f);
  return;
}
