// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CARRY4、VectorAdd、OPENSSL_cleanse，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010f184
// 地址：0x10f184
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0010f184(int param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a0;
  uint local_198;
  int iStack_194;
  int local_190;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  uVar2 = param_3 * 2;
  iVar1 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
  puVar14 = param_2 + (uVar2 - 1) * 0x10;
  puVar15 = (uint *)&local_a8;
  do {
    puVar13 = puVar14 + 4;
    uVar9 = puVar14[1];
    uVar10 = puVar14[2];
    uVar12 = puVar14[3];
    *puVar15 = *puVar14;
    puVar15[1] = uVar9;
    puVar15[2] = uVar10;
    puVar15[3] = uVar12;
    puVar14 = puVar13;
    puVar15 = puVar15 + 4;
  } while (puVar13 != param_2 + (uVar2 - 1) * 0x10 + 0x10);
  if (uVar2 != 0 || iVar1 != 0) {
    local_198 = 0;
    iStack_194 = 0;
    do {
      local_190 = 4;
      uVar18 = param_2[4] ^ (uint)local_98;
      local_1b4 = param_2[6] ^ (uint)local_90;
      uVar9 = param_2[8] ^ (uint)local_88;
      local_1ac = param_2[10] ^ (uint)local_80;
      uVar12 = param_2[0xc] ^ (uint)local_78;
      uVar10 = param_2[0xe] ^ (uint)local_70;
      uVar19 = (uint)local_a8 ^ *param_2;
      uVar17 = (uint)local_a0 ^ param_2[2];
      local_1b8 = local_68._4_4_;
      local_1a0 = local_38._4_4_;
      local_1a8 = local_30._4_4_;
      local_1b0 = local_40._4_4_;
      do {
        uVar18 = uVar18 ^ (uVar19 + uVar12 >> 0x19 | (uVar19 + uVar12) * 0x80);
        uVar10 = uVar10 ^ (local_1ac + local_1b4 >> 0x19 | (local_1ac + local_1b4) * 0x80);
        local_60._4_4_ =
             local_60._4_4_ ^ (local_1a8 + local_1b0 >> 0x19 | (local_1a8 + local_1b0) * 0x80);
        uVar9 = uVar9 ^ (uVar18 + uVar19 >> 0x17 | (uVar18 + uVar19) * 0x200);
        local_48._4_4_ =
             local_48._4_4_ ^
             (local_58._4_4_ + local_1b8 >> 0x19 | (local_58._4_4_ + local_1b8) * 0x80);
        local_50._4_4_ =
             local_50._4_4_ ^
             (local_60._4_4_ + local_1a8 >> 0x17 | (local_60._4_4_ + local_1a8) * 0x200);
        uVar17 = uVar17 ^ (uVar10 + local_1ac >> 0x17 | (uVar10 + local_1ac) * 0x200);
        uVar12 = uVar12 ^ (uVar18 + uVar9 >> 0x13 | (uVar18 + uVar9) * 0x2000);
        local_1a0 = local_1a0 ^
                    (local_48._4_4_ + local_58._4_4_ >> 0x17 |
                    (local_48._4_4_ + local_58._4_4_) * 0x200);
        local_1b0 = local_1b0 ^
                    (local_60._4_4_ + local_50._4_4_ >> 0x13 |
                    (local_60._4_4_ + local_50._4_4_) * 0x2000);
        uVar21 = local_50._4_4_ + local_1b0;
        local_1b4 = local_1b4 ^ (uVar10 + uVar17 >> 0x13 | (uVar10 + uVar17) * 0x2000);
        local_1b8 = local_1b8 ^
                    (local_48._4_4_ + local_1a0 >> 0x13 | (local_48._4_4_ + local_1a0) * 0x2000);
        uVar20 = local_1a0 + local_1b8;
        uVar16 = uVar9 + uVar12;
        uVar11 = uVar17 + local_1b4;
        local_58._4_4_ = local_58._4_4_ ^ (uVar20 >> 0xe | uVar20 * 0x40000);
        local_1a8 = local_1a8 ^ (uVar21 >> 0xe | uVar21 * 0x40000);
        uVar19 = uVar19 ^ (uVar16 >> 0xe | uVar16 * 0x40000);
        local_1ac = local_1ac ^ (uVar11 >> 0xe | uVar11 * 0x40000);
        uVar12 = uVar12 ^ (uVar10 + local_1a8 >> 0x19 | (uVar10 + local_1a8) * 0x80);
        local_1b0 = local_1b0 ^
                    (local_48._4_4_ + local_1ac >> 0x19 | (local_48._4_4_ + local_1ac) * 0x80);
        local_1b4 = local_1b4 ^ (uVar18 + local_58._4_4_ >> 0x19 | (uVar18 + local_58._4_4_) * 0x80)
        ;
        local_1b8 = local_1b8 ^ (uVar19 + local_60._4_4_ >> 0x19 | (uVar19 + local_60._4_4_) * 0x80)
        ;
        local_50._4_4_ =
             local_50._4_4_ ^
             (local_1b4 + local_58._4_4_ >> 0x17 | (local_1b4 + local_58._4_4_) * 0x200);
        uVar17 = uVar17 ^ (uVar19 + local_1b8 >> 0x17 | (uVar19 + local_1b8) * 0x200);
        uVar9 = uVar9 ^ (local_1ac + local_1b0 >> 0x17 | (local_1ac + local_1b0) * 0x200);
        local_1a0 = local_1a0 ^ (local_1a8 + uVar12 >> 0x17 | (local_1a8 + uVar12) * 0x200);
        uVar18 = uVar18 ^ (local_1b4 + local_50._4_4_ >> 0x13 |
                          (local_1b4 + local_50._4_4_) * 0x2000);
        local_60._4_4_ =
             local_60._4_4_ ^ (local_1b8 + uVar17 >> 0x13 | (local_1b8 + uVar17) * 0x2000);
        local_48._4_4_ = local_48._4_4_ ^ (local_1b0 + uVar9 >> 0x13 | (local_1b0 + uVar9) * 0x2000)
        ;
        uVar10 = uVar10 ^ (uVar12 + local_1a0 >> 0x13 | (uVar12 + local_1a0) * 0x2000);
        local_1ac = local_1ac ^ (uVar9 + local_48._4_4_ >> 0xe | (uVar9 + local_48._4_4_) * 0x40000)
        ;
        local_1a8 = local_1a8 ^ (local_1a0 + uVar10 >> 0xe | (local_1a0 + uVar10) * 0x40000);
        uVar19 = uVar19 ^ (uVar17 + local_60._4_4_ >> 0xe | (uVar17 + local_60._4_4_) * 0x40000);
        local_190 = local_190 + -1;
        local_58._4_4_ =
             local_58._4_4_ ^ (local_50._4_4_ + uVar18 >> 0xe | (local_50._4_4_ + uVar18) * 0x40000)
        ;
      } while (local_190 != 0);
      local_68 = CONCAT44(local_1b8,uVar19);
      auVar5._8_4_ = uVar17;
      auVar5._0_8_ = local_68;
      auVar5._12_4_ = local_60._4_4_;
      local_60 = auVar5._8_8_;
      auVar4._4_4_ = local_a8._4_4_ ^ param_2[1];
      auVar4._0_4_ = (uint)local_a8 ^ *param_2;
      auVar4._8_4_ = (uint)local_a0 ^ param_2[2];
      auVar4._12_4_ = param_2[3] ^ local_a0._4_4_;
      auVar23 = VectorAdd(auVar4,auVar5,4);
      local_a8 = auVar23._0_8_;
      local_a0 = auVar23._8_8_;
      local_38 = CONCAT44(local_1a0,uVar12);
      local_30 = CONCAT44(local_1a8,uVar10);
      auVar8._4_4_ = local_1a0;
      auVar8._0_4_ = uVar12;
      auVar8._8_4_ = uVar10;
      auVar8._12_4_ = local_1a8;
      local_48 = CONCAT44(local_48._4_4_,uVar9);
      local_40 = CONCAT44(local_1b0,local_1ac);
      auVar7._4_4_ = local_48._4_4_;
      auVar7._0_4_ = uVar9;
      auVar7._8_4_ = local_1ac;
      auVar7._12_4_ = local_1b0;
      local_58 = CONCAT44(local_58._4_4_,uVar18);
      auVar6._8_4_ = local_1b4;
      auVar6._0_8_ = local_58;
      auVar6._12_4_ = local_50._4_4_;
      local_50 = auVar6._8_8_;
      auVar23._4_4_ = param_2[0xd] ^ local_78._4_4_;
      auVar23._0_4_ = (uint)local_78 ^ param_2[0xc];
      auVar23._8_4_ = param_2[0xe] ^ (uint)local_70;
      auVar23._12_4_ = param_2[0xf] ^ local_70._4_4_;
      auVar24 = VectorAdd(auVar23,auVar8,4);
      auVar3._4_4_ = param_2[5] ^ local_98._4_4_;
      auVar3._0_4_ = (uint)local_98 ^ param_2[4];
      auVar3._8_4_ = (uint)local_90 ^ param_2[6];
      auVar3._12_4_ = param_2[7] ^ local_90._4_4_;
      auVar23 = VectorAdd(auVar3,auVar6,4);
      local_78 = auVar24._0_8_;
      local_70 = auVar24._8_8_;
      local_98 = auVar23._0_8_;
      local_90 = auVar23._8_8_;
      auVar24._4_4_ = param_2[9] ^ local_88._4_4_;
      auVar24._0_4_ = (uint)local_88 ^ param_2[8];
      auVar24._8_4_ = (uint)local_80 ^ param_2[10];
      auVar24._12_4_ = param_2[0xb] ^ local_80._4_4_;
      auVar23 = VectorAdd(auVar24,auVar7,4);
      local_88 = auVar23._0_8_;
      local_80 = auVar23._8_8_;
      OPENSSL_cleanse(&local_68,0x40);
      puVar14 = (uint *)(param_1 + ((local_198 >> 1) + (local_198 & 1) * param_3) * 0x40);
      puVar15 = (uint *)&local_a8;
      do {
        uVar9 = *puVar15;
        uVar10 = puVar15[1];
        uVar12 = puVar15[2];
        uVar17 = puVar15[3];
        puVar13 = puVar15 + 4;
        puVar15 = puVar15 + 4;
        *puVar14 = uVar9;
        puVar14[1] = uVar10;
        puVar14[2] = uVar12;
        puVar14[3] = uVar17;
        puVar14 = puVar14 + 4;
      } while (puVar13 != (uint *)&local_68);
      param_2 = param_2 + 0x10;
      bVar22 = 0xfffffffe < local_198;
      local_198 = local_198 + 1;
      iStack_194 = iStack_194 + (uint)bVar22;
    } while (iVar1 != iStack_194 || uVar2 != local_198);
  }
  OPENSSL_cleanse(&local_a8,0x40);
  return;
}
