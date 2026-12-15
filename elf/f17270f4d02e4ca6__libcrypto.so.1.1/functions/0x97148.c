// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0017b5b8，根据条件分支处理，读写参数对象字段，使用常量 0xa09e667f、0x3bcc908b、0x100。
// 名称：FUN_00097148
// 地址：0x97148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00097148(int param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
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

  uVar13 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18;
  uVar1 = uVar13 ^ param_2[3] | (uint)param_2[2] << 8;
  *param_3 = uVar1;
  uVar16 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18;
  uVar2 = uVar16 ^ param_2[7] | (uint)param_2[6] << 8;
  param_3[1] = uVar2;
  uVar3 = (uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18;
  uVar4 = uVar3 ^ param_2[0xb] | (uint)param_2[10] << 8;
  param_3[2] = uVar4;
  uVar5 = (uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18;
  uVar6 = uVar5 ^ param_2[0xf] | (uint)param_2[0xe] << 8;
  param_3[3] = uVar6;
  if (param_1 == 0x80) {
    uVar17 = 0;
    uVar11 = 0;
    uVar25 = uVar1;
    uVar19 = uVar2;
    uVar14 = uVar4;
    uVar7 = uVar6;
  }
  else {
    uVar17 = ((uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18) ^ (uint)param_2[0x13] |
             (uint)param_2[0x12] << 8;
    param_3[8] = uVar17;
    uVar11 = ((uint)param_2[0x15] << 0x10 | (uint)param_2[0x14] << 0x18) ^ (uint)param_2[0x17] |
             (uint)param_2[0x16] << 8;
    param_3[9] = uVar11;
    if (param_1 == 0xc0) {
      uVar14 = ~uVar17;
      uVar7 = ~uVar11;
      param_3[10] = uVar14;
      param_3[0xb] = uVar7;
    }
    else {
      uVar14 = ((uint)param_2[0x19] << 0x10 | (uint)param_2[0x18] << 0x18) ^ (uint)param_2[0x1b] |
               (uint)param_2[0x1a] << 8;
      param_3[10] = uVar14;
      uVar7 = ((uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1c] << 0x18) ^ (uint)param_2[0x1f] |
              (uint)param_2[0x1e] << 8;
      param_3[0xb] = uVar7;
    }
    uVar25 = uVar1 ^ uVar17;
    uVar19 = uVar2 ^ uVar11;
    uVar14 = uVar14 ^ uVar4;
    uVar7 = uVar7 ^ uVar6;
  }
  uVar25 = uVar25 ^ 0xa09e667f;
  uVar19 = uVar19 ^ 0x3bcc908b;
  uVar8 = *(uint *)(&DAT_0017b5b8 + (uVar25 >> 0x18) * 4) ^
          *(uint *)(&DAT_0017b5b8 + ((uVar25 & 0xff) + 0x100) * 4) ^
          *(uint *)(&DAT_0017b5b8 + (((uVar25 & 0xffff) >> 8) + 0x300) * 4) ^
          *(uint *)(&DAT_0017b5b8 + (((uVar25 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar25 = *(uint *)(&DAT_0017b5b8 + ((uVar19 >> 0x18) + 0x200) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (uVar19 & 0xff) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffff) >> 8) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffffff) >> 0x10) + 0x300) * 4) ^ uVar8;
  uVar14 = uVar14 ^ uVar25;
  uVar28 = uVar14 ^ 0xb67ae858;
  uVar7 = uVar25 ^ (uVar8 >> 8 | uVar8 << 0x18) ^ uVar7;
  uVar19 = uVar7 ^ 0x4caa73b2;
  uVar25 = *(uint *)(&DAT_0017b5b8 + (uVar28 >> 0x18) * 4) ^
           *(uint *)(&DAT_0017b5b8 + ((uVar28 & 0xff) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar28 & 0xffff) >> 8) + 0x300) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar28 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar8 = uVar25 ^ *(uint *)(&DAT_0017b5b8 + ((uVar19 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (uVar19 & 0xff) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffff) >> 8) + 0x100) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffffff) >> 0x10) + 0x300) * 4);
  uVar17 = uVar17 ^ uVar8;
  uVar8 = uVar11 ^ (uVar25 >> 8 | uVar25 << 0x18) ^ uVar8;
  uVar19 = uVar17 ^ 0xc6ef372f;
  uVar25 = uVar8 ^ 0xe94f82be;
  uVar11 = *(uint *)(&DAT_0017b5b8 + (uVar19 >> 0x18) * 4) ^
           *(uint *)(&DAT_0017b5b8 + ((uVar19 & 0xff) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffff) >> 8) + 0x300) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar19 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar25 = uVar11 ^ *(uint *)(&DAT_0017b5b8 + ((uVar25 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar25 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar25 & 0xffff) >> 8) + 0x100) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar25 & 0xffffff) >> 0x10) + 0x300) * 4);
  uVar19 = uVar14 ^ uVar4 ^ uVar25;
  uVar14 = uVar19 ^ 0x54ff53a5;
  uVar25 = uVar7 ^ uVar6 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar25;
  uVar7 = uVar25 ^ 0xf1d36f1c;
  uVar14 = *(uint *)(&DAT_0017b5b8 + (uVar14 >> 0x18) * 4) ^
           *(uint *)(&DAT_0017b5b8 + ((uVar14 & 0xff) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar14 & 0xffff) >> 8) + 0x300) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar14 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar7 = uVar14 ^ *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffffff) >> 0x10) + 0x300) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + ((uVar7 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (uVar7 & 0xff) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (((uVar7 & 0xffff) >> 8) + 0x100) * 4);
  uVar17 = uVar17 ^ uVar7;
  uVar7 = uVar8 ^ (uVar14 >> 8 | uVar14 << 0x18) ^ uVar7;
  if (param_1 == 0x80) {
    uVar9 = uVar17 >> 0x11;
    uVar10 = uVar9 | uVar25 << 0xf;
    uVar28 = uVar25 >> 0x11;
    uVar14 = uVar28 | uVar19 << 0xf;
    param_3[4] = uVar17;
    param_3[8] = uVar16 >> 0x11 | uVar1 << 0xf;
    param_3[0xb] = uVar13 >> 0x11 | uVar6 << 0xf;
    param_3[10] = uVar5 >> 0x11 | uVar4 << 0xf;
    uVar1 = uVar3 >> 0x11 | uVar2 << 0xf;
    param_3[9] = uVar1;
    uVar27 = uVar19 >> 0x11;
    uVar13 = uVar27 | uVar7 << 0xf;
    uVar5 = uVar7 >> 0x11;
    uVar2 = uVar5 | uVar17 << 0xf;
    uVar11 = (uVar25 & 0x1ffff) >> 2;
    uVar3 = (uVar7 & 0x1ffff) >> 2;
    uVar4 = uVar3 | uVar2 << 0xf;
    param_3[0xc] = uVar2;
    uVar16 = uVar11 | uVar14 << 0xf;
    uVar24 = (uVar19 & 0x1ffff) >> 2;
    uVar26 = uVar24 | uVar13 << 0xf;
    param_3[0x14] = uVar1 >> 2 | param_3[8] << 0x1e;
    uVar6 = (uVar17 & 0x1ffff) >> 2;
    param_3[0xd] = uVar13;
    uVar13 = uVar6 | uVar10 << 0xf;
    uVar20 = (uVar27 | uVar7 << 0xf & 0x1ffff) >> 2;
    uVar15 = (uVar28 | uVar19 << 0xf & 0x1ffff) >> 2;
    uVar22 = param_3[8] >> 2;
    uVar21 = uVar20 | uVar4 << 0xf;
    uVar18 = uVar15 | uVar26 << 0xf;
    uVar23 = uVar22 | param_3[0xb] << 0x1e;
    uVar8 = param_3[0xb] >> 2;
    uVar1 = param_3[10] << 0x1e;
    uVar2 = param_3[10] >> 2;
    uVar12 = uVar23 >> 0x11;
    param_3[5] = uVar7;
    param_3[6] = uVar19;
    param_3[7] = uVar25;
    param_3[0xe] = uVar14;
    param_3[0x10] = uVar4;
    uVar4 = (uVar5 | uVar17 << 0xf & 0x1ffff) >> 2;
    param_3[0xf] = uVar10;
    param_3[0x11] = uVar26;
    uVar19 = (uVar3 | (uVar5 & 3) << 0xf) >> 2;
    uVar28 = (uVar11 | (uVar28 & 3) << 0xf) >> 2;
    uVar5 = uVar19 | (uVar4 | uVar13 << 0xf) << 0xf;
    uVar10 = uVar28 | uVar18 << 0xf;
    param_3[0x19] = uVar18;
    uVar14 = (uVar24 | (uVar27 & 3) << 0xf) >> 2;
    uVar7 = (uVar9 | uVar25 << 0xf & 0x1ffff) >> 2;
    param_3[0x12] = uVar16;
    param_3[0x13] = uVar13;
    uVar13 = (uVar6 | (uVar9 & 3) << 0xf) >> 2;
    uVar16 = uVar13 | (uVar7 | uVar16 << 0xf) << 0xf;
    uVar25 = uVar14 | uVar21 << 0xf;
    uVar17 = uVar6 & 3 | uVar16 << 2;
    param_3[0x1e] = uVar16;
    param_3[0x1d] = uVar10;
    uVar6 = uVar11 & 3 | uVar10 << 2;
    uVar16 = uVar24 & 3 | uVar25 << 2;
    param_3[0x1c] = uVar25;
    param_3[0x1f] = uVar5;
    uVar3 = uVar3 & 3 | uVar5 << 2;
    param_3[0x28] = uVar6;
    param_3[0x2b] = uVar16;
    param_3[0x30] = (uVar13 | uVar7 << 0xf) >> 0xd | uVar6 << 0x11;
    param_3[0x33] = (uVar28 | uVar15 << 0xf) >> 0xd | uVar16 << 0x11;
    uVar7 = uVar8 & 0x1ffff | uVar8 & 0xfffe0000 | uVar1;
    uVar5 = uVar22 & 0x1ffff | uVar12 << 0x11;
    param_3[0x32] = (uVar14 | uVar20 << 0xf) >> 0xd | uVar3 << 0x11;
    uVar6 = param_3[0x14] & 0x1ffff | (param_3[0x14] >> 0x11) << 0x11;
    uVar13 = uVar2 & 0x1ffff | uVar2 & 0xfffe0000 | param_3[9] << 0x1e;
    param_3[0x18] = uVar21;
    uVar25 = uVar5 >> 0xf;
    param_3[0x2a] = uVar3;
    uVar14 = uVar25 | uVar8 << 0x11;
    param_3[0x29] = uVar17;
    uVar11 = uVar13 >> 0xf;
    param_3[0x31] = (uVar19 | uVar4 << 0xf) >> 0xd | uVar17 << 0x11;
    uVar4 = uVar6 >> 0xf;
    param_3[0x15] = uVar2 | param_3[9] << 0x1e;
    uVar3 = uVar7 >> 0xf;
    uVar2 = uVar3 | uVar2 << 0x11;
    uVar19 = uVar11 | param_3[0x14] << 0x11;
    uVar16 = uVar4 | uVar22 << 0x11;
    param_3[0x1a] = uVar12 | uVar8 << 0xf;
    param_3[0x16] = uVar8 | uVar1;
    param_3[0x23] = uVar6;
    param_3[0x1b] = param_3[0x14] >> 0x11 | uVar22 << 0xf;
    param_3[0x24] = uVar2;
    param_3[0x17] = uVar23;
    param_3[0x20] = uVar13;
    param_3[0x21] = uVar7;
    param_3[0x22] = uVar5;
    param_3[0x25] = uVar14;
    param_3[0x26] = uVar16;
    param_3[0x2e] = uVar19 >> 0xf | uVar4 << 0x11;
    param_3[0x2f] = uVar2 >> 0xf | uVar11 << 0x11;
    param_3[0x27] = uVar19;
    param_3[0x2c] = uVar14 >> 0xf | uVar3 << 0x11;
    param_3[0x2d] = uVar16 >> 0xf | uVar25 << 0x11;
    return 3;
  }
  uVar11 = param_3[8] ^ uVar17 ^ 0x10e527fa;
  uVar14 = param_3[9] ^ uVar7 ^ 0xde682d1d;
  uVar11 = *(uint *)(&DAT_0017b5b8 + (uVar11 >> 0x18) * 4) ^
           *(uint *)(&DAT_0017b5b8 + ((uVar11 & 0xff) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffff) >> 8) + 0x300) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar28 = uVar11 ^ *(uint *)(&DAT_0017b5b8 + (((uVar14 & 0xffffff) >> 0x10) + 0x300) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + ((uVar14 >> 0x18) + 0x200) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (uVar14 & 0xff) * 4) ^
                    *(uint *)(&DAT_0017b5b8 + (((uVar14 & 0xffff) >> 8) + 0x100) * 4);
  uVar14 = param_3[0xb] ^ uVar25 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar28;
  uVar8 = uVar14 ^ 0xb3e6c1fd;
  uVar28 = param_3[10] ^ uVar19 ^ uVar28;
  param_3[7] = uVar14;
  uVar11 = uVar28 ^ 0xb05688c2;
  uVar11 = *(uint *)(&DAT_0017b5b8 + ((uVar11 & 0xff) + 0x100) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (uVar11 >> 0x18) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffff) >> 8) + 0x300) * 4) ^
           *(uint *)(&DAT_0017b5b8 + (((uVar11 & 0xffffff) >> 0x10) + 0x200) * 4);
  uVar9 = uVar11 ^ *(uint *)(&DAT_0017b5b8 + ((uVar8 >> 0x18) + 0x200) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (uVar8 & 0xff) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffff) >> 8) + 0x100) * 4) ^
                   *(uint *)(&DAT_0017b5b8 + (((uVar8 & 0xffffff) >> 0x10) + 0x300) * 4);
  uVar26 = param_3[9] ^ uVar7 ^ (uVar11 >> 8 | uVar11 << 0x18) ^ uVar9;
  uVar9 = param_3[8] ^ uVar17 ^ uVar9;
  uVar10 = param_3[9] >> 0x11 | param_3[8] << 0xf;
  uVar11 = uVar9 >> 2 | uVar14 << 0x1e;
  uVar8 = param_3[8] >> 0x11 | param_3[0xb] << 0xf;
  uVar22 = param_3[0xb] >> 0x11 | param_3[10] << 0xf;
  uVar12 = param_3[10] >> 0x11 | param_3[9] << 0xf;
  uVar23 = (param_3[9] & 0x1ffff) >> 2;
  param_3[0x18] = uVar3 >> 0x13 | uVar2 << 0xd;
  param_3[0x1b] = uVar16 >> 0x13 | uVar1 << 0xd;
  uVar24 = uVar23 | uVar10 << 0xf;
  uVar18 = (param_3[8] & 0x1ffff) >> 2;
  uVar2 = uVar14 >> 2 | uVar28 << 0x1e;
  param_3[0x1a] = uVar13 >> 0x13 | uVar6 << 0xd;
  uVar15 = (param_3[0xb] & 0x1ffff) >> 2;
  param_3[0x19] = uVar5 >> 0x13 | uVar4 << 0xd;
  uVar1 = uVar18 | uVar8 << 0xf;
  uVar3 = uVar28 >> 2 | uVar26 << 0x1e;
  uVar5 = uVar26 >> 2 | uVar9 << 0x1e;
  uVar13 = uVar15 | uVar22 << 0xf;
  uVar20 = (param_3[10] & 0x1ffff) >> 2;
  uVar21 = uVar20 | uVar12 << 0xf;
  param_3[0x20] = param_3[0x19] >> 0x11 | param_3[0x18] << 0xf;
  param_3[0x23] = param_3[0x18] >> 0x11 | param_3[0x1b] << 0xf;
  param_3[0xf] = uVar17 >> 0x11 | uVar25 << 0xf;
  param_3[5] = uVar26;
  uVar16 = uVar2 >> 2;
  uVar27 = uVar16 | (uVar28 >> 2) << 0x1e;
  param_3[0xe] = uVar25 >> 0x11 | uVar19 << 0xf;
  param_3[0x14] = uVar5;
  param_3[0x15] = uVar3;
  uVar3 = uVar3 >> 2;
  param_3[0xd] = uVar19 >> 0x11 | uVar7 << 0xf;
  uVar4 = uVar3 | (uVar26 >> 2) << 0x1e;
  uVar5 = uVar5 >> 2;
  uVar6 = uVar5 | (uVar9 >> 2) << 0x1e;
  param_3[0x17] = uVar11;
  param_3[0xc] = uVar7 >> 0x11 | uVar17 << 0xf;
  param_3[0x29] = uVar27;
  param_3[0x16] = uVar2;
  param_3[0x28] = uVar4;
  param_3[6] = uVar28;
  uVar26 = uVar21 >> 2;
  param_3[0x22] = param_3[0x1b] >> 0x11 | param_3[0x1a] << 0xf;
  param_3[4] = uVar9;
  uVar11 = uVar11 >> 2;
  uVar2 = uVar11 | (uVar14 >> 2) << 0x1e;
  param_3[0x2a] = uVar2;
  param_3[0x2b] = uVar6;
  param_3[0x21] = param_3[0x1a] >> 0x11 | param_3[0x19] << 0xf;
  param_3[0x40] = uVar2 >> 0xd | uVar16 << 0x13;
  uVar28 = uVar24 >> 2;
  param_3[0x42] = uVar4 >> 0xd | uVar5 << 0x13;
  param_3[0x41] = uVar6 >> 0xd | uVar11 << 0x13;
  param_3[0x43] = uVar27 >> 0xd | uVar3 << 0x13;
  uVar7 = uVar13 >> 2;
  param_3[8] = uVar10;
  param_3[9] = uVar12;
  uVar17 = uVar1 >> 2;
  param_3[10] = uVar22;
  param_3[0x12] = uVar13;
  uVar2 = param_3[0xf] >> 2 | param_3[0xe] << 0x1e;
  uVar13 = param_3[0xe] >> 2;
  param_3[0x2f] = param_3[0x20] >> 0xf | param_3[0x23] << 0x11;
  uVar16 = uVar13 | param_3[0xd] << 0x1e;
  param_3[0xb] = uVar8;
  uVar5 = param_3[0xd] >> 2;
  uVar25 = param_3[0x22];
  param_3[0x11] = uVar21;
  uVar6 = uVar5 | param_3[0xc] << 0x1e;
  uVar3 = param_3[0xc] >> 2;
  uVar4 = uVar3 | param_3[0xf] << 0x1e;
  param_3[0x10] = uVar24;
  param_3[0x24] = uVar26 | uVar23 << 0x1e;
  param_3[0x25] = uVar7 | uVar20 << 0x1e;
  uVar14 = param_3[0x23] >> 0xf | uVar25 << 0x11;
  param_3[0x26] = uVar17 | uVar15 << 0x1e;
  param_3[0x27] = uVar28 | uVar18 << 0x1e;
  uVar19 = uVar25 >> 0xf | param_3[0x21] << 0x11;
  param_3[0x13] = uVar1;
  param_3[0x34] = uVar15 & 3 | uVar7 << 2;
  param_3[0x37] = uVar20 & 3 | uVar26 << 2;
  param_3[0x36] = uVar23 & 3 | uVar28 << 2;
  uVar1 = param_3[0x21] >> 0xf | param_3[0x20] << 0x11;
  param_3[0x35] = uVar18 & 3 | uVar17 << 2;
  param_3[0x1e] = uVar2;
  param_3[0x31] = uVar2;
  param_3[0x39] = uVar4 >> 0xf | (param_3[0xf] >> 2) << 0x11;
  param_3[0x1d] = uVar16;
  param_3[0x30] = uVar16;
  param_3[0x1f] = uVar4;
  param_3[0x32] = uVar4;
  param_3[0x1c] = uVar6;
  param_3[0x33] = uVar6;
  param_3[0x3d] = param_3[0x2f] >> 0x1e | uVar14 << 2;
  param_3[0x38] = uVar2 >> 0xf | uVar13 << 0x11;
  param_3[0x3a] = uVar6 >> 0xf | uVar3 << 0x11;
  param_3[0x3b] = uVar16 >> 0xf | uVar5 << 0x11;
  param_3[0x2e] = uVar14;
  param_3[0x2c] = uVar1;
  param_3[0x2d] = uVar19;
  param_3[0x3c] = (uVar25 & 0x7fff) >> 0xd | uVar19 << 2;
  param_3[0x3e] = (param_3[0x20] & 0x7fff) >> 0xd | param_3[0x2f] << 2;
  param_3[0x3f] = (param_3[0x21] & 0x7fff) >> 0xd | uVar1 << 2;
  return 4;
}
