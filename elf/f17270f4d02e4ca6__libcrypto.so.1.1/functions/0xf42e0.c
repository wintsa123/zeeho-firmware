// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f3440、FUN_000f3be0、FUN_000f3ce0、FUN_000f3c60，根据条件分支处理，返回处理结果。
// 名称：FUN_000f42e0
// 地址：0xf42e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 FUN_000f42e0(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_218;
  uint uStack_214;
  uint local_210;
  uint uStack_20c;
  uint local_208;
  uint uStack_204;
  uint local_200;
  uint uStack_1fc;
  uint local_1f8;
  uint uStack_1f4;
  uint local_1f0;
  uint uStack_1ec;
  uint local_1e8;
  uint uStack_1e4;
  uint local_1e0;
  uint uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint local_1d0;
  uint uStack_1cc;
  uint local_1c8;
  uint uStack_1c4;
  uint local_1c0;
  uint uStack_1bc;
  uint local_1b8;
  uint uStack_1b4;
  uint local_1b0;
  uint uStack_1ac;
  uint local_1a8;
  uint uStack_1a4;
  uint local_1a0;
  uint uStack_19c;
  uint local_198;
  uint uStack_194;
  uint local_190;
  uint uStack_18c;
  uint local_188;
  uint uStack_184;
  uint local_180;
  uint uStack_17c;
  uint local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint local_160;
  uint uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  uint local_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  uint local_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint local_128;
  uint uStack_124;
  uint local_120;
  uint uStack_11c;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  uint *local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;

  local_1b8 = *param_2;
  uStack_1b4 = param_2[1];
  local_1b0 = param_2[2];
  uStack_1ac = param_2[3];
  local_1a8 = param_2[4];
  uStack_1a4 = param_2[5];
  local_1a0 = param_2[6];
  uStack_19c = param_2[7];
  local_198 = param_2[8];
  uStack_194 = param_2[9];
  local_190 = param_2[10];
  uStack_18c = param_2[0xb];
  local_188 = param_2[0xc];
  uStack_184 = param_2[0xd];
  local_180 = param_2[0xe];
  uStack_17c = param_2[0xf];
  local_178 = param_2[0x10];
  uStack_174 = param_2[0x11];
  local_170 = param_2[0x12];
  uStack_16c = param_2[0x13];
  local_168 = param_2[0x14];
  uStack_164 = param_2[0x15];
  local_160 = param_2[0x16];
  uStack_15c = param_2[0x17];
  local_34 = 0;
  if (((((((local_178 != 0 || uStack_174 != 0) || local_170 != 0) || uStack_16c != 0) ||
        local_168 != 0) || uStack_164 != 0) || local_160 != 0) || uStack_15c != 0) {
    local_34 = 0xffffffff;
  }
  local_158 = *param_3;
  uStack_154 = param_3[1];
  local_150 = param_3[2];
  uStack_14c = param_3[3];
  local_148 = param_3[4];
  uStack_144 = param_3[5];
  local_140 = param_3[6];
  uStack_13c = param_3[7];
  local_138 = param_3[8];
  uStack_134 = param_3[9];
  local_130 = param_3[10];
  uStack_12c = param_3[0xb];
  local_128 = param_3[0xc];
  uStack_124 = param_3[0xd];
  local_120 = param_3[0xe];
  uStack_11c = param_3[0xf];
  local_30 = 0;
  if (((((((((((((((local_158 != 0 || uStack_154 != 0) || local_150 != 0) || uStack_14c != 0) ||
                local_148 != 0) || uStack_144 != 0) || local_140 != 0) || uStack_13c != 0) ||
            local_138 != 0) || uStack_134 != 0) || local_130 != 0) || uStack_12c != 0) ||
        local_128 != 0) || uStack_124 != 0) || local_120 != 0) || uStack_11c != 0) {
    local_30 = 0xffffffff;
  }
  local_38 = param_1;
  uStack_2c = param_4;
  FUN_000f3440(auStack_f8,&local_178,&local_178,auStack_118);
  FUN_000f3440(auStack_118,auStack_f8,&local_158);
  FUN_000f3be0(auStack_d8,extraout_r1,&local_1b8);
  FUN_000f3440(auStack_f8,auStack_f8,&local_178);
  FUN_000f3440(&local_1d8,auStack_d8,&local_178);
  FUN_000f3440(auStack_f8,&local_138,auStack_f8);
  FUN_000f3be0(auStack_b8,extraout_r1_00,&local_198);
  FUN_000f3440(auStack_98,auStack_d8,auStack_d8);
  FUN_000f3440(auStack_58,auStack_b8,auStack_b8);
  FUN_000f3440(auStack_78,auStack_d8,auStack_98);
  FUN_000f3440(auStack_118,auStack_98,&local_1b8);
  FUN_000f3ce0(auStack_98);
  uVar3 = FUN_000f3c60(&local_218,extraout_r1_01,auStack_58);
  FUN_000f3be0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),auStack_78);
  FUN_000f3c60(&local_1f8,extraout_r1_02,auStack_118);
  FUN_000f3440(auStack_f8,auStack_78,&local_198);
  uVar3 = FUN_000f3440(&local_1f8,auStack_b8,&local_1f8);
  FUN_000f3be0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),auStack_f8);
  uVar1 = local_34 & local_30;
  uVar2 = ~local_34 & local_30;
  local_30 = ~local_30;
  *local_38 = local_218 & uVar1 | local_158 & uVar2 | local_1b8 & local_30;
  local_38[1] = uStack_214 & uVar1 | uStack_154 & uVar2 | uStack_1b4 & local_30;
  local_38[2] = local_210 & uVar1 | local_150 & uVar2 | local_1b0 & local_30;
  local_38[3] = uStack_20c & uVar1 | uStack_14c & uVar2 | uStack_1ac & local_30;
  local_38[4] = local_208 & uVar1 | local_148 & uVar2 | local_1a8 & local_30;
  local_38[5] = uStack_204 & uVar1 | uStack_144 & uVar2 | uStack_1a4 & local_30;
  local_38[6] = local_200 & uVar1 | local_140 & uVar2 | local_1a0 & local_30;
  local_38[7] = uStack_1fc & uVar1 | uStack_13c & uVar2 | uStack_19c & local_30;
  local_38[8] = local_1f8 & uVar1 | local_138 & uVar2 | local_198 & local_30;
  local_38[9] = uStack_1f4 & uVar1 | uStack_134 & uVar2 | uStack_194 & local_30;
  local_38[10] = local_1f0 & uVar1 | local_130 & uVar2 | local_190 & local_30;
  local_38[0xb] = uStack_1ec & uVar1 | uStack_12c & uVar2 | uStack_18c & local_30;
  local_38[0xc] = local_1e8 & uVar1 | local_128 & uVar2 | local_188 & local_30;
  local_38[0xd] = uStack_1e4 & uVar1 | uStack_124 & uVar2 | uStack_184 & local_30;
  local_38[0xe] = local_1e0 & uVar1 | local_120 & uVar2 | local_180 & local_30;
  local_38[0xf] = uStack_1dc & uVar1 | uStack_11c & uVar2 | uStack_17c & local_30;
  local_38[0x10] = local_1d8 & uVar1 | uVar2 & 1 | local_178 & local_30;
  local_38[0x11] = uStack_1d4 & uVar1 | uStack_174 & local_30;
  local_38[0x12] = local_1d0 & uVar1 | local_170 & local_30;
  local_38[0x13] = uStack_1cc & uVar1 | uVar2 | uStack_16c & local_30;
  local_38[0x14] = local_1c8 & uVar1 | uVar2 | local_168 & local_30;
  local_38[0x15] = uStack_1c4 & uVar1 | uVar2 | uStack_164 & local_30;
  local_38[0x16] = local_1c0 & uVar1 | uVar2 & 0xfffffffe | local_160 & local_30;
  local_38[0x17] = uStack_1bc & uVar1 | uStack_15c & local_30;
  return CONCAT44(&local_1b8,local_38 + 0x18);
}
