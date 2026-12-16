// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414ee4dc、memset、FUN_414ef870、FUN_414ee53e、VectorShiftRight，操作全局量 DAT_415e10f0、DAT_415e11b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_414ef890
// 地址：0x414ef890
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414ef890(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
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
  uint *puVar41;
  uint uVar42;
  uint uVar43;
  uint *puVar44;
  uint uVar45;
  uint *unaff_r5;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint *puVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  bool bVar69;
  bool bVar70;
  undefined8 uVar71;
  uint *local_13c;
  uint *local_138;
  uint uStack_134;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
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
  uint *local_58;
  uint uStack_54;

  uVar42 = param_1[0x65];
  if (param_1[0x66] == 0) {
    uVar43 = param_1[100];
    unaff_r5 = param_1 + 0x32;
    if (uVar43 + 1 == param_1[0x62]) {
      *(byte *)((int)param_1 + (uVar43 >> 3) + 200) =
           (byte)(1 << (uVar43 & 7)) | *(byte *)((int)param_1 + (uVar43 >> 3) + 200);
      iVar1 = FUN_414ee4dc();
      memset(unaff_r5,0,*(uint *)(iVar1 + 0x188) >> 3);
    }
    else {
      memset((void *)((int)unaff_r5 + (uVar43 + 7 >> 3)),0,(param_1[0x62] >> 3) - (uVar43 + 7 >> 3))
      ;
      uVar43 = param_1[100] >> 3;
      *(byte *)((int)param_1 + uVar43 + 200) =
           (byte)(1 << (param_1[100] & 7)) | *(byte *)((int)param_1 + uVar43 + 200);
    }
    uVar43 = param_1[0x62] - 1 >> 3;
    *(byte *)((int)param_1 + uVar43 + 200) =
         (byte)(1 << (param_1[0x62] - 1 & 7)) | *(byte *)((int)param_1 + uVar43 + 200);
    uVar2 = FUN_414ee4dc(param_1);
    if (param_1[0x62] == 0x400) {
      FUN_414ef870(uVar2,unaff_r5);
      param_1[0x67] = 0x400;
    }
    else {
      FUN_414ee53e(uVar2,unaff_r5,param_1[0x62] >> 6);
      param_1[0x67] = param_1[0x62];
    }
    param_1[0x66] = 1;
  }
  if ((uVar42 & 7) == 0) {
    uVar71 = VectorShiftRight(CONCAT44(uVar42,uVar42),0x20);
    puVar44 = param_1 + 0x32;
    local_138 = (uint *)0x0;
    uStack_134 = 0;
    while( true ) {
      local_58 = (uint *)uVar71;
      uStack_54 = (uint)((ulonglong)uVar71 >> 0x20);
      bVar69 = uStack_54 <= uStack_134;
      if (uStack_134 == uStack_54) {
        bVar69 = local_58 <= local_138;
      }
      if (bVar69) break;
      if (param_1[0x67] == 0) {
        uVar64 = *param_1;
        local_b4 = param_1[1];
        local_114 = param_1[2];
        local_b0 = param_1[3];
        local_110 = param_1[4];
        local_ac = param_1[5];
        local_10c = param_1[6];
        local_a8 = param_1[7];
        local_108 = param_1[8];
        uVar62 = param_1[9];
        local_104 = param_1[10];
        local_a4 = param_1[0xb];
        local_100 = param_1[0xc];
        local_a0 = param_1[0xd];
        local_fc = param_1[0xe];
        local_9c = param_1[0xf];
        local_f8 = param_1[0x10];
        local_98 = param_1[0x11];
        local_f4 = param_1[0x12];
        local_94 = param_1[0x13];
        local_f0 = param_1[0x14];
        local_90 = param_1[0x15];
        local_ec = param_1[0x16];
        local_8c = param_1[0x17];
        local_e8 = param_1[0x18];
        uVar68 = param_1[0x19];
        local_e4 = param_1[0x1a];
        local_88 = param_1[0x1b];
        local_e0 = param_1[0x1c];
        local_84 = param_1[0x1d];
        local_dc = param_1[0x1e];
        local_80 = param_1[0x1f];
        local_d8 = param_1[0x20];
        local_7c = param_1[0x21];
        local_d4 = param_1[0x22];
        local_78 = param_1[0x23];
        local_d0 = param_1[0x24];
        uVar56 = param_1[0x25];
        local_cc = param_1[0x26];
        local_74 = param_1[0x27];
        local_c8 = param_1[0x28];
        local_70 = param_1[0x29];
        local_c4 = param_1[0x2a];
        local_6c = param_1[0x2b];
        local_c0 = param_1[0x2c];
        uVar43 = param_1[0x2d];
        local_bc = param_1[0x2e];
        local_68 = param_1[0x2f];
        local_b8 = param_1[0x30];
        local_64 = param_1[0x31];
        local_13c = &DAT_415e10f0;
        do {
          uVar4 = local_108 ^ local_f4 ^ local_e0 ^ local_cc ^ local_b8;
          uVar45 = local_b0 ^ local_a0 ^ local_8c ^ local_7c ^ local_6c;
          uVar6 = uVar4 ^ (uVar45 >> 0x1f | uVar45 << 1);
          uVar7 = uVar62 ^ local_94 ^ local_84 ^ local_74 ^ local_64;
          uVar3 = local_114 ^ local_100 ^ local_ec ^ local_d8 ^ local_c4;
          uVar46 = uVar7 ^ uVar3;
          uVar61 = local_110 ^ local_fc ^ local_e8 ^ local_d4 ^ local_c0;
          uVar8 = uVar61 ^ (uVar7 >> 0x1f | uVar7 << 1);
          uVar7 = local_ac ^ local_9c ^ uVar68 ^ local_78 ^ uVar43;
          uVar4 = uVar4 ^ uVar7;
          uVar66 = uVar64 ^ local_104 ^ local_f0 ^ local_dc ^ local_c8;
          uVar9 = uVar66 ^ (uVar7 >> 0x1f | uVar7 << 1);
          uVar59 = local_b4 ^ local_a4 ^ local_90 ^ local_80 ^ local_70;
          uVar61 = uVar61 ^ uVar59;
          uVar7 = local_98 ^ local_a8 ^ local_88 ^ uVar56 ^ local_68;
          uVar3 = uVar3 ^ (uVar7 >> 0x1f | uVar7 << 1);
          uVar66 = uVar66 ^ uVar7;
          uVar5 = local_f8 ^ local_10c ^ local_e4 ^ local_d0 ^ local_bc;
          uVar45 = uVar45 ^ uVar5;
          uVar5 = uVar5 ^ (uVar59 >> 0x1f | uVar59 << 1);
          uVar64 = uVar6 ^ uVar64;
          local_100 = local_100 ^ uVar9;
          uVar68 = uVar45 ^ uVar68;
          uVar56 = uVar4 ^ uVar56;
          local_b8 = uVar5 ^ local_b8;
          uVar65 = ~(local_100 >> 10 | local_100 << 0x16) & (uVar68 >> 10 | uVar68 << 0x16) ^
                   uVar64 ^ *local_13c;
          uVar10 = ~(uVar68 >> 10 | uVar68 << 0x16) & (uVar56 >> 0x15 | uVar56 << 0xb) ^
                   (local_100 >> 10 | local_100 << 0x16);
          uVar11 = ~(uVar56 >> 0x15 | uVar56 << 0xb) & (local_b8 >> 0x19 | local_b8 << 7) ^
                   (uVar68 >> 10 | uVar68 << 0x16);
          uVar12 = uVar64 & ~(local_b8 >> 0x19 | local_b8 << 7) ^ (uVar56 >> 0x15 | uVar56 << 0xb);
          uVar13 = ~uVar64 & (local_100 >> 10 | local_100 << 0x16) ^
                   (local_b8 >> 0x19 | local_b8 << 7);
          local_10c = local_10c ^ uVar8;
          uVar43 = uVar43 ^ uVar45;
          local_f4 = uVar5 ^ local_f4;
          local_90 = uVar46 ^ local_90;
          local_7c = uVar61 ^ local_7c;
          uVar14 = ~(local_f4 >> 0x16 | local_f4 << 10) & (local_90 >> 0x1e | local_90 << 2) ^
                   (local_10c >> 0x12 | local_10c << 0xe);
          uVar15 = ~(local_90 >> 0x1e | local_90 << 2) & (local_7c >> 9 | local_7c << 0x17) ^
                   (local_f4 >> 0x16 | local_f4 << 10);
          uVar16 = ~(local_7c >> 9 | local_7c << 0x17) & (uVar43 >> 1 | uVar43 << 0x1f) ^
                   (local_90 >> 0x1e | local_90 << 2);
          uVar17 = ~(uVar43 >> 1 | uVar43 << 0x1f) & (local_10c >> 0x12 | local_10c << 0xe) ^
                   (local_7c >> 9 | local_7c << 0x17);
          uVar56 = ~(local_10c >> 0x12 | local_10c << 0xe) & (local_f4 >> 0x16 | local_f4 << 10) ^
                   (uVar43 >> 1 | uVar43 << 0x1f);
          local_b0 = uVar61 ^ local_b0;
          local_fc = uVar3 ^ local_fc;
          local_88 = uVar4 ^ local_88;
          local_cc = uVar5 ^ local_cc;
          local_c8 = local_c8 ^ uVar6;
          uVar18 = ~(local_fc >> 0x1d | local_fc << 3) & (local_88 >> 0x13 | local_88 << 0xd) ^
                   (local_b0 >> 0x1f | local_b0 << 1);
          uVar19 = ~(local_88 >> 0x13 | local_88 << 0xd) & (local_cc >> 0x1c | local_cc << 4) ^
                   (local_fc >> 0x1d | local_fc << 3);
          uVar20 = ~(local_cc >> 0x1c | local_cc << 4) & (local_c8 >> 0x17 | local_c8 << 9) ^
                   (local_88 >> 0x13 | local_88 << 0xd);
          uVar21 = ~(local_c8 >> 0x17 | local_c8 << 9) & (local_b0 >> 0x1f | local_b0 << 1) ^
                   (local_cc >> 0x1c | local_cc << 4);
          uVar22 = ~(local_b0 >> 0x1f | local_b0 << 1) & (local_fc >> 0x1d | local_fc << 3) ^
                   (local_c8 >> 0x17 | local_c8 << 9);
          uVar62 = uVar66 ^ uVar62;
          local_104 = uVar6 ^ local_104;
          local_ec = uVar9 ^ local_ec;
          local_78 = uVar45 ^ local_78;
          local_bc = local_bc ^ uVar8;
          uVar23 = ~(local_104 >> 0xe | local_104 << 0x12) & (local_ec >> 0x1b | local_ec << 5) ^
                   (uVar62 >> 0x12 | uVar62 << 0xe);
          uVar7 = ~(local_ec >> 0x1b | local_ec << 5) & (local_78 >> 0x18 | local_78 << 8) ^
                  (local_104 >> 0xe | local_104 << 0x12);
          uVar24 = ~(local_78 >> 0x18 | local_78 << 8) & (local_bc >> 4 | local_bc << 0x1c) ^
                   (local_ec >> 0x1b | local_ec << 5);
          uVar25 = ~(local_bc >> 4 | local_bc << 0x1c) & (uVar62 >> 0x12 | uVar62 << 0xe) ^
                   (local_78 >> 0x18 | local_78 << 8);
          uVar26 = ~(uVar62 >> 0x12 | uVar62 << 0xe) & (local_104 >> 0xe | local_104 << 0x12) ^
                   (local_bc >> 4 | local_bc << 0x1c);
          local_110 = uVar3 ^ local_110;
          local_98 = local_98 ^ uVar4;
          local_84 = uVar66 ^ local_84;
          local_80 = local_80 ^ uVar46;
          local_c4 = uVar9 ^ local_c4;
          uVar59 = ~(local_98 >> 4 | local_98 << 0x1c) & (local_84 >> 0xc | local_84 << 0x14) ^
                   (local_110 >> 1 | local_110 << 0x1f);
          uVar27 = ~(local_84 >> 0xc | local_84 << 0x14) & (local_80 >> 0xb | local_80 << 0x15) ^
                   (local_98 >> 4 | local_98 << 0x1c);
          uVar28 = ~(local_80 >> 0xb | local_80 << 0x15) & (local_c4 >> 0x1f | local_c4 << 1) ^
                   (local_84 >> 0xc | local_84 << 0x14);
          uVar29 = ~(local_c4 >> 0x1f | local_c4 << 1) & (local_110 >> 1 | local_110 << 0x1f) ^
                   (local_80 >> 0xb | local_80 << 0x15);
          uVar30 = ~(local_110 >> 1 | local_110 << 0x1f) & (local_98 >> 4 | local_98 << 0x1c) ^
                   (local_c4 >> 0x1f | local_c4 << 1);
          local_b4 = uVar46 ^ local_b4;
          local_a0 = uVar61 ^ local_a0;
          local_e8 = uVar3 ^ local_e8;
          local_d0 = uVar8 ^ local_d0;
          local_64 = uVar66 ^ local_64;
          uVar31 = ~(local_a0 >> 10 | local_a0 << 0x16) & (local_e8 >> 0xb | local_e8 << 0x15) ^
                   local_13c[1] ^ local_b4;
          uVar62 = ~(local_e8 >> 0xb | local_e8 << 0x15) & (local_d0 >> 0x16 | local_d0 << 10) ^
                   (local_a0 >> 10 | local_a0 << 0x16);
          uVar32 = ~(local_d0 >> 0x16 | local_d0 << 10) & (local_64 >> 0x19 | local_64 << 7) ^
                   (local_e8 >> 0xb | local_e8 << 0x15);
          uVar33 = local_b4 & ~(local_64 >> 0x19 | local_64 << 7) ^
                   (local_d0 >> 0x16 | local_d0 << 10);
          uVar34 = ~local_b4 & (local_a0 >> 10 | local_a0 << 0x16) ^
                   (local_64 >> 0x19 | local_64 << 7);
          local_a8 = uVar4 ^ local_a8;
          local_94 = uVar66 ^ local_94;
          local_f0 = uVar6 ^ local_f0;
          local_d8 = uVar9 ^ local_d8;
          local_c0 = uVar3 ^ local_c0;
          uVar35 = ~(local_94 >> 0x16 | local_94 << 10) & (local_f0 >> 0x1f | local_f0 << 1) ^
                   (local_a8 >> 0x12 | local_a8 << 0xe);
          uVar36 = ~(local_f0 >> 0x1f | local_f0 << 1) & (local_d8 >> 10 | local_d8 << 0x16) ^
                   (local_94 >> 0x16 | local_94 << 10);
          uVar37 = ~(local_d8 >> 10 | local_d8 << 0x16) & (local_c0 >> 2 | local_c0 << 0x1e) ^
                   (local_f0 >> 0x1f | local_f0 << 1);
          uVar38 = ~(local_c0 >> 2 | local_c0 << 0x1e) & (local_a8 >> 0x12 | local_a8 << 0xe) ^
                   (local_d8 >> 10 | local_d8 << 0x16);
          uVar39 = ~(local_a8 >> 0x12 | local_a8 << 0xe) & (local_94 >> 0x16 | local_94 << 10) ^
                   (local_c0 >> 2 | local_c0 << 0x1e);
          uVar9 = uVar9 ^ local_114;
          local_9c = uVar45 ^ local_9c;
          local_e4 = uVar8 ^ local_e4;
          uVar66 = uVar66 ^ local_74;
          local_70 = uVar46 ^ local_70;
          uVar57 = ~(local_9c >> 0x1d | local_9c << 3) & (local_e4 >> 0x14 | local_e4 << 0xc) ^
                   uVar9;
          uVar58 = ~(local_e4 >> 0x14 | local_e4 << 0xc) & (uVar66 >> 0x1c | uVar66 << 4) ^
                   (local_9c >> 0x1d | local_9c << 3);
          uVar40 = ~uVar9 & (local_9c >> 0x1d | local_9c << 3) ^ (local_70 >> 0x17 | local_70 << 9);
          uVar47 = uVar9 & ~(local_70 >> 0x17 | local_70 << 9) ^ (uVar66 >> 0x1c | uVar66 << 4);
          uVar63 = ~(uVar66 >> 0x1c | uVar66 << 4) & (local_70 >> 0x17 | local_70 << 9) ^
                   (local_e4 >> 0x14 | local_e4 << 0xc);
          local_108 = uVar5 ^ local_108;
          uVar46 = uVar46 ^ local_a4;
          local_8c = uVar61 ^ local_8c;
          uVar3 = uVar3 ^ local_d4;
          uVar4 = uVar4 ^ local_68;
          uVar68 = ~(uVar46 >> 0xe | uVar46 << 0x12) & (local_8c >> 0x1b | local_8c << 5) ^
                   (local_108 >> 0x13 | local_108 << 0xd);
          uVar48 = ~(local_8c >> 0x1b | local_8c << 5) & (uVar3 >> 0x19 | uVar3 << 7) ^
                   (uVar46 >> 0xe | uVar46 << 0x12);
          uVar49 = ~(uVar3 >> 0x19 | uVar3 << 7) & (uVar4 >> 4 | uVar4 << 0x1c) ^
                   (local_8c >> 0x1b | local_8c << 5);
          uVar9 = ~(local_108 >> 0x13 | local_108 << 0xd) & (uVar46 >> 0xe | uVar46 << 0x12) ^
                  (uVar4 >> 4 | uVar4 << 0x1c);
          uVar43 = ~(uVar4 >> 4 | uVar4 << 0x1c) & (local_108 >> 0x13 | local_108 << 0xd) ^
                   (uVar3 >> 0x19 | uVar3 << 7);
          uVar45 = uVar45 ^ local_ac;
          uVar8 = uVar8 ^ local_f8;
          uVar5 = uVar5 ^ local_e0;
          local_dc = local_dc ^ uVar6;
          uVar61 = uVar61 ^ local_6c;
          uVar6 = ~(uVar8 >> 5 | uVar8 << 0x1b) & (uVar5 >> 0xd | uVar5 << 0x13) ^
                  (uVar45 >> 1 | uVar45 << 0x1f);
          uVar66 = ~(uVar5 >> 0xd | uVar5 << 0x13) & (local_dc >> 0xc | local_dc << 0x14) ^
                   (uVar8 >> 5 | uVar8 << 0x1b);
          uVar4 = ~(local_dc >> 0xc | local_dc << 0x14) & (uVar61 >> 0x1f | uVar61 << 1) ^
                  (uVar5 >> 0xd | uVar5 << 0x13);
          uVar50 = ~(uVar61 >> 0x1f | uVar61 << 1) & (uVar45 >> 1 | uVar45 << 0x1f) ^
                   (local_dc >> 0xc | local_dc << 0x14);
          uVar3 = ~(uVar45 >> 1 | uVar45 << 0x1f) & (uVar8 >> 5 | uVar8 << 0x1b) ^
                  (uVar61 >> 0x1f | uVar61 << 1);
          uVar8 = uVar13 ^ uVar22 ^ uVar26 ^ uVar56 ^ uVar30;
          uVar5 = uVar62 ^ uVar36 ^ uVar48 ^ uVar58 ^ uVar66;
          uVar45 = uVar8 ^ (uVar5 >> 0x1f | uVar5 << 1);
          uVar64 = uVar39 ^ uVar40 ^ uVar34 ^ uVar3 ^ uVar9;
          uVar67 = uVar10 ^ uVar15 ^ uVar19 ^ uVar27 ^ uVar7;
          uVar51 = uVar64 ^ uVar67;
          uVar46 = uVar11 ^ uVar16 ^ uVar24 ^ uVar28 ^ uVar20;
          uVar52 = uVar46 ^ (uVar64 >> 0x1f | uVar64 << 1);
          uVar64 = uVar32 ^ uVar37 ^ uVar63 ^ uVar49 ^ uVar4;
          uVar8 = uVar8 ^ uVar64;
          uVar61 = uVar65 ^ uVar14 ^ uVar59 ^ uVar18 ^ uVar23;
          uVar53 = uVar61 ^ (uVar64 >> 0x1f | uVar64 << 1);
          uVar60 = uVar35 ^ uVar31 ^ uVar57 ^ uVar68 ^ uVar6;
          uVar46 = uVar46 ^ uVar60;
          uVar64 = uVar33 ^ uVar47 ^ uVar43 ^ uVar50 ^ uVar38;
          uVar67 = uVar67 ^ (uVar64 >> 0x1f | uVar64 << 1);
          uVar61 = uVar61 ^ uVar64;
          uVar15 = uVar15 ^ uVar53;
          uVar43 = uVar43 ^ uVar8;
          uVar54 = uVar12 ^ uVar21 ^ uVar17 ^ uVar25 ^ uVar29;
          uVar5 = uVar5 ^ uVar54;
          uVar54 = uVar54 ^ (uVar60 >> 0x1f | uVar60 << 1);
          uVar30 = uVar30 ^ uVar54;
          uVar63 = uVar63 ^ uVar5;
          uVar65 = uVar65 ^ uVar45;
          uVar4 = uVar4 ^ uVar5;
          uVar64 = uVar65 ^ local_13c[2] ^
                   ~(uVar15 >> 10 | uVar15 << 0x16) & (uVar63 >> 10 | uVar63 << 0x16);
          local_114 = ~(uVar63 >> 10 | uVar63 << 0x16) & (uVar43 >> 0x15 | uVar43 << 0xb) ^
                      (uVar15 >> 10 | uVar15 << 0x16);
          local_110 = ~(uVar43 >> 0x15 | uVar43 << 0xb) & (uVar30 >> 0x19 | uVar30 << 7) ^
                      (uVar63 >> 10 | uVar63 << 0x16);
          local_10c = uVar65 & ~(uVar30 >> 0x19 | uVar30 << 7) ^ (uVar43 >> 0x15 | uVar43 << 0xb);
          local_108 = ~uVar65 & (uVar15 >> 10 | uVar15 << 0x16) ^ (uVar30 >> 0x19 | uVar30 << 7);
          uVar12 = uVar12 ^ uVar52;
          uVar56 = uVar56 ^ uVar54;
          uVar57 = uVar57 ^ uVar51;
          uVar48 = uVar48 ^ uVar46;
          local_104 = ~(uVar56 >> 0x16 | uVar56 << 10) & (uVar57 >> 0x1e | uVar57 << 2) ^
                      (uVar12 >> 0x12 | uVar12 << 0xe);
          local_100 = ~(uVar57 >> 0x1e | uVar57 << 2) & (uVar48 >> 9 | uVar48 << 0x17) ^
                      (uVar56 >> 0x16 | uVar56 << 10);
          local_fc = ~(uVar48 >> 9 | uVar48 << 0x17) & (uVar4 >> 1 | uVar4 << 0x1f) ^
                     (uVar57 >> 0x1e | uVar57 << 2);
          local_f8 = ~(uVar4 >> 1 | uVar4 << 0x1f) & (uVar12 >> 0x12 | uVar12 << 0xe) ^
                     (uVar48 >> 9 | uVar48 << 0x17);
          local_f4 = ~(uVar12 >> 0x12 | uVar12 << 0xe) & (uVar56 >> 0x16 | uVar56 << 10) ^
                     (uVar4 >> 1 | uVar4 << 0x1f);
          uVar62 = uVar62 ^ uVar46;
          uVar16 = uVar16 ^ uVar67;
          uVar47 = uVar47 ^ uVar8;
          uVar26 = uVar26 ^ uVar54;
          uVar59 = uVar45 ^ uVar59;
          local_f0 = ~(uVar16 >> 0x1d | uVar16 << 3) & (uVar47 >> 0x13 | uVar47 << 0xd) ^
                     (uVar62 >> 0x1f | uVar62 << 1);
          local_ec = ~(uVar47 >> 0x13 | uVar47 << 0xd) & (uVar26 >> 0x1c | uVar26 << 4) ^
                     (uVar16 >> 0x1d | uVar16 << 3);
          local_e8 = ~(uVar26 >> 0x1c | uVar26 << 4) & (uVar59 >> 0x17 | uVar59 << 9) ^
                     (uVar47 >> 0x13 | uVar47 << 0xd);
          local_e4 = ~(uVar59 >> 0x17 | uVar59 << 9) & (uVar62 >> 0x1f | uVar62 << 1) ^
                     (uVar26 >> 0x1c | uVar26 << 4);
          local_e0 = ~(uVar62 >> 0x1f | uVar62 << 1) & (uVar16 >> 0x1d | uVar16 << 3) ^
                     (uVar59 >> 0x17 | uVar59 << 9);
          uVar34 = uVar61 ^ uVar34;
          uVar14 = uVar14 ^ uVar45;
          uVar19 = uVar19 ^ uVar53;
          uVar49 = uVar49 ^ uVar5;
          uVar29 = uVar29 ^ uVar52;
          local_dc = ~(uVar14 >> 0xe | uVar14 << 0x12) & (uVar19 >> 0x1b | uVar19 << 5) ^
                     (uVar34 >> 0x12 | uVar34 << 0xe);
          local_d8 = ~(uVar19 >> 0x1b | uVar19 << 5) & (uVar49 >> 0x18 | uVar49 << 8) ^
                     (uVar14 >> 0xe | uVar14 << 0x12);
          local_d4 = ~(uVar49 >> 0x18 | uVar49 << 8) & (uVar29 >> 4 | uVar29 << 0x1c) ^
                     (uVar19 >> 0x1b | uVar19 << 5);
          local_d0 = ~(uVar29 >> 4 | uVar29 << 0x1c) & (uVar34 >> 0x12 | uVar34 << 0xe) ^
                     (uVar49 >> 0x18 | uVar49 << 8);
          local_cc = ~(uVar34 >> 0x12 | uVar34 << 0xe) & (uVar14 >> 0xe | uVar14 << 0x12) ^
                     (uVar29 >> 4 | uVar29 << 0x1c);
          uVar11 = uVar11 ^ uVar67;
          uVar38 = uVar8 ^ uVar38;
          uVar40 = uVar40 ^ uVar61;
          uVar68 = uVar51 ^ uVar68;
          uVar27 = uVar27 ^ uVar53;
          local_c8 = ~(uVar38 >> 4 | uVar38 << 0x1c) & (uVar40 >> 0xc | uVar40 << 0x14) ^
                     (uVar11 >> 1 | uVar11 << 0x1f);
          local_c4 = ~(uVar40 >> 0xc | uVar40 << 0x14) & (uVar68 >> 0xb | uVar68 << 0x15) ^
                     (uVar38 >> 4 | uVar38 << 0x1c);
          local_c0 = ~(uVar68 >> 0xb | uVar68 << 0x15) & (uVar27 >> 0x1f | uVar27 << 1) ^
                     (uVar40 >> 0xc | uVar40 << 0x14);
          local_bc = ~(uVar27 >> 0x1f | uVar27 << 1) & (uVar11 >> 1 | uVar11 << 0x1f) ^
                     (uVar68 >> 0xb | uVar68 << 0x15);
          local_b8 = ~(uVar11 >> 1 | uVar11 << 0x1f) & (uVar38 >> 4 | uVar38 << 0x1c) ^
                     (uVar27 >> 0x1f | uVar27 << 1);
          uVar31 = uVar31 ^ uVar51;
          uVar36 = uVar36 ^ uVar46;
          uVar20 = uVar20 ^ uVar67;
          uVar25 = uVar25 ^ uVar52;
          uVar3 = uVar3 ^ uVar61;
          puVar55 = local_13c + 4;
          local_b4 = ~(uVar36 >> 10 | uVar36 << 0x16) & (uVar20 >> 0xb | uVar20 << 0x15) ^
                     uVar31 ^ local_13c[3];
          local_b0 = ~(uVar20 >> 0xb | uVar20 << 0x15) & (uVar25 >> 0x16 | uVar25 << 10) ^
                     (uVar36 >> 10 | uVar36 << 0x16);
          local_ac = ~(uVar25 >> 0x16 | uVar25 << 10) & (uVar3 >> 0x19 | uVar3 << 7) ^
                     (uVar20 >> 0xb | uVar20 << 0x15);
          local_a8 = uVar31 & ~(uVar3 >> 0x19 | uVar3 << 7) ^ (uVar25 >> 0x16 | uVar25 << 10);
          uVar62 = ~uVar31 & (uVar36 >> 10 | uVar36 << 0x16) ^ (uVar3 >> 0x19 | uVar3 << 7);
          uVar33 = uVar33 ^ uVar8;
          uVar39 = uVar61 ^ uVar39;
          uVar18 = uVar18 ^ uVar45;
          uVar7 = uVar7 ^ uVar53;
          uVar28 = uVar28 ^ uVar67;
          local_a4 = ~(uVar39 >> 0x16 | uVar39 << 10) & (uVar18 >> 0x1f | uVar18 << 1) ^
                     (uVar33 >> 0x12 | uVar33 << 0xe);
          local_a0 = ~(uVar18 >> 0x1f | uVar18 << 1) & (uVar7 >> 10 | uVar7 << 0x16) ^
                     (uVar39 >> 0x16 | uVar39 << 10);
          local_9c = ~(uVar7 >> 10 | uVar7 << 0x16) & (uVar28 >> 2 | uVar28 << 0x1e) ^
                     (uVar18 >> 0x1f | uVar18 << 1);
          local_98 = ~(uVar28 >> 2 | uVar28 << 0x1e) & (uVar33 >> 0x12 | uVar33 << 0xe) ^
                     (uVar7 >> 10 | uVar7 << 0x16);
          local_94 = ~(uVar33 >> 0x12 | uVar33 << 0xe) & (uVar39 >> 0x16 | uVar39 << 10) ^
                     (uVar28 >> 2 | uVar28 << 0x1e);
          uVar53 = uVar53 ^ uVar10;
          uVar37 = uVar37 ^ uVar5;
          uVar21 = uVar21 ^ uVar52;
          uVar61 = uVar61 ^ uVar9;
          uVar6 = uVar6 ^ uVar51;
          local_90 = ~(uVar37 >> 0x1d | uVar37 << 3) & (uVar21 >> 0x14 | uVar21 << 0xc) ^ uVar53;
          uVar68 = ~(uVar61 >> 0x1c | uVar61 << 4) & (uVar6 >> 0x17 | uVar6 << 9) ^
                   (uVar21 >> 0x14 | uVar21 << 0xc);
          local_88 = uVar53 & ~(uVar6 >> 0x17 | uVar6 << 9) ^ (uVar61 >> 0x1c | uVar61 << 4);
          local_84 = ~uVar53 & (uVar37 >> 0x1d | uVar37 << 3) ^ (uVar6 >> 0x17 | uVar6 << 9);
          local_8c = ~(uVar21 >> 0x14 | uVar21 << 0xc) & (uVar61 >> 0x1c | uVar61 << 4) ^
                     (uVar37 >> 0x1d | uVar37 << 3);
          uVar13 = uVar13 ^ uVar54;
          uVar35 = uVar35 ^ uVar51;
          uVar58 = uVar58 ^ uVar46;
          uVar24 = uVar24 ^ uVar67;
          uVar8 = uVar8 ^ uVar50;
          local_80 = ~(uVar35 >> 0xe | uVar35 << 0x12) & (uVar58 >> 0x1b | uVar58 << 5) ^
                     (uVar13 >> 0x13 | uVar13 << 0xd);
          local_7c = ~(uVar58 >> 0x1b | uVar58 << 5) & (uVar24 >> 0x19 | uVar24 << 7) ^
                     (uVar35 >> 0xe | uVar35 << 0x12);
          local_74 = ~(uVar13 >> 0x13 | uVar13 << 0xd) & (uVar35 >> 0xe | uVar35 << 0x12) ^
                     (uVar8 >> 4 | uVar8 << 0x1c);
          uVar56 = ~(uVar8 >> 4 | uVar8 << 0x1c) & (uVar13 >> 0x13 | uVar13 << 0xd) ^
                   (uVar24 >> 0x19 | uVar24 << 7);
          uVar5 = uVar5 ^ uVar32;
          local_78 = ~(uVar24 >> 0x19 | uVar24 << 7) & (uVar8 >> 4 | uVar8 << 0x1c) ^
                     (uVar58 >> 0x1b | uVar58 << 5);
          uVar17 = uVar17 ^ uVar52;
          uVar54 = uVar54 ^ uVar22;
          uVar23 = uVar23 ^ uVar45;
          uVar66 = uVar66 ^ uVar46;
          local_70 = ~(uVar17 >> 5 | uVar17 << 0x1b) & (uVar54 >> 0xd | uVar54 << 0x13) ^
                     (uVar5 >> 1 | uVar5 << 0x1f);
          local_6c = ~(uVar54 >> 0xd | uVar54 << 0x13) & (uVar23 >> 0xc | uVar23 << 0x14) ^
                     (uVar17 >> 5 | uVar17 << 0x1b);
          uVar43 = ~(uVar23 >> 0xc | uVar23 << 0x14) & (uVar66 >> 0x1f | uVar66 << 1) ^
                   (uVar54 >> 0xd | uVar54 << 0x13);
          local_68 = ~(uVar66 >> 0x1f | uVar66 << 1) & (uVar5 >> 1 | uVar5 << 0x1f) ^
                     (uVar23 >> 0xc | uVar23 << 0x14);
          local_64 = ~(uVar5 >> 1 | uVar5 << 0x1f) & (uVar17 >> 5 | uVar17 << 0x1b) ^
                     (uVar66 >> 0x1f | uVar66 << 1);
          local_13c = puVar55;
        } while (puVar55 != &DAT_415e11b0);
        *param_1 = uVar64;
        param_1[1] = local_b4;
        param_1[2] = local_114;
        param_1[3] = local_b0;
        param_1[4] = local_110;
        param_1[5] = local_ac;
        param_1[6] = local_10c;
        param_1[7] = local_a8;
        param_1[8] = local_108;
        param_1[9] = uVar62;
        param_1[10] = local_104;
        param_1[0xb] = local_a4;
        param_1[0xc] = local_100;
        param_1[0xd] = local_a0;
        param_1[0xe] = local_fc;
        param_1[0xf] = local_9c;
        param_1[0x10] = local_f8;
        param_1[0x11] = local_98;
        param_1[0x12] = local_f4;
        param_1[0x13] = local_94;
        param_1[0x14] = local_f0;
        param_1[0x15] = local_90;
        param_1[0x16] = local_ec;
        param_1[0x17] = local_8c;
        param_1[0x18] = local_e8;
        param_1[0x19] = uVar68;
        param_1[0x1a] = local_e4;
        param_1[0x1b] = local_88;
        param_1[0x1c] = local_e0;
        param_1[0x1d] = local_84;
        param_1[0x1e] = local_dc;
        param_1[0x1f] = local_80;
        param_1[0x20] = local_d8;
        param_1[0x21] = local_7c;
        unaff_r5 = (uint *)param_1[0x62];
        param_1[0x2f] = local_68;
        param_1[0x22] = local_d4;
        param_1[0x23] = local_78;
        param_1[0x24] = local_d0;
        param_1[0x25] = uVar56;
        param_1[0x26] = local_cc;
        param_1[0x27] = local_74;
        param_1[0x28] = local_c8;
        param_1[0x29] = local_70;
        param_1[0x2a] = local_c4;
        param_1[0x2b] = local_6c;
        param_1[0x2c] = local_c0;
        param_1[0x2d] = uVar43;
        param_1[0x2e] = local_bc;
        param_1[0x30] = local_b8;
        param_1[0x31] = local_64;
        if (unaff_r5 == (uint *)0x400) {
          FUN_414ef870(param_1,puVar44);
          param_1[0x67] = 0x400;
        }
        else {
          FUN_414ee53e(param_1,puVar44,(uint)unaff_r5 >> 6);
          param_1[0x67] = param_1[0x62];
        }
      }
      uVar43 = 0;
      puVar55 = (uint *)param_1[0x67];
      bVar69 = uStack_54 - uStack_134 == (uint)(local_58 < local_138);
      bVar70 = (uint *)((int)local_58 - (int)local_138) < puVar55;
      if (bVar69 && bVar70) {
        uVar43 = uVar42;
      }
      else {
        unaff_r5 = puVar55;
      }
      puVar41 = puVar55;
      if (bVar69 && bVar70) {
        puVar41 = local_138;
      }
      if (bVar69 && bVar70) {
        unaff_r5 = (uint *)(uVar43 - (int)puVar41);
      }
      memcpy((void *)(((uint)local_138 >> 3 | uStack_134 << 0x1d) + param_2),
             (void *)((int)puVar44 + (param_1[0x62] - (int)puVar55 >> 3)),(uint)unaff_r5 >> 3);
      param_1[0x67] = param_1[0x67] - (int)unaff_r5;
      bVar69 = CARRY4((uint)local_138,(uint)unaff_r5);
      local_138 = (uint *)((int)local_138 + (int)unaff_r5);
      uStack_134 = uStack_134 + bVar69;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
