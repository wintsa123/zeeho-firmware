// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、SUB1612、vrev、VectorAdd、SHA1HashUpdateChoose，操作全局量 DAT_001dc920，根据条件分支处理，包含循环遍历。
// 名称：FUN_00141c80
// 地址：0x141c80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00141c80(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  uint *puVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  uint *puVar34;
  uint *puVar35;
  int *piVar36;
  uint *puVar37;
  bool bVar38;
  undefined1 (*pauVar39) [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  int local_40 [6];

  if ((DAT_001dc920 & 8) != 0) {
    auVar40 = *param_1;
    auVar41._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar41._0_4_ = *(undefined4 *)param_1[1];
    auVar42._8_8_ = 0x5a8279995a827999;
    auVar42._0_8_ = 0x5a8279995a827999;
    auVar43._8_8_ = 0x6ed9eba16ed9eba1;
    auVar43._0_8_ = 0x6ed9eba16ed9eba1;
    auVar48._8_8_ = 0x8f1bbcdc8f1bbcdc;
    auVar48._0_8_ = 0x8f1bbcdc8f1bbcdc;
    auVar49._8_8_ = 0xca62c1d6ca62c1d6;
    auVar49._0_8_ = 0xca62c1d6ca62c1d6;
    do {
      auVar50 = *param_2;
      pauVar23 = param_2 + 1;
      pauVar22 = param_2 + 2;
      pauVar39 = param_2 + 3;
      param_2 = param_2 + 4;
      auVar51 = vrev(auVar50,1);
      auVar45 = vrev(*pauVar23,1);
      auVar50 = VectorAdd(auVar42,auVar51,4);
      auVar46 = vrev(*pauVar22,1);
      param_3 = param_3 + -1;
      auVar53 = VectorAdd(auVar42,auVar45,4);
      auVar47 = vrev(*pauVar39,1);
      auVar52 = SHA1HashUpdateChoose(auVar40,auVar41._0_4_,auVar50);
      auVar54 = VectorAdd(auVar42,auVar46,4);
      auVar50._8_8_ = auVar45._0_8_;
      auVar50._0_8_ = auVar51._8_8_;
      auVar53 = SHA1HashUpdateChoose(auVar52,auVar40._0_4_ << 0x1e | auVar40._0_4_ >> 2,auVar53);
      auVar56 = VectorAdd(auVar42,auVar47,4);
      auVar50 = auVar51 ^ auVar50 ^ auVar46 ^ auVar47 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar44 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar51._8_8_ = auVar46._0_8_;
      auVar51._0_8_ = auVar45._8_8_;
      auVar54 = SHA1HashUpdateChoose(auVar53,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar54);
      auVar55 = VectorAdd(auVar42,auVar44,4);
      auVar50 = auVar45 ^ auVar51 ^ auVar47 ^ auVar44 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar45 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar52._8_8_ = auVar47._0_8_;
      auVar52._0_8_ = auVar46._8_8_;
      auVar51 = SHA1HashUpdateChoose(auVar54,auVar53._0_4_ << 0x1e | auVar53._0_4_ >> 2,auVar56);
      auVar56 = VectorAdd(auVar43,auVar45,4);
      auVar50 = auVar46 ^ auVar52 ^ auVar44 ^ auVar45 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar46 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar53._8_8_ = auVar44._0_8_;
      auVar53._0_8_ = auVar47._8_8_;
      auVar52 = SHA1HashUpdateChoose(auVar51,auVar54._0_4_ << 0x1e | auVar54._0_4_ >> 2,auVar55);
      auVar55 = VectorAdd(auVar43,auVar46,4);
      auVar50 = auVar47 ^ auVar53 ^ auVar45 ^ auVar46 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar47 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar54._8_8_ = auVar45._0_8_;
      auVar54._0_8_ = auVar44._8_8_;
      auVar51 = SHA1HashUpdateParity(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar56);
      auVar56 = VectorAdd(auVar43,auVar47,4);
      auVar50 = auVar44 ^ auVar54 ^ auVar46 ^ auVar47 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar53 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar44._8_8_ = auVar46._0_8_;
      auVar44._0_8_ = auVar45._8_8_;
      auVar52 = SHA1HashUpdateParity(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar55);
      auVar55 = VectorAdd(auVar43,auVar53,4);
      auVar50 = auVar45 ^ auVar44 ^ auVar47 ^ auVar53 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar54 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar45._8_8_ = auVar47._0_8_;
      auVar45._0_8_ = auVar46._8_8_;
      auVar51 = SHA1HashUpdateParity(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar56);
      auVar57 = VectorAdd(auVar43,auVar54,4);
      auVar50 = auVar46 ^ auVar45 ^ auVar53 ^ auVar54 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar44 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar46._8_8_ = auVar53._0_8_;
      auVar46._0_8_ = auVar47._8_8_;
      auVar52 = SHA1HashUpdateParity(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar55);
      auVar56 = VectorAdd(auVar48,auVar44,4);
      auVar50 = auVar47 ^ auVar46 ^ auVar54 ^ auVar44 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar45 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar47._8_8_ = auVar54._0_8_;
      auVar47._0_8_ = auVar53._8_8_;
      auVar51 = SHA1HashUpdateParity(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar57);
      auVar57 = VectorAdd(auVar48,auVar45,4);
      auVar50 = auVar53 ^ auVar47 ^ auVar44 ^ auVar45 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar53 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar55._8_8_ = auVar44._0_8_;
      auVar55._0_8_ = auVar54._8_8_;
      auVar52 = SHA1HashUpdateMajority(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar56);
      auVar46 = VectorAdd(auVar48,auVar53,4);
      auVar50 = auVar54 ^ auVar55 ^ auVar45 ^ auVar53 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar54 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar56._8_8_ = auVar45._0_8_;
      auVar56._0_8_ = auVar44._8_8_;
      auVar51 = SHA1HashUpdateMajority(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar57);
      auVar47 = VectorAdd(auVar48,auVar54,4);
      auVar50 = auVar44 ^ auVar56 ^ auVar53 ^ auVar54 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar44 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar57._8_8_ = auVar53._0_8_;
      auVar57._0_8_ = auVar45._8_8_;
      auVar52 = SHA1HashUpdateMajority(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar46);
      auVar46 = VectorAdd(auVar48,auVar44,4);
      auVar50 = auVar45 ^ auVar57 ^ auVar54 ^ auVar44 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar45 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar1._8_8_ = auVar54._0_8_;
      auVar1._0_8_ = auVar53._8_8_;
      auVar51 = SHA1HashUpdateMajority(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar47);
      auVar47 = VectorAdd(auVar49,auVar45,4);
      auVar50 = auVar53 ^ auVar1 ^ auVar44 ^ auVar45 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar53 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar2._8_8_ = auVar44._0_8_;
      auVar2._0_8_ = auVar54._8_8_;
      auVar52 = SHA1HashUpdateMajority(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar46);
      auVar46 = VectorAdd(auVar49,auVar53,4);
      auVar50 = auVar54 ^ auVar2 ^ auVar45 ^ auVar53 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar54 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar3._8_8_ = auVar45._0_8_;
      auVar3._0_8_ = auVar44._8_8_;
      auVar51 = SHA1HashUpdateParity(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar47);
      auVar47 = VectorAdd(auVar49,auVar54,4);
      auVar50 = auVar44 ^ auVar3 ^ auVar53 ^ auVar54 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar50 = ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                        (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                ZEXT416(uVar24 << 1 | uVar24 >> 0x1f);
      auVar4._8_8_ = auVar53._0_8_;
      auVar4._0_8_ = auVar45._8_8_;
      auVar52 = SHA1HashUpdateParity(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar46);
      auVar53 = VectorAdd(auVar49,auVar50,4);
      auVar50 = auVar45 ^ auVar4 ^ auVar54 ^ auVar50 >> 0x20;
      uVar24 = auVar50._0_4_;
      auVar51 = SHA1HashUpdateParity(auVar52,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar47);
      auVar54 = VectorAdd(auVar49,ZEXT416((auVar50._12_4_ << 1 | auVar50._12_4_ >> 0x1f) ^
                                          (uVar24 << 2 | uVar24 >> 0x1e)) << 0x60 |
                                  ZEXT416(auVar50._8_4_ << 1 | auVar50._8_4_ >> 0x1f) << 0x40 |
                                  ZEXT416(auVar50._4_4_ << 1 | auVar50._4_4_ >> 0x1f) << 0x20 |
                                  ZEXT416(uVar24 << 1 | uVar24 >> 0x1f),4);
      auVar50 = SHA1HashUpdateParity(auVar51,auVar52._0_4_ << 0x1e | auVar52._0_4_ >> 2,auVar53);
      auVar51 = SHA1HashUpdateParity(auVar50,auVar51._0_4_ << 0x1e | auVar51._0_4_ >> 2,auVar54);
      auVar41 = VectorAdd(auVar41,ZEXT416(auVar50._0_4_ << 0x1e | auVar50._0_4_ >> 2),4);
      auVar40 = VectorAdd(auVar51,auVar40,4);
    } while (param_3 != 0);
    *(longlong *)*param_1 = auVar40._0_8_;
    *(longlong *)(*param_1 + 8) = auVar40._8_8_;
    *(int *)param_1[1] = auVar41._0_4_;
    return;
  }
  if ((DAT_001dc920 & 1) != 0) {
    piVar36 = (int *)&local_70;
    uVar25 = *(uint *)*param_1;
    uVar26 = *(uint *)(*param_1 + 4);
    uVar27 = *(uint *)(*param_1 + 8);
    uVar24 = *(uint *)(*param_1 + 0xc);
    iVar30 = *(int *)param_1[1];
    auVar58._8_8_ = 0x5a8279995a827999;
    auVar58._0_8_ = 0x5a8279995a827999;
    auVar40 = vrev(*param_2,1);
    auVar41 = vrev(param_2[1],1);
    auVar42 = vrev(param_2[2],1);
    auVar48 = VectorAdd(auVar40,auVar58,4);
    auVar43 = vrev(param_2[3],1);
    auVar49 = VectorAdd(auVar41,auVar58,4);
    local_70 = auVar48._0_8_;
    local_68 = auVar48._8_8_;
    auVar50 = VectorAdd(auVar42,auVar58,4);
    local_60 = auVar49._0_8_;
    local_58 = auVar49._8_8_;
    local_50 = auVar50._0_8_;
    local_48 = auVar50._8_8_;
    piVar33 = local_40;
    local_70._0_4_ = auVar48._0_4_;
    pauVar22 = param_2;
    while( true ) {
      auVar59._8_8_ = 0x5a8279995a827999;
      auVar59._0_8_ = 0x5a8279995a827999;
      auVar5._16_16_ = auVar41;
      auVar5._0_16_ = auVar40;
      auVar48 = VectorAdd(auVar43,auVar59,4);
      iVar32 = piVar36[1];
      uVar28 = uVar26 >> 2 | uVar26 << 0x1e;
      uVar29 = iVar30 + (int)local_70 + (uVar25 >> 0x1b | uVar25 << 5) +
               (uVar27 & uVar26 ^ uVar24 & ~uVar26);
      iVar30 = piVar36[2];
      auVar50 = auVar43 >> 0x20 ^ auVar42 ^ auVar5._8_16_ ^ auVar40;
      *(longlong *)piVar33 = auVar48._0_8_;
      *(longlong *)(piVar33 + 2) = auVar48._8_8_;
      uVar26 = uVar25 >> 2 | uVar25 << 0x1e;
      uVar31 = uVar24 + iVar32 + (uVar29 >> 0x1b | uVar29 * 0x20) +
               (uVar28 & uVar25 ^ uVar27 & ~uVar25);
      auVar48 = SUB3216(ZEXT1632(auVar50) << 0x80,4) | SUB3216(ZEXT1632((undefined1  [16])0x0),4);
      auVar49 = VectorAdd(auVar50,auVar50,4);
      auVar49 = VectorShiftRightInsert(auVar49,auVar50,0x1f);
      uVar24 = uVar29 >> 2 | uVar29 * 0x40000000;
      auVar51 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar29 = uVar27 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar26 & uVar29 ^ uVar28 & ~uVar29);
      auVar50 = VectorShiftLeft(auVar48,2,0x20,0);
      auVar50 = auVar49 ^ auVar51 ^ auVar50;
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar28 + piVar36[3] + (uVar29 >> 0x1b | uVar29 * 0x20) +
               (uVar24 & uVar31 ^ uVar26 & ~uVar31);
      auVar6._16_16_ = auVar42;
      auVar6._0_16_ = auVar41;
      auVar48 = VectorAdd(auVar50,auVar59,4);
      iVar30 = piVar36[5];
      auVar60._8_8_ = 0x6ed9eba16ed9eba1;
      auVar60._0_8_ = 0x6ed9eba16ed9eba1;
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar26 + piVar36[4] + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar25 & uVar29 ^ uVar24 & ~uVar29);
      iVar32 = piVar36[6];
      auVar51 = auVar50 >> 0x20 ^ auVar43 ^ auVar6._8_16_ ^ auVar41;
      *(longlong *)(piVar33 + -0xc) = auVar48._0_8_;
      *(longlong *)(piVar33 + -10) = auVar48._8_8_;
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar27 & uVar31 ^ uVar25 & ~uVar31);
      auVar48 = SUB3216(ZEXT1632(auVar51) << 0x80,4) | SUB3216(ZEXT1632((undefined1  [16])0x0),4);
      auVar49 = VectorAdd(auVar51,auVar51,4);
      auVar49 = VectorShiftRightInsert(auVar49,auVar51,0x1f);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      auVar52 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar31 = uVar25 + iVar32 + (uVar29 >> 0x1b | uVar29 * 0x20) +
               (uVar26 & uVar28 ^ uVar27 & ~uVar28);
      auVar51 = VectorShiftLeft(auVar48,2,0x20,0);
      auVar51 = auVar49 ^ auVar52 ^ auVar51;
      uVar25 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar27 + piVar36[7] + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar24 & uVar29 ^ uVar26 & ~uVar29);
      auVar7._16_16_ = auVar43;
      auVar7._0_16_ = auVar42;
      auVar48 = VectorAdd(auVar51,auVar60,4);
      iVar30 = piVar36[9];
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar26 + piVar36[8] + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar25 & uVar31 ^ uVar24 & ~uVar31);
      iVar32 = piVar36[10];
      auVar52 = auVar51 >> 0x20 ^ auVar50 ^ auVar7._8_16_ ^ auVar42;
      *(longlong *)(piVar33 + -8) = auVar48._0_8_;
      *(longlong *)(piVar33 + -6) = auVar48._8_8_;
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar27 & uVar28 ^ uVar25 & ~uVar28);
      auVar48 = SUB3216(ZEXT1632(auVar52) << 0x80,4) | SUB3216(ZEXT1632((undefined1  [16])0x0),4);
      auVar49 = VectorAdd(auVar52,auVar52,4);
      auVar49 = VectorShiftRightInsert(auVar49,auVar52,0x1f);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      auVar53 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar29 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar26 & uVar31 ^ uVar27 & ~uVar31);
      auVar52 = VectorShiftLeft(auVar48,2,0x20,0);
      auVar52 = auVar49 ^ auVar53 ^ auVar52;
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar27 + piVar36[0xb] + (uVar29 >> 0x1b | uVar29 * 0x20) +
               (uVar24 & uVar28 ^ uVar26 & ~uVar28);
      auVar8._16_16_ = auVar50;
      auVar8._0_16_ = auVar43;
      auVar48 = VectorAdd(auVar52,auVar60,4);
      iVar30 = piVar36[0xd];
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar26 + piVar36[0xc] + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar25 & uVar29 ^ uVar24 & ~uVar29);
      iVar32 = piVar36[0xe];
      auVar53 = auVar52 >> 0x20 ^ auVar51 ^ auVar8._8_16_ ^ auVar43;
      *(longlong *)(piVar33 + -4) = auVar48._0_8_;
      *(longlong *)(piVar33 + -2) = auVar48._8_8_;
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar27 & uVar31 ^ uVar25 & ~uVar31);
      auVar48 = SUB3216(ZEXT1632(auVar53) << 0x80,4) | SUB3216(ZEXT1632((undefined1  [16])0x0),4);
      auVar49 = VectorAdd(auVar53,auVar53,4);
      auVar49 = VectorShiftRightInsert(auVar49,auVar53,0x1f);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      auVar54 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar26 & uVar28 ^ uVar27 & ~uVar28);
      auVar53 = VectorShiftLeft(auVar48,2,0x20,0);
      auVar53 = auVar49 ^ auVar54 ^ auVar53;
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar27 + piVar36[0xf] + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar24 & uVar31 ^ uVar26 & ~uVar31);
      auVar9._16_16_ = auVar53;
      auVar9._0_16_ = auVar52;
      iVar30 = piVar36[1];
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      auVar49 = VectorAdd(auVar53,auVar60,4);
      uVar31 = uVar26 + *piVar36 + (uVar29 >> 0x1b | uVar29 * 0x20) +
               (uVar25 & uVar28 ^ uVar24 & ~uVar28);
      auVar48 = auVar9._8_16_ ^ auVar40 ^ auVar50 ^ auVar41;
      auVar40 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      iVar32 = piVar36[2];
      *(longlong *)piVar33 = auVar49._0_8_;
      *(longlong *)(piVar33 + 2) = auVar49._8_8_;
      uVar26 = uVar29 >> 2 | uVar29 * 0x40000000;
      auVar40 = VectorShiftLeftInsert(auVar40,auVar48,2);
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar27 & uVar29 ^ uVar25 & ~uVar29);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) +
               (uVar26 & uVar31 ^ uVar27 & ~uVar31);
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar27 + piVar36[3] + (uVar31 >> 0x1b | uVar31 * 0x20) +
               (uVar24 & uVar28 ^ uVar26 & ~uVar28);
      auVar10._16_16_ = auVar40;
      auVar10._0_16_ = auVar53;
      iVar30 = piVar36[5];
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar26 + piVar36[4] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar24 ^ uVar25);
      auVar49 = VectorAdd(auVar40,auVar60,4);
      auVar48 = auVar10._8_16_ ^ auVar41 ^ auVar51 ^ auVar42;
      iVar32 = piVar36[6];
      auVar41 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      *(longlong *)(piVar33 + -0xc) = auVar49._0_8_;
      *(longlong *)(piVar33 + -10) = auVar49._8_8_;
      uVar31 = uVar24 + iVar30 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar25 ^ uVar27);
      auVar41 = VectorShiftLeftInsert(auVar41,auVar48,2);
      uVar24 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar27 ^ uVar26);
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar27 + piVar36[7] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar26 ^ uVar24);
      auVar11._16_16_ = auVar41;
      auVar11._0_16_ = auVar40;
      iVar30 = piVar36[9];
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar26 + piVar36[8] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar24 ^ uVar25);
      auVar49 = VectorAdd(auVar41,auVar60,4);
      auVar61._8_8_ = 0x8f1bbcdc8f1bbcdc;
      auVar61._0_8_ = 0x8f1bbcdc8f1bbcdc;
      auVar48 = auVar11._8_16_ ^ auVar42 ^ auVar52 ^ auVar43;
      iVar32 = piVar36[10];
      auVar42 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      *(longlong *)(piVar33 + -8) = auVar49._0_8_;
      *(longlong *)(piVar33 + -6) = auVar49._8_8_;
      uVar29 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar25 ^ uVar27);
      auVar42 = VectorShiftLeftInsert(auVar42,auVar48,2);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar25 + iVar32 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar27 ^ uVar26);
      uVar25 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar27 + piVar36[0xb] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar26 ^ uVar24)
      ;
      auVar12._16_16_ = auVar42;
      auVar12._0_16_ = auVar41;
      iVar30 = piVar36[0xd];
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar26 + piVar36[0xc] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar24 ^ uVar25)
      ;
      auVar49 = VectorAdd(auVar42,auVar61,4);
      auVar48 = auVar12._8_16_ ^ auVar43 ^ auVar53 ^ auVar50;
      iVar32 = piVar36[0xe];
      auVar43 = VectorUnsignedFixedToFloat(auVar48,0x1e);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      *(longlong *)(piVar33 + -4) = auVar49._0_8_;
      *(longlong *)(piVar33 + -2) = auVar49._8_8_;
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar25 ^ uVar27);
      auVar43 = VectorShiftLeftInsert(auVar43,auVar48,2);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar27 ^ uVar26);
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar27 + piVar36[0xf] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar26 ^ uVar24)
      ;
      auVar13._16_16_ = auVar43;
      auVar13._0_16_ = auVar42;
      iVar30 = piVar36[1];
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar26 + *piVar36 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar24 ^ uVar25);
      auVar54 = VectorAdd(auVar43,auVar61,4);
      auVar49 = auVar13._8_16_ ^ auVar50 ^ auVar40 ^ auVar51;
      iVar32 = piVar36[2];
      auVar48 = VectorUnsignedFixedToFloat(auVar49,0x1e);
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      *(longlong *)piVar33 = auVar54._0_8_;
      *(longlong *)(piVar33 + 2) = auVar54._8_8_;
      uVar31 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar25 ^ uVar27);
      auVar48 = VectorShiftLeftInsert(auVar48,auVar49,2);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar27 ^ uVar26);
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar27 + piVar36[3] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar26 ^ uVar24);
      auVar14._16_16_ = auVar48;
      auVar14._0_16_ = auVar43;
      iVar30 = piVar36[5];
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar26 + piVar36[4] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar24 ^ uVar25);
      auVar54 = VectorAdd(auVar48,auVar61,4);
      auVar50 = auVar14._8_16_ ^ auVar51 ^ auVar41 ^ auVar52;
      iVar32 = piVar36[6];
      auVar49 = VectorUnsignedFixedToFloat(auVar50,0x1e);
      uVar26 = uVar29 >> 2 | uVar29 * 0x40000000;
      *(longlong *)(piVar33 + -0xc) = auVar54._0_8_;
      *(longlong *)(piVar33 + -10) = auVar54._8_8_;
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar25 ^ uVar27);
      auVar49 = VectorShiftLeftInsert(auVar49,auVar50,2);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar27 ^ uVar26);
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar27 + piVar36[7] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar26 ^ uVar24);
      auVar15._16_16_ = auVar49;
      auVar15._0_16_ = auVar48;
      iVar30 = piVar36[9];
      auVar54 = VectorAdd(auVar49,auVar61,4);
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar26 + piVar36[8] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar25 & uVar24) +
               ((uVar25 ^ uVar24) & uVar31);
      auVar51 = auVar15._8_16_ ^ auVar52 ^ auVar42 ^ auVar53;
      auVar50 = VectorUnsignedFixedToFloat(auVar51,0x1e);
      iVar32 = piVar36[10];
      *(longlong *)(piVar33 + -8) = auVar54._0_8_;
      *(longlong *)(piVar33 + -6) = auVar54._8_8_;
      auVar50 = VectorShiftLeftInsert(auVar50,auVar51,2);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar24 + iVar30 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar27 & uVar25) +
               ((uVar27 ^ uVar25) & uVar28);
      uVar24 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar26 & uVar27) +
               ((uVar26 ^ uVar27) & uVar29);
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar27 + piVar36[0xb] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar24 & uVar26) +
               ((uVar24 ^ uVar26) & uVar31);
      auVar16._16_16_ = auVar50;
      auVar16._0_16_ = auVar49;
      iVar30 = piVar36[0xd];
      auVar54 = VectorAdd(auVar50,auVar61,4);
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      auVar62._8_8_ = 0xca62c1d6ca62c1d6;
      auVar62._0_8_ = 0xca62c1d6ca62c1d6;
      uVar28 = uVar26 + piVar36[0xc] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar25 & uVar24) +
               ((uVar25 ^ uVar24) & uVar28);
      auVar52 = auVar16._8_16_ ^ auVar53 ^ auVar43 ^ auVar40;
      auVar51 = VectorUnsignedFixedToFloat(auVar52,0x1e);
      iVar32 = piVar36[0xe];
      *(longlong *)(piVar33 + -4) = auVar54._0_8_;
      *(longlong *)(piVar33 + -2) = auVar54._8_8_;
      auVar51 = VectorShiftLeftInsert(auVar51,auVar52,2);
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar27 & uVar25) +
               ((uVar27 ^ uVar25) & uVar31);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar25 + iVar32 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar26 & uVar27) +
               ((uVar26 ^ uVar27) & uVar28);
      uVar25 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar27 + piVar36[0xf] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar24 & uVar26) +
               ((uVar24 ^ uVar26) & uVar29);
      auVar17._16_16_ = auVar51;
      auVar17._0_16_ = auVar50;
      iVar30 = piVar36[1];
      auVar53 = VectorAdd(auVar51,auVar62,4);
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar26 + *piVar36 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar25 & uVar24) +
               ((uVar25 ^ uVar24) & uVar31);
      auVar52 = auVar17._8_16_ ^ auVar40 ^ auVar48 ^ auVar41;
      auVar40 = VectorUnsignedFixedToFloat(auVar52,0x1e);
      iVar32 = piVar36[2];
      *(longlong *)piVar33 = auVar53._0_8_;
      *(longlong *)(piVar33 + 2) = auVar53._8_8_;
      auVar40 = VectorShiftLeftInsert(auVar40,auVar52,2);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar27 & uVar25) +
               ((uVar27 ^ uVar25) & uVar28);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar26 & uVar27) +
               ((uVar26 ^ uVar27) & uVar31);
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar27 + piVar36[3] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar24 & uVar26) +
               ((uVar24 ^ uVar26) & uVar28);
      auVar18._16_16_ = auVar40;
      auVar18._0_16_ = auVar51;
      iVar30 = piVar36[5];
      auVar52 = VectorAdd(auVar40,auVar62,4);
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar26 + piVar36[4] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar25 & uVar24) +
               ((uVar25 ^ uVar24) & uVar29);
      auVar49 = auVar18._8_16_ ^ auVar41 ^ auVar49 ^ auVar42;
      auVar41 = VectorUnsignedFixedToFloat(auVar49,0x1e);
      iVar32 = piVar36[6];
      *(longlong *)(piVar33 + -0xc) = auVar52._0_8_;
      *(longlong *)(piVar33 + -10) = auVar52._8_8_;
      auVar41 = VectorShiftLeftInsert(auVar41,auVar49,2);
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar24 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar27 & uVar25) +
               ((uVar27 ^ uVar25) & uVar31);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar26 & uVar27) +
               ((uVar26 ^ uVar27) & uVar28);
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar27 + piVar36[7] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar24 & uVar26) +
               ((uVar24 ^ uVar26) & uVar31);
      auVar19._16_16_ = auVar41;
      auVar19._0_16_ = auVar40;
      iVar30 = piVar36[9];
      auVar49 = VectorAdd(auVar41,auVar62,4);
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar26 + piVar36[8] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar25 & uVar24) +
               ((uVar25 ^ uVar24) & uVar28);
      auVar42 = auVar19._8_16_ ^ auVar42 ^ auVar50 ^ auVar43;
      auVar40 = VectorUnsignedFixedToFloat(auVar42,0x1e);
      iVar32 = piVar36[10];
      *(longlong *)(piVar33 + -8) = auVar49._0_8_;
      *(longlong *)(piVar33 + -6) = auVar49._8_8_;
      auVar40 = VectorShiftLeftInsert(auVar40,auVar42,2);
      uVar26 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar24 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar27 & uVar25) +
               ((uVar27 ^ uVar25) & uVar29);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar25 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar26 & uVar27) +
               ((uVar26 ^ uVar27) & uVar31);
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar27 + piVar36[0xb] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar24 & uVar26) +
               ((uVar24 ^ uVar26) & uVar28);
      auVar20._16_16_ = auVar40;
      auVar20._0_16_ = auVar41;
      iVar30 = piVar36[0xd];
      uVar27 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar26 + piVar36[0xc] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar24 ^ uVar25)
      ;
      auVar42 = VectorAdd(auVar40,auVar62,4);
      auVar41 = auVar20._8_16_ ^ auVar43 ^ auVar51 ^ auVar48;
      iVar32 = piVar36[0xe];
      auVar40 = VectorUnsignedFixedToFloat(auVar41,0x1e);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      *(longlong *)(piVar33 + -4) = auVar42._0_8_;
      *(longlong *)(piVar33 + -2) = auVar42._8_8_;
      uVar31 = uVar24 + iVar30 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar25 ^ uVar27);
      auVar40 = VectorShiftLeftInsert(auVar40,auVar41,2);
      uVar24 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar25 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar27 ^ uVar26);
      iVar30 = *piVar36;
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar27 = uVar27 + piVar36[0xf] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar26 ^ uVar24)
      ;
      auVar40 = VectorAdd(auVar40,auVar62,4);
      *(longlong *)piVar33 = auVar40._0_8_;
      *(longlong *)(piVar33 + 2) = auVar40._8_8_;
      bVar38 = pauVar22 + 4 == param_2 + param_3 * 4;
      pauVar23 = pauVar22 + 4;
      if (bVar38) {
        pauVar23 = pauVar22;
      }
      auVar42 = pauVar23[2];
      auVar43 = pauVar23[3];
      uVar31 = uVar28 >> 2 | uVar28 * 0x40000000;
      auVar63._8_8_ = 0x5a8279995a827999;
      auVar63._0_8_ = 0x5a8279995a827999;
      uVar28 = uVar26 + iVar30 + (uVar27 >> 0x1b | uVar27 * 0x20) + (uVar28 ^ uVar24 ^ uVar25);
      auVar40 = vrev(*pauVar23,1);
      uVar26 = uVar27 >> 2 | uVar27 * 0x40000000;
      uVar27 = uVar24 + piVar36[1] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar27 ^ uVar25 ^ uVar31);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar29 = uVar25 + piVar36[2] + (uVar27 >> 0x1b | uVar27 * 0x20) + (uVar28 ^ uVar31 ^ uVar26);
      iVar30 = piVar36[4];
      uVar25 = uVar27 >> 2 | uVar27 * 0x40000000;
      uVar28 = uVar31 + piVar36[3] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar27 ^ uVar26 ^ uVar24);
      auVar41 = vrev(pauVar23[1],1);
      auVar48 = VectorAdd(auVar40,auVar63,4);
      iVar32 = piVar36[5];
      *(longlong *)(piVar33 + -0xc) = auVar48._0_8_;
      *(longlong *)(piVar33 + -10) = auVar48._8_8_;
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar31 = uVar26 + iVar30 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar29 ^ uVar24 ^ uVar25);
      uVar26 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar24 + iVar32 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar25 ^ uVar27);
      uVar24 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar29 = uVar25 + piVar36[6] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar27 ^ uVar26);
      iVar30 = piVar36[8];
      uVar25 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar31 = uVar27 + piVar36[7] + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar28 ^ uVar26 ^ uVar24);
      auVar42 = vrev(auVar42,1);
      auVar48 = VectorAdd(auVar41,auVar63,4);
      iVar32 = piVar36[9];
      *(longlong *)(piVar33 + -8) = auVar48._0_8_;
      *(longlong *)(piVar33 + -6) = auVar48._8_8_;
      uVar27 = uVar29 >> 2 | uVar29 * 0x40000000;
      uVar28 = uVar26 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar29 ^ uVar24 ^ uVar25);
      uVar26 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar24 + iVar32 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar25 ^ uVar27);
      uVar24 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar28 = uVar25 + piVar36[10] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar27 ^ uVar26);
      iVar30 = piVar36[0xc];
      uVar25 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar27 + piVar36[0xb] + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar31 ^ uVar26 ^ uVar24)
      ;
      auVar43 = vrev(auVar43,1);
      auVar48 = VectorAdd(auVar42,auVar63,4);
      iVar32 = piVar36[0xd];
      *(longlong *)(piVar33 + -4) = auVar48._0_8_;
      *(longlong *)(piVar33 + -2) = auVar48._8_8_;
      uVar27 = uVar28 >> 2 | uVar28 * 0x40000000;
      uVar26 = uVar26 + iVar30 + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar28 ^ uVar24 ^ uVar25);
      uVar28 = uVar31 >> 2 | uVar31 * 0x40000000;
      uVar31 = uVar24 + iVar32 + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar31 ^ uVar25 ^ uVar27);
      uVar24 = uVar26 >> 2 | uVar26 * 0x40000000;
      uVar26 = uVar25 + piVar36[0xe] + (uVar31 >> 0x1b | uVar31 * 0x20) + (uVar26 ^ uVar27 ^ uVar28)
      ;
      uVar25 = uVar27 + piVar36[0xf] + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar31 ^ uVar28 ^ uVar24)
               + *(int *)*param_1;
      local_70._0_4_ = *(int *)param_1[1];
      uVar26 = uVar26 + *(int *)(*param_1 + 4);
      uVar27 = (uVar31 >> 2 | uVar31 * 0x40000000) + *(int *)(*param_1 + 8);
      uVar24 = uVar24 + *(int *)(*param_1 + 0xc);
      if (bVar38) {
        piVar36 = local_40 + 6;
      }
      iVar30 = uVar28 + (int)local_70;
      if (!bVar38) {
        local_70._0_4_ = *piVar36;
      }
      *(uint *)*param_1 = uVar25;
      *(uint *)(*param_1 + 4) = uVar26;
      *(uint *)(*param_1 + 8) = uVar27;
      *(uint *)(*param_1 + 0xc) = uVar24;
      *(int *)param_1[1] = iVar30;
      if (bVar38) break;
      piVar33 = piVar36 + 0xc;
      pauVar22 = pauVar23;
    }
    return;
  }
  puVar34 = (uint *)(local_40 + 6);
  pauVar22 = param_2 + param_3 * 4;
  uVar24 = *(uint *)*param_1;
  uVar25 = *(uint *)(*param_1 + 4);
  uVar26 = *(uint *)(*param_1 + 8);
  uVar27 = *(uint *)(*param_1 + 0xc);
  uVar28 = *(uint *)param_1[1];
  do {
    uVar26 = uVar26 >> 0x1e | uVar26 << 2;
    uVar27 = uVar27 >> 0x1e | uVar27 << 2;
    uVar28 = uVar28 >> 0x1e | uVar28 << 2;
    puVar21 = puVar34;
    do {
      puVar37 = puVar21;
      pauVar23 = param_2;
      uVar31 = *(uint *)*pauVar23;
      uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
               uVar31 >> 0x18;
      puVar37[-1] = uVar31;
      uVar28 = (uVar28 >> 2 | uVar28 << 0x1e) + 0x5a827999 + (uVar24 >> 0x1b | uVar24 << 5) + uVar31
               + (uVar25 & ((uVar26 ^ uVar27) >> 2 | (uVar26 ^ uVar27) << 0x1e) ^
                 (uVar27 >> 2 | uVar27 << 0x1e));
      uVar31 = *(uint *)(*pauVar23 + 4);
      uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
               uVar31 >> 0x18;
      puVar37[-2] = uVar31;
      uVar27 = (uVar27 >> 2 | uVar27 << 0x1e) + 0x5a827999 + (uVar28 >> 0x1b | uVar28 * 0x20) +
               uVar31 + (uVar24 & ((uVar25 ^ uVar26) >> 2 | (uVar25 ^ uVar26) << 0x1e) ^
                        (uVar26 >> 2 | uVar26 << 0x1e));
      uVar31 = *(uint *)(*pauVar23 + 8);
      uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
               uVar31 >> 0x18;
      puVar37[-3] = uVar31;
      uVar26 = (uVar26 >> 2 | uVar26 << 0x1e) + 0x5a827999 + (uVar27 >> 0x1b | uVar27 * 0x20) +
               uVar31 + (uVar28 & ((uVar24 ^ uVar25) >> 2 | (uVar24 ^ uVar25) << 0x1e) ^
                        (uVar25 >> 2 | uVar25 << 0x1e));
      uVar31 = *(uint *)(*pauVar23 + 0xc);
      uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
               uVar31 >> 0x18;
      puVar37[-4] = uVar31;
      uVar25 = (uVar25 >> 2 | uVar25 << 0x1e) + 0x5a827999 + (uVar26 >> 0x1b | uVar26 * 0x20) +
               uVar31 + (uVar27 & ((uVar28 ^ uVar24) >> 2 | (uVar28 ^ uVar24) << 0x1e) ^
                        (uVar24 >> 2 | uVar24 << 0x1e));
      uVar31 = *(uint *)pauVar23[1];
      uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
               uVar31 >> 0x18;
      puVar21 = puVar37 + -5;
      *puVar21 = uVar31;
      uVar24 = (uVar24 >> 2 | uVar24 << 0x1e) + 0x5a827999 + (uVar25 >> 0x1b | uVar25 * 0x20) +
               uVar31 + (uVar26 & ((uVar27 ^ uVar28) >> 2 | (uVar27 ^ uVar28) << 0x1e) ^
                        (uVar28 >> 2 | uVar28 * 0x40000000));
      param_2 = (undefined1 (*) [16])(pauVar23[1] + 4);
    } while (puVar21 != puVar34 + -0xf);
    puVar35 = puVar34 + -0x28;
    param_2 = (undefined1 (*) [16])(pauVar23[1] + 8);
    uVar31 = *(uint *)*(undefined1 (*) [16])(pauVar23[1] + 4);
    uVar31 = uVar31 << 0x18 | (uVar31 >> 8 & 0xff) << 0x10 | (uVar31 >> 0x10 & 0xff) << 8 |
             uVar31 >> 0x18;
    puVar37[-6] = uVar31;
    uVar28 = (uVar28 >> 2 | uVar28 * 0x40000000) + 0x5a827999 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             uVar31 + (uVar25 & ((uVar26 ^ uVar27) >> 2 | (uVar26 ^ uVar27) << 0x1e) ^
                      (uVar27 >> 2 | uVar27 * 0x40000000));
    uVar31 = ((puVar37[9] ^ puVar37[7]) >> 0x1f | (puVar37[9] ^ puVar37[7]) << 1) ^
             ((puVar37[1] ^ puVar37[-4]) >> 0x1f | (puVar37[1] ^ puVar37[-4]) << 1);
    puVar37[-7] = uVar31;
    uVar27 = (uVar27 >> 2 | uVar27 * 0x40000000) + 0x5a827999 + (uVar28 >> 0x1b | uVar28 * 0x20) +
             uVar31 + (uVar24 & ((uVar25 ^ uVar26) >> 2 | (uVar25 ^ uVar26) << 0x1e) ^
                      (uVar26 >> 2 | uVar26 * 0x40000000));
    uVar31 = ((puVar37[8] ^ puVar37[6]) >> 0x1f | (puVar37[8] ^ puVar37[6]) << 1) ^
             ((*puVar37 ^ puVar37[-5]) >> 0x1f | (*puVar37 ^ puVar37[-5]) << 1);
    puVar37[-8] = uVar31;
    uVar26 = (uVar26 >> 2 | uVar26 * 0x40000000) + 0x5a827999 + (uVar27 >> 0x1b | uVar27 * 0x20) +
             uVar31 + (uVar28 & ((uVar24 ^ uVar25) >> 2 | (uVar24 ^ uVar25) << 0x1e) ^
                      (uVar25 >> 2 | uVar25 * 0x40000000));
    uVar31 = ((puVar37[7] ^ puVar37[5]) >> 0x1f | (puVar37[7] ^ puVar37[5]) << 1) ^
             ((puVar37[-1] ^ puVar37[-6]) >> 0x1f | (puVar37[-1] ^ puVar37[-6]) << 1);
    puVar37[-9] = uVar31;
    uVar25 = (uVar25 >> 2 | uVar25 * 0x40000000) + 0x5a827999 + (uVar26 >> 0x1b | uVar26 * 0x20) +
             uVar31 + (uVar27 & ((uVar28 ^ uVar24) >> 2 | (uVar28 ^ uVar24) << 0x1e) ^
                      (uVar24 >> 2 | uVar24 * 0x40000000));
    uVar31 = ((puVar37[6] ^ puVar37[4]) >> 0x1f | (puVar37[6] ^ puVar37[4]) << 1) ^
             ((puVar37[-2] ^ puVar37[-7]) >> 0x1f | (puVar37[-2] ^ puVar37[-7]) << 1);
    puVar37 = puVar37 + -10;
    *puVar37 = uVar31;
    uVar24 = (uVar24 >> 2 | uVar24 * 0x40000000) + 0x5a827999 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             uVar31 + (uVar26 & ((uVar27 ^ uVar28) >> 2 | (uVar27 ^ uVar28) << 0x1e) ^
                      (uVar28 >> 2 | uVar28 * 0x40000000));
    iVar30 = 0x6ed9eba1;
    bVar38 = false;
    while( true ) {
      do {
        uVar31 = ((puVar37[0xf] ^ puVar37[0xd]) >> 0x1f | (puVar37[0xf] ^ puVar37[0xd]) << 1) ^
                 ((puVar37[7] ^ puVar37[2]) >> 0x1f | (puVar37[7] ^ puVar37[2]) << 1);
        puVar37[-1] = uVar31;
        uVar28 = iVar30 + (uVar28 >> 2 | uVar28 << 0x1e) + (uVar24 >> 0x1b | uVar24 << 5) + uVar31 +
                 (uVar25 ^ ((uVar26 ^ uVar27) >> 2 | (uVar26 ^ uVar27) << 0x1e));
        uVar31 = ((puVar37[0xe] ^ puVar37[0xc]) >> 0x1f | (puVar37[0xe] ^ puVar37[0xc]) << 1) ^
                 ((puVar37[6] ^ puVar37[1]) >> 0x1f | (puVar37[6] ^ puVar37[1]) << 1);
        puVar37[-2] = uVar31;
        uVar27 = iVar30 + (uVar27 >> 2 | uVar27 << 0x1e) + (uVar28 >> 0x1b | uVar28 * 0x20) + uVar31
                 + (uVar24 ^ ((uVar25 ^ uVar26) >> 2 | (uVar25 ^ uVar26) << 0x1e));
        uVar31 = ((puVar37[0xd] ^ puVar37[0xb]) >> 0x1f | (puVar37[0xd] ^ puVar37[0xb]) << 1) ^
                 ((puVar37[5] ^ *puVar37) >> 0x1f | (puVar37[5] ^ *puVar37) << 1);
        puVar37[-3] = uVar31;
        uVar26 = iVar30 + (uVar26 >> 2 | uVar26 << 0x1e) + (uVar27 >> 0x1b | uVar27 * 0x20) + uVar31
                 + (uVar28 ^ ((uVar24 ^ uVar25) >> 2 | (uVar24 ^ uVar25) << 0x1e));
        uVar31 = ((puVar37[0xc] ^ puVar37[10]) >> 0x1f | (puVar37[0xc] ^ puVar37[10]) << 1) ^
                 ((puVar37[4] ^ puVar37[-1]) >> 0x1f | (puVar37[4] ^ puVar37[-1]) << 1);
        puVar37[-4] = uVar31;
        uVar25 = iVar30 + (uVar25 >> 2 | uVar25 << 0x1e) + (uVar26 >> 0x1b | uVar26 * 0x20) + uVar31
                 + (uVar27 ^ ((uVar28 ^ uVar24) >> 2 | (uVar28 ^ uVar24) << 0x1e));
        uVar31 = ((puVar37[0xb] ^ puVar37[9]) >> 0x1f | (puVar37[0xb] ^ puVar37[9]) << 1) ^
                 ((puVar37[3] ^ puVar37[-2]) >> 0x1f | (puVar37[3] ^ puVar37[-2]) << 1);
        puVar37 = puVar37 + -5;
        *puVar37 = uVar31;
        uVar24 = iVar30 + (uVar24 >> 2 | uVar24 << 0x1e) + (uVar25 >> 0x1b | uVar25 * 0x20) + uVar31
                 + (uVar26 ^ ((uVar27 ^ uVar28) >> 2 | (uVar27 ^ uVar28) << 0x1e));
      } while (puVar37 != puVar35);
      if (bVar38) break;
      do {
        uVar31 = ((puVar37[0xf] ^ puVar37[0xd]) >> 0x1f | (puVar37[0xf] ^ puVar37[0xd]) << 1) ^
                 ((puVar37[7] ^ puVar37[2]) >> 0x1f | (puVar37[7] ^ puVar37[2]) << 1);
        puVar37[-1] = uVar31;
        uVar28 = (uVar28 >> 2 | uVar28 << 0x1e) + 0x8f1bbcdc + (uVar24 >> 0x1b | uVar24 << 5) +
                 uVar31 + (uVar25 & ((uVar26 ^ uVar27) >> 2 | (uVar26 ^ uVar27) << 0x1e)) +
                 ((uVar26 & uVar27) >> 2 | (uVar26 & uVar27) << 0x1e);
        uVar31 = ((puVar37[0xe] ^ puVar37[0xc]) >> 0x1f | (puVar37[0xe] ^ puVar37[0xc]) << 1) ^
                 ((puVar37[6] ^ puVar37[1]) >> 0x1f | (puVar37[6] ^ puVar37[1]) << 1);
        puVar37[-2] = uVar31;
        uVar27 = (uVar27 >> 2 | uVar27 << 0x1e) + 0x8f1bbcdc + (uVar28 >> 0x1b | uVar28 * 0x20) +
                 uVar31 + (uVar24 & ((uVar25 ^ uVar26) >> 2 | (uVar25 ^ uVar26) << 0x1e)) +
                 ((uVar25 & uVar26) >> 2 | (uVar25 & uVar26) << 0x1e);
        uVar31 = ((puVar37[0xd] ^ puVar37[0xb]) >> 0x1f | (puVar37[0xd] ^ puVar37[0xb]) << 1) ^
                 ((puVar37[5] ^ *puVar37) >> 0x1f | (puVar37[5] ^ *puVar37) << 1);
        puVar37[-3] = uVar31;
        uVar26 = (uVar26 >> 2 | uVar26 << 0x1e) + 0x8f1bbcdc + (uVar27 >> 0x1b | uVar27 * 0x20) +
                 uVar31 + (uVar28 & ((uVar24 ^ uVar25) >> 2 | (uVar24 ^ uVar25) << 0x1e)) +
                 ((uVar24 & uVar25) >> 2 | (uVar24 & uVar25) << 0x1e);
        uVar31 = ((puVar37[0xc] ^ puVar37[10]) >> 0x1f | (puVar37[0xc] ^ puVar37[10]) << 1) ^
                 ((puVar37[4] ^ puVar37[-1]) >> 0x1f | (puVar37[4] ^ puVar37[-1]) << 1);
        puVar37[-4] = uVar31;
        uVar25 = (uVar25 >> 2 | uVar25 << 0x1e) + 0x8f1bbcdc + (uVar26 >> 0x1b | uVar26 * 0x20) +
                 uVar31 + (uVar27 & ((uVar28 ^ uVar24) >> 2 | (uVar28 ^ uVar24) << 0x1e)) +
                 ((uVar28 & uVar24) >> 2 | (uVar28 & uVar24) << 0x1e);
        uVar31 = ((puVar37[0xb] ^ puVar37[9]) >> 0x1f | (puVar37[0xb] ^ puVar37[9]) << 1) ^
                 ((puVar37[3] ^ puVar37[-2]) >> 0x1f | (puVar37[3] ^ puVar37[-2]) << 1);
        puVar37 = puVar37 + -5;
        *puVar37 = uVar31;
        uVar24 = (uVar24 >> 2 | uVar24 << 0x1e) + 0x8f1bbcdc + (uVar25 >> 0x1b | uVar25 * 0x20) +
                 uVar31 + (uVar26 & ((uVar27 ^ uVar28) >> 2 | (uVar27 ^ uVar28) << 0x1e)) +
                 ((uVar27 & uVar28) >> 2 | (uVar27 & uVar28) << 0x1e);
      } while (puVar37 != puVar35 + -0x14);
      iVar30 = -0x359d3e2a;
      puVar35 = puVar35 + -0x28;
      bVar38 = true;
    }
    puVar34 = puVar35 + 0x50;
    uVar24 = uVar24 + *(int *)*param_1;
    uVar25 = uVar25 + *(int *)(*param_1 + 4);
    uVar26 = *(int *)(*param_1 + 8) + (uVar26 >> 2 | uVar26 * 0x40000000);
    uVar27 = *(int *)(*param_1 + 0xc) + (uVar27 >> 2 | uVar27 * 0x40000000);
    uVar28 = *(int *)param_1[1] + (uVar28 >> 2 | uVar28 * 0x40000000);
    *(uint *)*param_1 = uVar24;
    *(uint *)(*param_1 + 4) = uVar25;
    *(uint *)(*param_1 + 8) = uVar26;
    *(uint *)(*param_1 + 0xc) = uVar27;
    *(uint *)param_1[1] = uVar28;
  } while (param_2 != pauVar22);
  return;
}
