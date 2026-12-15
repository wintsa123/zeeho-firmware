// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_415e10f0、DAT_415e11b0，包含循环遍历，读写参数对象字段，使用常量 0x22222222、0xc0c0c0c、0xf000f0。
// 名称：FUN_414e8d80
// 地址：0x414e8d80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e8d80(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint *puVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint *local_124;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;

  puVar2 = param_2 + param_3 * 2;
  puVar52 = param_1;
  for (; param_2 != puVar2; param_2 = param_2 + 2) {
    uVar42 = *param_2;
    uVar39 = (uVar42 ^ uVar42 >> 1) & 0x22222222;
    uVar39 = uVar42 ^ uVar39 ^ uVar39 << 1;
    uVar42 = (uVar39 ^ uVar39 >> 2) & 0xc0c0c0c;
    uVar39 = uVar39 ^ uVar42 ^ uVar42 << 2;
    uVar42 = (uVar39 ^ uVar39 >> 4) & 0xf000f0;
    uVar62 = uVar39 ^ uVar42 ^ uVar42 << 4;
    uVar39 = (uVar62 ^ uVar62 >> 8) & 0xff00;
    uVar62 = uVar62 ^ uVar39;
    uVar42 = param_2[1];
    uVar43 = (uVar42 ^ uVar42 >> 1) & 0x22222222;
    uVar43 = uVar42 ^ uVar43 ^ uVar43 << 1;
    uVar42 = (uVar43 ^ uVar43 >> 2) & 0xc0c0c0c;
    uVar43 = uVar43 ^ uVar42 ^ uVar42 << 2;
    uVar42 = (uVar43 ^ uVar43 >> 4) & 0xf000f0;
    uVar42 = uVar43 ^ uVar42 ^ uVar42 << 4;
    uVar43 = (uVar42 ^ uVar42 >> 8) & 0xff00;
    uVar42 = uVar42 ^ uVar43;
    *puVar52 = *puVar52 ^ (uVar62 & 0xffff | uVar42 << 0x10);
    puVar52[1] = ((uVar42 ^ uVar43 << 8) & 0xffff0000 | (uVar62 ^ uVar39 << 8) >> 0x10) ^ puVar52[1]
    ;
    puVar52 = puVar52 + 2;
  }
  local_104 = *param_1;
  local_a4 = param_1[1];
  local_100 = param_1[2];
  local_a0 = param_1[3];
  local_fc = param_1[4];
  local_9c = param_1[5];
  local_f8 = param_1[6];
  local_98 = param_1[7];
  local_f4 = param_1[8];
  uVar62 = param_1[9];
  local_f0 = param_1[10];
  local_94 = param_1[0xb];
  local_ec = param_1[0xc];
  local_90 = param_1[0xd];
  local_e8 = param_1[0xe];
  local_8c = param_1[0xf];
  local_e4 = param_1[0x10];
  local_88 = param_1[0x11];
  local_e0 = param_1[0x12];
  local_84 = param_1[0x13];
  local_dc = param_1[0x14];
  local_80 = param_1[0x15];
  local_d8 = param_1[0x16];
  local_7c = param_1[0x17];
  local_d4 = param_1[0x18];
  uVar63 = param_1[0x19];
  local_d0 = param_1[0x1a];
  local_78 = param_1[0x1b];
  local_cc = param_1[0x1c];
  local_74 = param_1[0x1d];
  local_c8 = param_1[0x1e];
  local_70 = param_1[0x1f];
  local_c4 = param_1[0x20];
  local_6c = param_1[0x21];
  local_c0 = param_1[0x22];
  local_68 = param_1[0x23];
  local_bc = param_1[0x24];
  uVar42 = param_1[0x25];
  local_b8 = param_1[0x26];
  local_64 = param_1[0x27];
  local_b4 = param_1[0x28];
  local_60 = param_1[0x29];
  local_b0 = param_1[0x2a];
  local_5c = param_1[0x2b];
  local_ac = param_1[0x2c];
  uVar39 = param_1[0x2d];
  local_a8 = param_1[0x2e];
  local_58 = param_1[0x2f];
  uVar43 = param_1[0x30];
  local_54 = param_1[0x31];
  local_124 = &DAT_415e10f0;
  do {
    uVar44 = local_f4 ^ local_e0 ^ local_cc ^ local_b8 ^ uVar43;
    uVar40 = local_a0 ^ local_90 ^ local_7c ^ local_6c ^ local_5c;
    uVar3 = uVar44 ^ (uVar40 >> 0x1f | uVar40 << 1);
    uVar4 = uVar62 ^ local_84 ^ local_74 ^ local_64 ^ local_54;
    uVar41 = local_ec ^ local_100 ^ local_d8 ^ local_c4 ^ local_b0;
    uVar1 = uVar4 ^ uVar41;
    uVar57 = local_fc ^ local_e8 ^ local_d4 ^ local_c0 ^ local_ac;
    uVar5 = uVar57 ^ (uVar4 >> 0x1f | uVar4 << 1);
    uVar4 = local_9c ^ local_8c ^ uVar63 ^ local_68 ^ uVar39;
    uVar44 = uVar44 ^ uVar4;
    uVar60 = local_f0 ^ local_104 ^ local_dc ^ local_c8 ^ local_b4;
    uVar6 = uVar60 ^ (uVar4 >> 0x1f | uVar4 << 1);
    uVar55 = local_a4 ^ local_94 ^ local_80 ^ local_70 ^ local_60;
    uVar57 = uVar57 ^ uVar55;
    uVar4 = local_88 ^ local_98 ^ local_78 ^ uVar42 ^ local_58;
    uVar41 = uVar41 ^ (uVar4 >> 0x1f | uVar4 << 1);
    uVar60 = uVar60 ^ uVar4;
    uVar62 = uVar60 ^ uVar62;
    uVar4 = local_e4 ^ local_f8 ^ local_d0 ^ local_bc ^ local_a8;
    uVar40 = uVar40 ^ uVar4;
    uVar4 = uVar4 ^ (uVar55 >> 0x1f | uVar55 << 1);
    uVar43 = uVar4 ^ uVar43;
    local_104 = uVar3 ^ local_104;
    local_ec = local_ec ^ uVar6;
    uVar63 = uVar40 ^ uVar63;
    uVar42 = uVar44 ^ uVar42;
    uVar7 = ~(local_ec >> 10 | local_ec << 0x16) & (uVar63 >> 10 | uVar63 << 0x16) ^
            local_104 ^ *local_124;
    uVar8 = ~(uVar63 >> 10 | uVar63 << 0x16) & (uVar42 >> 0x15 | uVar42 << 0xb) ^
            (local_ec >> 10 | local_ec << 0x16);
    uVar9 = ~(uVar42 >> 0x15 | uVar42 << 0xb) & (uVar43 >> 0x19 | uVar43 << 7) ^
            (uVar63 >> 10 | uVar63 << 0x16);
    uVar10 = local_104 & ~(uVar43 >> 0x19 | uVar43 << 7) ^ (uVar42 >> 0x15 | uVar42 << 0xb);
    uVar11 = ~local_104 & (local_ec >> 10 | local_ec << 0x16) ^ (uVar43 >> 0x19 | uVar43 << 7);
    local_f8 = local_f8 ^ uVar5;
    uVar39 = uVar39 ^ uVar40;
    local_e0 = uVar4 ^ local_e0;
    local_80 = uVar1 ^ local_80;
    local_6c = uVar57 ^ local_6c;
    uVar12 = ~(local_e0 >> 0x16 | local_e0 << 10) & (local_80 >> 0x1e | local_80 << 2) ^
             (local_f8 >> 0x12 | local_f8 << 0xe);
    uVar13 = ~(local_80 >> 0x1e | local_80 << 2) & (local_6c >> 9 | local_6c << 0x17) ^
             (local_e0 >> 0x16 | local_e0 << 10);
    uVar14 = ~(local_6c >> 9 | local_6c << 0x17) & (uVar39 >> 1 | uVar39 << 0x1f) ^
             (local_80 >> 0x1e | local_80 << 2);
    uVar15 = ~(uVar39 >> 1 | uVar39 << 0x1f) & (local_f8 >> 0x12 | local_f8 << 0xe) ^
             (local_6c >> 9 | local_6c << 0x17);
    uVar16 = ~(local_f8 >> 0x12 | local_f8 << 0xe) & (local_e0 >> 0x16 | local_e0 << 10) ^
             (uVar39 >> 1 | uVar39 << 0x1f);
    local_a0 = uVar57 ^ local_a0;
    local_e8 = uVar41 ^ local_e8;
    local_78 = uVar44 ^ local_78;
    local_b8 = uVar4 ^ local_b8;
    local_b4 = local_b4 ^ uVar3;
    uVar17 = ~(local_e8 >> 0x1d | local_e8 << 3) & (local_78 >> 0x13 | local_78 << 0xd) ^
             (local_a0 >> 0x1f | local_a0 << 1);
    uVar18 = ~(local_78 >> 0x13 | local_78 << 0xd) & (local_b8 >> 0x1c | local_b8 << 4) ^
             (local_e8 >> 0x1d | local_e8 << 3);
    uVar19 = ~(local_b8 >> 0x1c | local_b8 << 4) & (local_b4 >> 0x17 | local_b4 << 9) ^
             (local_78 >> 0x13 | local_78 << 0xd);
    uVar20 = ~(local_b4 >> 0x17 | local_b4 << 9) & (local_a0 >> 0x1f | local_a0 << 1) ^
             (local_b8 >> 0x1c | local_b8 << 4);
    uVar21 = ~(local_a0 >> 0x1f | local_a0 << 1) & (local_e8 >> 0x1d | local_e8 << 3) ^
             (local_b4 >> 0x17 | local_b4 << 9);
    local_f0 = uVar3 ^ local_f0;
    local_d8 = uVar6 ^ local_d8;
    local_68 = uVar40 ^ local_68;
    local_a8 = local_a8 ^ uVar5;
    uVar22 = ~(local_f0 >> 0xe | local_f0 << 0x12) & (local_d8 >> 0x1b | local_d8 << 5) ^
             (uVar62 >> 0x12 | uVar62 << 0xe);
    uVar23 = ~(local_d8 >> 0x1b | local_d8 << 5) & (local_68 >> 0x18 | local_68 << 8) ^
             (local_f0 >> 0xe | local_f0 << 0x12);
    uVar24 = ~(local_68 >> 0x18 | local_68 << 8) & (local_a8 >> 4 | local_a8 << 0x1c) ^
             (local_d8 >> 0x1b | local_d8 << 5);
    uVar25 = ~(local_a8 >> 4 | local_a8 << 0x1c) & (uVar62 >> 0x12 | uVar62 << 0xe) ^
             (local_68 >> 0x18 | local_68 << 8);
    uVar26 = ~(uVar62 >> 0x12 | uVar62 << 0xe) & (local_f0 >> 0xe | local_f0 << 0x12) ^
             (local_a8 >> 4 | local_a8 << 0x1c);
    local_fc = uVar41 ^ local_fc;
    local_88 = local_88 ^ uVar44;
    local_74 = uVar60 ^ local_74;
    local_70 = local_70 ^ uVar1;
    local_b0 = uVar6 ^ local_b0;
    uVar42 = ~(local_88 >> 4 | local_88 << 0x1c) & (local_74 >> 0xc | local_74 << 0x14) ^
             (local_fc >> 1 | local_fc << 0x1f);
    uVar27 = ~(local_74 >> 0xc | local_74 << 0x14) & (local_70 >> 0xb | local_70 << 0x15) ^
             (local_88 >> 4 | local_88 << 0x1c);
    uVar28 = ~(local_70 >> 0xb | local_70 << 0x15) & (local_b0 >> 0x1f | local_b0 << 1) ^
             (local_74 >> 0xc | local_74 << 0x14);
    uVar29 = ~(local_b0 >> 0x1f | local_b0 << 1) & (local_fc >> 1 | local_fc << 0x1f) ^
             (local_70 >> 0xb | local_70 << 0x15);
    uVar30 = ~(local_fc >> 1 | local_fc << 0x1f) & (local_88 >> 4 | local_88 << 0x1c) ^
             (local_b0 >> 0x1f | local_b0 << 1);
    local_a4 = uVar1 ^ local_a4;
    local_90 = uVar57 ^ local_90;
    local_d4 = uVar41 ^ local_d4;
    local_bc = uVar5 ^ local_bc;
    local_54 = uVar60 ^ local_54;
    uVar31 = ~(local_90 >> 10 | local_90 << 0x16) & (local_d4 >> 0xb | local_d4 << 0x15) ^
             local_124[1] ^ local_a4;
    uVar32 = ~(local_d4 >> 0xb | local_d4 << 0x15) & (local_bc >> 0x16 | local_bc << 10) ^
             (local_90 >> 10 | local_90 << 0x16);
    uVar33 = ~(local_bc >> 0x16 | local_bc << 10) & (local_54 >> 0x19 | local_54 << 7) ^
             (local_d4 >> 0xb | local_d4 << 0x15);
    uVar34 = local_a4 & ~(local_54 >> 0x19 | local_54 << 7) ^ (local_bc >> 0x16 | local_bc << 10);
    uVar43 = ~local_a4 & (local_90 >> 10 | local_90 << 0x16) ^ (local_54 >> 0x19 | local_54 << 7);
    local_98 = uVar44 ^ local_98;
    local_84 = uVar60 ^ local_84;
    local_dc = uVar3 ^ local_dc;
    local_c4 = uVar6 ^ local_c4;
    local_ac = uVar41 ^ local_ac;
    uVar35 = ~(local_84 >> 0x16 | local_84 << 10) & (local_dc >> 0x1f | local_dc << 1) ^
             (local_98 >> 0x12 | local_98 << 0xe);
    uVar36 = ~(local_dc >> 0x1f | local_dc << 1) & (local_c4 >> 10 | local_c4 << 0x16) ^
             (local_84 >> 0x16 | local_84 << 10);
    uVar37 = ~(local_c4 >> 10 | local_c4 << 0x16) & (local_ac >> 2 | local_ac << 0x1e) ^
             (local_dc >> 0x1f | local_dc << 1);
    uVar62 = ~(local_ac >> 2 | local_ac << 0x1e) & (local_98 >> 0x12 | local_98 << 0xe) ^
             (local_c4 >> 10 | local_c4 << 0x16);
    uVar55 = ~(local_98 >> 0x12 | local_98 << 0xe) & (local_84 >> 0x16 | local_84 << 10) ^
             (local_ac >> 2 | local_ac << 0x1e);
    uVar6 = uVar6 ^ local_100;
    local_8c = uVar40 ^ local_8c;
    local_d0 = uVar5 ^ local_d0;
    uVar60 = uVar60 ^ local_64;
    local_60 = uVar1 ^ local_60;
    uVar53 = ~(local_8c >> 0x1d | local_8c << 3) & (local_d0 >> 0x14 | local_d0 << 0xc) ^ uVar6;
    uVar38 = ~uVar6 & (local_8c >> 0x1d | local_8c << 3) ^ (local_60 >> 0x17 | local_60 << 9);
    uVar54 = ~(local_d0 >> 0x14 | local_d0 << 0xc) & (uVar60 >> 0x1c | uVar60 << 4) ^
             (local_8c >> 0x1d | local_8c << 3);
    uVar59 = uVar6 & ~(local_60 >> 0x17 | local_60 << 9) ^ (uVar60 >> 0x1c | uVar60 << 4);
    uVar58 = ~(uVar60 >> 0x1c | uVar60 << 4) & (local_60 >> 0x17 | local_60 << 9) ^
             (local_d0 >> 0x14 | local_d0 << 0xc);
    local_f4 = uVar4 ^ local_f4;
    uVar1 = uVar1 ^ local_94;
    local_7c = uVar57 ^ local_7c;
    uVar41 = uVar41 ^ local_c0;
    uVar44 = uVar44 ^ local_58;
    uVar45 = ~(uVar1 >> 0xe | uVar1 << 0x12) & (local_7c >> 0x1b | local_7c << 5) ^
             (local_f4 >> 0x13 | local_f4 << 0xd);
    uVar46 = ~(local_7c >> 0x1b | local_7c << 5) & (uVar41 >> 0x19 | uVar41 << 7) ^
             (uVar1 >> 0xe | uVar1 << 0x12);
    uVar47 = ~(uVar41 >> 0x19 | uVar41 << 7) & (uVar44 >> 4 | uVar44 << 0x1c) ^
             (local_7c >> 0x1b | local_7c << 5);
    uVar6 = ~(local_f4 >> 0x13 | local_f4 << 0xd) & (uVar1 >> 0xe | uVar1 << 0x12) ^
            (uVar44 >> 4 | uVar44 << 0x1c);
    uVar60 = ~(uVar44 >> 4 | uVar44 << 0x1c) & (local_f4 >> 0x13 | local_f4 << 0xd) ^
             (uVar41 >> 0x19 | uVar41 << 7);
    uVar40 = uVar40 ^ local_9c;
    uVar5 = uVar5 ^ local_e4;
    uVar4 = uVar4 ^ local_cc;
    local_c8 = local_c8 ^ uVar3;
    uVar57 = uVar57 ^ local_5c;
    uVar44 = ~(uVar5 >> 5 | uVar5 << 0x1b) & (uVar4 >> 0xd | uVar4 << 0x13) ^
             (uVar40 >> 1 | uVar40 << 0x1f);
    uVar41 = ~(uVar4 >> 0xd | uVar4 << 0x13) & (local_c8 >> 0xc | local_c8 << 0x14) ^
             (uVar5 >> 5 | uVar5 << 0x1b);
    uVar39 = ~(local_c8 >> 0xc | local_c8 << 0x14) & (uVar57 >> 0x1f | uVar57 << 1) ^
             (uVar4 >> 0xd | uVar4 << 0x13);
    uVar48 = ~(uVar57 >> 0x1f | uVar57 << 1) & (uVar40 >> 1 | uVar40 << 0x1f) ^
             (local_c8 >> 0xc | local_c8 << 0x14);
    uVar63 = ~(uVar40 >> 1 | uVar40 << 0x1f) & (uVar5 >> 5 | uVar5 << 0x1b) ^
             (uVar57 >> 0x1f | uVar57 << 1);
    uVar4 = uVar11 ^ uVar21 ^ uVar26 ^ uVar16 ^ uVar30;
    uVar57 = uVar32 ^ uVar36 ^ uVar46 ^ uVar54 ^ uVar41;
    uVar40 = uVar4 ^ (uVar57 >> 0x1f | uVar57 << 1);
    uVar1 = uVar55 ^ uVar38 ^ uVar43 ^ uVar63 ^ uVar6;
    uVar61 = uVar8 ^ uVar13 ^ uVar18 ^ uVar27 ^ uVar23;
    uVar49 = uVar1 ^ uVar61;
    uVar3 = uVar9 ^ uVar14 ^ uVar24 ^ uVar28 ^ uVar19;
    uVar50 = uVar3 ^ (uVar1 >> 0x1f | uVar1 << 1);
    uVar5 = uVar33 ^ uVar37 ^ uVar58 ^ uVar47 ^ uVar39;
    uVar4 = uVar4 ^ uVar5;
    uVar1 = uVar7 ^ uVar12 ^ uVar42 ^ uVar17 ^ uVar22;
    uVar51 = uVar1 ^ (uVar5 >> 0x1f | uVar5 << 1);
    uVar56 = uVar35 ^ uVar31 ^ uVar53 ^ uVar45 ^ uVar44;
    uVar3 = uVar3 ^ uVar56;
    uVar5 = uVar34 ^ uVar59 ^ uVar60 ^ uVar48 ^ uVar62;
    uVar61 = uVar61 ^ (uVar5 >> 0x1f | uVar5 << 1);
    uVar1 = uVar1 ^ uVar5;
    uVar5 = uVar10 ^ uVar20 ^ uVar15 ^ uVar25 ^ uVar29;
    uVar57 = uVar57 ^ uVar5;
    uVar5 = uVar5 ^ (uVar56 >> 0x1f | uVar56 << 1);
    uVar58 = uVar58 ^ uVar57;
    uVar39 = uVar39 ^ uVar57;
    uVar7 = uVar40 ^ uVar7;
    uVar13 = uVar13 ^ uVar51;
    uVar60 = uVar60 ^ uVar4;
    uVar30 = uVar30 ^ uVar5;
    local_104 = local_124[2] ^ uVar7 ^
                ~(uVar13 >> 10 | uVar13 << 0x16) & (uVar58 >> 10 | uVar58 << 0x16);
    local_100 = ~(uVar58 >> 10 | uVar58 << 0x16) & (uVar60 >> 0x15 | uVar60 << 0xb) ^
                (uVar13 >> 10 | uVar13 << 0x16);
    local_fc = ~(uVar60 >> 0x15 | uVar60 << 0xb) & (uVar30 >> 0x19 | uVar30 << 7) ^
               (uVar58 >> 10 | uVar58 << 0x16);
    local_f8 = uVar7 & ~(uVar30 >> 0x19 | uVar30 << 7) ^ (uVar60 >> 0x15 | uVar60 << 0xb);
    local_f4 = ~uVar7 & (uVar13 >> 10 | uVar13 << 0x16) ^ (uVar30 >> 0x19 | uVar30 << 7);
    uVar10 = uVar10 ^ uVar50;
    uVar16 = uVar16 ^ uVar5;
    uVar53 = uVar53 ^ uVar49;
    uVar46 = uVar46 ^ uVar3;
    local_f0 = ~(uVar16 >> 0x16 | uVar16 << 10) & (uVar53 >> 0x1e | uVar53 << 2) ^
               (uVar10 >> 0x12 | uVar10 << 0xe);
    local_ec = ~(uVar53 >> 0x1e | uVar53 << 2) & (uVar46 >> 9 | uVar46 << 0x17) ^
               (uVar16 >> 0x16 | uVar16 << 10);
    local_e8 = ~(uVar46 >> 9 | uVar46 << 0x17) & (uVar39 >> 1 | uVar39 << 0x1f) ^
               (uVar53 >> 0x1e | uVar53 << 2);
    local_e4 = ~(uVar39 >> 1 | uVar39 << 0x1f) & (uVar10 >> 0x12 | uVar10 << 0xe) ^
               (uVar46 >> 9 | uVar46 << 0x17);
    local_e0 = ~(uVar10 >> 0x12 | uVar10 << 0xe) & (uVar16 >> 0x16 | uVar16 << 10) ^
               (uVar39 >> 1 | uVar39 << 0x1f);
    uVar32 = uVar32 ^ uVar3;
    uVar14 = uVar14 ^ uVar61;
    uVar59 = uVar59 ^ uVar4;
    uVar26 = uVar26 ^ uVar5;
    uVar42 = uVar40 ^ uVar42;
    local_dc = ~(uVar14 >> 0x1d | uVar14 << 3) & (uVar59 >> 0x13 | uVar59 << 0xd) ^
               (uVar32 >> 0x1f | uVar32 << 1);
    local_d8 = ~(uVar59 >> 0x13 | uVar59 << 0xd) & (uVar26 >> 0x1c | uVar26 << 4) ^
               (uVar14 >> 0x1d | uVar14 << 3);
    local_d4 = ~(uVar26 >> 0x1c | uVar26 << 4) & (uVar42 >> 0x17 | uVar42 << 9) ^
               (uVar59 >> 0x13 | uVar59 << 0xd);
    local_d0 = ~(uVar42 >> 0x17 | uVar42 << 9) & (uVar32 >> 0x1f | uVar32 << 1) ^
               (uVar26 >> 0x1c | uVar26 << 4);
    local_cc = ~(uVar32 >> 0x1f | uVar32 << 1) & (uVar14 >> 0x1d | uVar14 << 3) ^
               (uVar42 >> 0x17 | uVar42 << 9);
    uVar43 = uVar1 ^ uVar43;
    uVar12 = uVar12 ^ uVar40;
    uVar18 = uVar18 ^ uVar51;
    uVar47 = uVar47 ^ uVar57;
    uVar29 = uVar29 ^ uVar50;
    local_c8 = ~(uVar12 >> 0xe | uVar12 << 0x12) & (uVar18 >> 0x1b | uVar18 << 5) ^
               (uVar43 >> 0x12 | uVar43 << 0xe);
    local_c4 = ~(uVar18 >> 0x1b | uVar18 << 5) & (uVar47 >> 0x18 | uVar47 << 8) ^
               (uVar12 >> 0xe | uVar12 << 0x12);
    local_c0 = ~(uVar47 >> 0x18 | uVar47 << 8) & (uVar29 >> 4 | uVar29 << 0x1c) ^
               (uVar18 >> 0x1b | uVar18 << 5);
    local_bc = ~(uVar29 >> 4 | uVar29 << 0x1c) & (uVar43 >> 0x12 | uVar43 << 0xe) ^
               (uVar47 >> 0x18 | uVar47 << 8);
    local_b8 = ~(uVar43 >> 0x12 | uVar43 << 0xe) & (uVar12 >> 0xe | uVar12 << 0x12) ^
               (uVar29 >> 4 | uVar29 << 0x1c);
    uVar9 = uVar9 ^ uVar61;
    uVar62 = uVar4 ^ uVar62;
    uVar38 = uVar38 ^ uVar1;
    uVar45 = uVar49 ^ uVar45;
    uVar27 = uVar27 ^ uVar51;
    local_b4 = ~(uVar62 >> 4 | uVar62 << 0x1c) & (uVar38 >> 0xc | uVar38 << 0x14) ^
               (uVar9 >> 1 | uVar9 << 0x1f);
    local_b0 = ~(uVar38 >> 0xc | uVar38 << 0x14) & (uVar45 >> 0xb | uVar45 << 0x15) ^
               (uVar62 >> 4 | uVar62 << 0x1c);
    local_ac = ~(uVar45 >> 0xb | uVar45 << 0x15) & (uVar27 >> 0x1f | uVar27 << 1) ^
               (uVar38 >> 0xc | uVar38 << 0x14);
    local_a8 = ~(uVar27 >> 0x1f | uVar27 << 1) & (uVar9 >> 1 | uVar9 << 0x1f) ^
               (uVar45 >> 0xb | uVar45 << 0x15);
    uVar43 = ~(uVar9 >> 1 | uVar9 << 0x1f) & (uVar62 >> 4 | uVar62 << 0x1c) ^
             (uVar27 >> 0x1f | uVar27 << 1);
    uVar31 = uVar31 ^ uVar49;
    uVar36 = uVar36 ^ uVar3;
    uVar19 = uVar19 ^ uVar61;
    uVar25 = uVar25 ^ uVar50;
    uVar63 = uVar1 ^ uVar63;
    puVar52 = local_124 + 4;
    local_a4 = uVar31 ^ local_124[3] ^
               ~(uVar36 >> 10 | uVar36 << 0x16) & (uVar19 >> 0xb | uVar19 << 0x15);
    local_a0 = ~(uVar19 >> 0xb | uVar19 << 0x15) & (uVar25 >> 0x16 | uVar25 << 10) ^
               (uVar36 >> 10 | uVar36 << 0x16);
    local_9c = ~(uVar25 >> 0x16 | uVar25 << 10) & (uVar63 >> 0x19 | uVar63 << 7) ^
               (uVar19 >> 0xb | uVar19 << 0x15);
    uVar62 = ~uVar31 & (uVar36 >> 10 | uVar36 << 0x16) ^ (uVar63 >> 0x19 | uVar63 << 7);
    local_98 = uVar31 & ~(uVar63 >> 0x19 | uVar63 << 7) ^ (uVar25 >> 0x16 | uVar25 << 10);
    uVar34 = uVar34 ^ uVar4;
    uVar55 = uVar1 ^ uVar55;
    uVar17 = uVar17 ^ uVar40;
    uVar23 = uVar23 ^ uVar51;
    uVar28 = uVar28 ^ uVar61;
    local_94 = ~(uVar55 >> 0x16 | uVar55 << 10) & (uVar17 >> 0x1f | uVar17 << 1) ^
               (uVar34 >> 0x12 | uVar34 << 0xe);
    local_90 = ~(uVar17 >> 0x1f | uVar17 << 1) & (uVar23 >> 10 | uVar23 << 0x16) ^
               (uVar55 >> 0x16 | uVar55 << 10);
    local_8c = ~(uVar23 >> 10 | uVar23 << 0x16) & (uVar28 >> 2 | uVar28 << 0x1e) ^
               (uVar17 >> 0x1f | uVar17 << 1);
    local_88 = ~(uVar28 >> 2 | uVar28 << 0x1e) & (uVar34 >> 0x12 | uVar34 << 0xe) ^
               (uVar23 >> 10 | uVar23 << 0x16);
    local_84 = ~(uVar34 >> 0x12 | uVar34 << 0xe) & (uVar55 >> 0x16 | uVar55 << 10) ^
               (uVar28 >> 2 | uVar28 << 0x1e);
    uVar51 = uVar51 ^ uVar8;
    uVar37 = uVar37 ^ uVar57;
    uVar20 = uVar20 ^ uVar50;
    uVar1 = uVar1 ^ uVar6;
    uVar44 = uVar44 ^ uVar49;
    local_80 = ~(uVar37 >> 0x1d | uVar37 << 3) & (uVar20 >> 0x14 | uVar20 << 0xc) ^ uVar51;
    local_78 = uVar51 & ~(uVar44 >> 0x17 | uVar44 << 9) ^ (uVar1 >> 0x1c | uVar1 << 4);
    local_74 = ~uVar51 & (uVar37 >> 0x1d | uVar37 << 3) ^ (uVar44 >> 0x17 | uVar44 << 9);
    local_7c = ~(uVar20 >> 0x14 | uVar20 << 0xc) & (uVar1 >> 0x1c | uVar1 << 4) ^
               (uVar37 >> 0x1d | uVar37 << 3);
    uVar63 = ~(uVar1 >> 0x1c | uVar1 << 4) & (uVar44 >> 0x17 | uVar44 << 9) ^
             (uVar20 >> 0x14 | uVar20 << 0xc);
    uVar11 = uVar11 ^ uVar5;
    uVar35 = uVar35 ^ uVar49;
    uVar54 = uVar54 ^ uVar3;
    uVar24 = uVar24 ^ uVar61;
    uVar4 = uVar4 ^ uVar48;
    local_70 = ~(uVar35 >> 0xe | uVar35 << 0x12) & (uVar54 >> 0x1b | uVar54 << 5) ^
               (uVar11 >> 0x13 | uVar11 << 0xd);
    local_68 = ~(uVar24 >> 0x19 | uVar24 << 7) & (uVar4 >> 4 | uVar4 << 0x1c) ^
               (uVar54 >> 0x1b | uVar54 << 5);
    local_6c = ~(uVar54 >> 0x1b | uVar54 << 5) & (uVar24 >> 0x19 | uVar24 << 7) ^
               (uVar35 >> 0xe | uVar35 << 0x12);
    local_64 = ~(uVar11 >> 0x13 | uVar11 << 0xd) & (uVar35 >> 0xe | uVar35 << 0x12) ^
               (uVar4 >> 4 | uVar4 << 0x1c);
    uVar42 = ~(uVar4 >> 4 | uVar4 << 0x1c) & (uVar11 >> 0x13 | uVar11 << 0xd) ^
             (uVar24 >> 0x19 | uVar24 << 7);
    uVar57 = uVar57 ^ uVar33;
    uVar15 = uVar15 ^ uVar50;
    uVar5 = uVar5 ^ uVar21;
    uVar22 = uVar22 ^ uVar40;
    uVar41 = uVar41 ^ uVar3;
    local_60 = ~(uVar15 >> 5 | uVar15 << 0x1b) & (uVar5 >> 0xd | uVar5 << 0x13) ^
               (uVar57 >> 1 | uVar57 << 0x1f);
    local_5c = ~(uVar5 >> 0xd | uVar5 << 0x13) & (uVar22 >> 0xc | uVar22 << 0x14) ^
               (uVar15 >> 5 | uVar15 << 0x1b);
    uVar39 = ~(uVar22 >> 0xc | uVar22 << 0x14) & (uVar41 >> 0x1f | uVar41 << 1) ^
             (uVar5 >> 0xd | uVar5 << 0x13);
    local_58 = ~(uVar41 >> 0x1f | uVar41 << 1) & (uVar57 >> 1 | uVar57 << 0x1f) ^
               (uVar22 >> 0xc | uVar22 << 0x14);
    local_54 = ~(uVar57 >> 1 | uVar57 << 0x1f) & (uVar15 >> 5 | uVar15 << 0x1b) ^
               (uVar41 >> 0x1f | uVar41 << 1);
    local_124 = puVar52;
  } while (puVar52 != &DAT_415e11b0);
  *param_1 = local_104;
  param_1[1] = local_a4;
  param_1[2] = local_100;
  param_1[3] = local_a0;
  param_1[4] = local_fc;
  param_1[5] = local_9c;
  param_1[6] = local_f8;
  param_1[7] = local_98;
  param_1[8] = local_f4;
  param_1[9] = uVar62;
  param_1[10] = local_f0;
  param_1[0xb] = local_94;
  param_1[0xc] = local_ec;
  param_1[0xd] = local_90;
  param_1[0xe] = local_e8;
  param_1[0xf] = local_8c;
  param_1[0x10] = local_e4;
  param_1[0x21] = local_6c;
  param_1[0x11] = local_88;
  param_1[0x12] = local_e0;
  param_1[0x13] = local_84;
  param_1[0x14] = local_dc;
  param_1[0x15] = local_80;
  param_1[0x16] = local_d8;
  param_1[0x17] = local_7c;
  param_1[0x18] = local_d4;
  param_1[0x19] = uVar63;
  param_1[0x1a] = local_d0;
  param_1[0x1b] = local_78;
  param_1[0x1c] = local_cc;
  param_1[0x1d] = local_74;
  param_1[0x1e] = local_c8;
  param_1[0x1f] = local_70;
  param_1[0x20] = local_c4;
  param_1[0x2f] = local_58;
  param_1[0x30] = uVar43;
  param_1[0x22] = local_c0;
  param_1[0x23] = local_68;
  param_1[0x24] = local_bc;
  param_1[0x25] = uVar42;
  param_1[0x26] = local_b8;
  param_1[0x27] = local_64;
  param_1[0x28] = local_b4;
  param_1[0x29] = local_60;
  param_1[0x2a] = local_b0;
  param_1[0x2b] = local_5c;
  param_1[0x2c] = local_ac;
  param_1[0x2d] = uVar39;
  param_1[0x2e] = local_a8;
  param_1[0x31] = local_54;
  return;
}
