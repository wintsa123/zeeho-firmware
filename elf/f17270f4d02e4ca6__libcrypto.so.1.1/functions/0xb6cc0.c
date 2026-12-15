// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SHA512_Init、SHA512_Update、SHA512_Final、FUN_000b3cd0、FUN_000b6a28，读写参数对象字段，返回处理结果。
// 名称：FUN_000b6cc0
// 地址：0xb6cc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6cc0(void *param_1,void *param_2,size_t param_3,void *param_4,void *param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined4 uVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  longlong lVar30;
  longlong lVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  int iVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  int iVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  int iVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  int iVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  bool bVar98;
  bool bVar99;
  bool bVar100;
  undefined8 uVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  undefined8 uVar104;
  undefined8 uVar105;
  undefined8 uVar106;
  longlong lVar107;
  ulonglong uVar108;
  undefined8 uVar109;
  undefined8 uVar110;
  undefined8 uVar111;
  ulonglong uVar112;
  undefined8 uVar113;
  undefined8 uVar114;
  undefined8 local_420;
  uint local_418;
  int iStack_414;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  uint local_3e8;
  int iStack_3e4;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined1 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_328;
  undefined8 local_320;
  uint local_318;
  int iStack_314;
  undefined8 local_310;
  undefined8 local_300;
  uint local_2f8;
  int iStack_2f4;
  longlong local_2e8;
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [40];
  undefined1 auStack_288 [40];
  byte local_260;
  byte local_25f;
  uint local_25e;
  byte local_25a;
  byte local_259;
  undefined2 uStack_258;
  undefined1 uStack_256;
  undefined2 uStack_255;
  byte local_253;
  byte local_252;
  uint local_251;
  byte local_24d;
  byte local_24c;
  byte local_24b;
  byte local_24a;
  uint local_249;
  byte local_245;
  uint local_244;
  undefined1 auStack_240 [32];
  byte local_220;
  byte local_21f;
  uint local_21e;
  byte local_21a;
  byte local_219;
  undefined2 uStack_218;
  undefined1 local_216;
  undefined2 uStack_215;
  byte bStack_213;
  byte local_212;
  uint local_211;
  byte local_20d;
  byte local_20c;
  byte local_20b;
  byte local_20a;
  uint local_209;
  byte local_205;
  uint local_204;
  byte local_1e0;
  byte local_1df;
  uint local_1de;
  byte local_1da;
  byte local_1d9;
  undefined2 uStack_1d8;
  undefined1 uStack_1d6;
  undefined2 uStack_1d5;
  byte local_1d3;
  byte local_1d2;
  uint local_1d1;
  byte local_1cd;
  byte local_1cc;
  byte local_1cb;
  byte local_1ca;
  uint local_1c9;
  byte local_1c5;
  uint local_1c4;
  undefined1 auStack_1a0 [40];
  undefined1 auStack_178 [40];
  undefined1 auStack_150 [80];
  SHA512_CTX SStack_100;

  SHA512_Init(&SStack_100);
  SHA512_Update(&SStack_100,param_5,0x20);
  SHA512_Final(&local_260,&SStack_100);
  local_260 = local_260 & 0xf8;
  local_244 = local_244 & 0x3fffffff | 0x40000000;
  SHA512_Init(&SStack_100);
  SHA512_Update(&SStack_100,auStack_240,0x20);
  SHA512_Update(&SStack_100,param_2,param_3);
  SHA512_Final(&local_220,&SStack_100);
  FUN_000b3cd0(&local_220);
  FUN_000b6a28(auStack_1a0,&local_220);
  FUN_000b2b1c(auStack_2b0,auStack_150);
  FUN_000b1b84(auStack_288,auStack_1a0,auStack_2b0);
  FUN_000b1b84(&local_1e0,auStack_178,auStack_2b0);
  FUN_000b1a04(param_1,&local_1e0);
  pcVar32 = (char *)FUN_000b1a04(auStack_2d0,auStack_288);
  *(byte *)((int)param_1 + 0x1f) = *(byte *)((int)param_1 + 0x1f) ^ *pcVar32 << 7;
  SHA512_Init(&SStack_100);
  SHA512_Update(&SStack_100,param_1,0x20);
  SHA512_Update(&SStack_100,param_4,0x20);
  SHA512_Update(&SStack_100,param_2,param_3);
  SHA512_Final(&local_1e0,&SStack_100);
  FUN_000b3cd0(&local_1e0);
  uVar101 = VectorShiftRight(CONCAT44(local_1de,local_1de),0x20);
  uVar23 = CONCAT13(uStack_1d6,CONCAT21(uStack_1d8,local_1d9));
  uVar102 = VectorShiftRight(CONCAT44(uVar23,uVar23),0x20);
  uVar23 = CONCAT13(local_1d3,CONCAT21(uStack_1d5,uStack_1d6));
  uVar103 = VectorShiftRight(CONCAT44(uVar23,uVar23),0x20);
  local_408._0_4_ = (uint)uVar101;
  uVar23 = CONCAT13(local_253,CONCAT21(uStack_255,uStack_256));
  local_400._0_4_ = (uint)uVar102;
  uVar81 = (uint)local_400 >> 7;
  uVar101 = VectorShiftRight(CONCAT44(uVar23,uVar23),0x20);
  local_418 = (uint)local_1cd << 8;
  local_400._0_4_ = (uint)local_1cc << 0x10;
  local_3e0._0_4_ = (uint)local_1c5 << 8;
  local_3a8._0_4_ = (uint)local_25a << 8;
  local_348._0_4_ = (uint)local_245 << 8;
  uVar82 = ((uint)local_252 << 8 | (local_251 & 0xff) << 0x10 | (uint)local_253) >> 1 & 0x1fffff;
  uVar83 = (uint)local_1e0 | (local_1de & 0x1f) << 0x10 | (uint)local_1df << 8;
  uVar43 = (uint)local_3e0 | (local_1c4 & 0xff) << 0x10;
  uVar33 = (uint)local_408 >> 5 & 0x1fffff;
  uVar34 = (uint)uVar101 >> 4 & 0x1fffff;
  uVar101 = VectorShiftRight(CONCAT44(local_1c9,local_1c9),0x20);
  uVar102 = VectorShiftRight(CONCAT44(local_1c4,local_1c4),0x20);
  uVar104 = VectorShiftRight(CONCAT44(local_251,local_251),0x20);
  uVar105 = VectorShiftRight(CONCAT44(local_249,local_249),0x20);
  uVar106 = VectorShiftRight(CONCAT44(local_244,local_244),0x20);
  uVar37 = (local_1d1 >> 0x18 | (uint)local_400 | local_418) >> 3;
  local_338._0_4_ = (uint)local_1ca << 8;
  local_3e0._0_4_ = (uint)local_25f << 8;
  uVar38 = (local_251 >> 0x18 | (uint)local_24c << 0x10 | (uint)local_24d << 8) >> 3;
  local_390._0_4_ = (uint)uVar104;
  local_418 = (uint)uVar101;
  local_408._0_4_ = (uint)uVar102;
  local_408._4_4_ = (uint)((ulonglong)uVar102 >> 0x20);
  uVar67 = (uint)local_408 >> 7 | local_408._4_4_ << 0x19;
  uVar73 = local_408._4_4_ >> 7;
  local_358._0_4_ = (uint)uVar105;
  uVar40 = (uint)local_358;
  local_358._0_4_ = (uint)local_24a << 8;
  uVar74 = (uint)((ulonglong)uVar106 >> 0x20);
  uVar68 = (uint)uVar106 >> 7 | uVar74 << 0x19;
  uVar74 = uVar74 >> 7;
  uVar69 = (local_1de >> 0x18 | (uint)local_1da << 8 | (uint)local_1d9 << 0x10) >> 2 & 0x1fffff;
  uVar70 = CONCAT13(uStack_256,CONCAT21(uStack_258,local_259)) >> 7 & 0x1fffff;
  uVar23 = CONCAT13(bStack_213,CONCAT21(uStack_215,local_216));
  uVar92 = (local_25e >> 0x18 | (uint)local_3a8 | (uint)local_259 << 0x10) >> 2 & 0x1fffff;
  uVar101 = VectorShiftRight(CONCAT44(uVar23,uVar23),0x20);
  uVar81 = uVar81 & 0x1fffff;
  local_380 = (ulonglong)
              (((uint)local_212 << 8 | (local_211 & 0xff) << 0x10 | (uint)bStack_213) >> 1 &
              0x1fffff);
  uVar75 = (uint)uVar103 >> 4 & 0x1fffff;
  uVar44 = local_25e >> 5 & 0x1fffff;
  local_420._0_4_ = (uint)local_21a << 8;
  uVar59 = ((local_1d1 & 0xff) << 0x10 | (uint)local_1d2 << 8 | (uint)local_1d3) >> 1 & 0x1fffff;
  uVar102 = VectorAdd(local_380,(ulonglong)uVar83 * (ulonglong)uVar82,8);
  uVar60 = (uint)local_260 | (uint)local_3e0 | (local_25e & 0x1f) << 0x10;
  uVar102 = VectorAdd(uVar102,(ulonglong)uVar33 * (ulonglong)uVar34,8);
  uVar102 = VectorAdd(uVar102,(ulonglong)uVar69 * (ulonglong)uVar70,8);
  uVar103 = VectorAdd((ulonglong)
                      (CONCAT13(local_216,CONCAT21(uStack_218,local_219)) >> 7 & 0x1fffff),
                      (ulonglong)uVar83 * (ulonglong)uVar70,8);
  uVar76 = (uint)local_358 | (local_249 & 0x1f) << 0x10 | (uint)local_24b;
  lVar107 = VectorAdd(uVar102,(ulonglong)uVar81 * (ulonglong)uVar92,8);
  uVar108 = VectorAdd(uVar103,(ulonglong)uVar33 * (ulonglong)uVar92,8);
  local_2e8 = (ulonglong)uVar69 * (ulonglong)uVar92 +
              (ulonglong)uVar33 * (ulonglong)uVar70 +
              (ulonglong)uVar83 * (ulonglong)uVar34 + (ulonglong)((uint)uVar101 >> 4 & 0x1fffff) +
              (ulonglong)uVar81 * (ulonglong)uVar44;
  lVar1 = (ulonglong)uVar69 * (ulonglong)uVar44 + (uVar108 & 0xffffffff);
  uVar47 = (uint)lVar1;
  local_3d8 = (ulonglong)((uint)local_21f << 8 | (local_21e & 0x1f) << 0x10 | (uint)local_220);
  local_3e8 = (uint)((ulonglong)uVar81 * (ulonglong)uVar60);
  lVar2 = (ulonglong)uVar83 * (ulonglong)uVar60 + local_3d8;
  iVar72 = (int)((ulonglong)lVar2 >> 0x20);
  uVar42 = (uint)lVar2;
  uVar93 = (uint)local_390 >> 6 & 0x1fffff;
  uVar101 = VectorAdd(local_2e8,(ulonglong)uVar75 * (ulonglong)uVar60,8);
  lVar28 = (ulonglong)uVar69 * (ulonglong)uVar60 +
           (ulonglong)uVar33 * (ulonglong)uVar44 +
           (ulonglong)uVar83 * (ulonglong)uVar92 +
           (ulonglong)
           (((uint)local_420 | (uint)local_219 << 0x10 | local_21e >> 0x18) >> 2 & 0x1fffff);
  uVar56 = local_3e8 + uVar47;
  lVar24 = (ulonglong)uVar83 * (ulonglong)uVar44 + (ulonglong)(local_21e >> 5 & 0x1fffff) +
           (ulonglong)uVar33 * (ulonglong)uVar60;
  local_408 = (ulonglong)(local_211 >> 6 & 0x1fffff);
  uVar112 = (ulonglong)uVar83 * (ulonglong)uVar76 +
            ((ulonglong)((uint)local_20b | (uint)local_20a << 8 | (local_209 & 0xff) << 0x10) &
            0xffffffff001fffff);
  uVar5 = (ulonglong)uVar33 * (ulonglong)uVar38 + (uVar112 & 0xffffffff);
  uVar39 = local_1d1 >> 6 & 0x1fffff;
  uVar57 = uVar40 >> 5 & 0x1fffff;
  uVar6 = (ulonglong)uVar69 * (ulonglong)uVar93 + (uVar5 & 0xffffffff);
  local_408 = (ulonglong)uVar83 * (ulonglong)uVar93 + local_408;
  uVar61 = (uint)local_1cb | (uint)local_338 | (local_1c9 & 0x1f) << 0x10;
  uVar7 = (ulonglong)uVar81 * (ulonglong)uVar82 + (uVar6 & 0xffffffff);
  uVar8 = (ulonglong)uVar33 * (ulonglong)uVar82 + (local_408 & 0xffffffff);
  uVar9 = (ulonglong)uVar75 * (ulonglong)uVar34 + (uVar7 & 0xffffffff);
  uVar12 = (ulonglong)uVar81 * (ulonglong)uVar34 +
           (ulonglong)uVar69 * (ulonglong)uVar82 +
           (ulonglong)uVar33 * (ulonglong)uVar93 +
           (ulonglong)uVar83 * (ulonglong)uVar38 +
           (ulonglong)((local_211 >> 0x18 | (uint)local_20d << 8 | (uint)local_20c << 0x10) >> 3);
  uVar10 = (ulonglong)uVar69 * (ulonglong)uVar34 + (uVar8 & 0xffffffff);
  uVar48 = (local_249 >> 0x18 | (local_244 & 0xff) << 0x10 | (uint)local_348) >> 2 & 0x1fffff;
  uVar51 = local_418 >> 5 & 0x1fffff;
  lVar2 = (ulonglong)uVar59 * (ulonglong)uVar70 + (uVar9 & 0xffffffff);
  lVar3 = (ulonglong)uVar75 * (ulonglong)uVar70 + (uVar12 & 0xffffffff);
  uVar52 = (local_1c9 >> 0x18 | uVar43) >> 2 & 0x1fffff;
  uVar112 = (ulonglong)uVar39 * (ulonglong)uVar92 +
            CONCAT44((int)(uVar112 >> 0x20) + (int)(uVar5 >> 0x20) + (int)(uVar6 >> 0x20) +
                     (int)(uVar7 >> 0x20) + (int)(uVar9 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20),
                     (int)lVar2) + (ulonglong)uVar37 * (ulonglong)uVar44;
  lVar2 = (ulonglong)uVar61 * (ulonglong)uVar60 + (uVar112 & 0xffffffff);
  iVar62 = (int)(uVar112 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20);
  uVar40 = (uint)lVar2;
  uVar26 = (ulonglong)uVar39 * (ulonglong)uVar44 +
           (ulonglong)uVar59 * (ulonglong)uVar92 +
           CONCAT44((int)(uVar12 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20),(int)lVar3);
  uVar112 = (ulonglong)uVar81 * (ulonglong)uVar70 + (uVar10 & 0xffffffff) +
            CONCAT44((int)(local_408 >> 0x20) + (int)(uVar8 >> 0x20) + (int)(uVar10 >> 0x20),
                     (int)((ulonglong)uVar75 * (ulonglong)uVar92)) +
            CONCAT44((int)((ulonglong)uVar75 * (ulonglong)uVar92 >> 0x20),
                     (int)((ulonglong)uVar59 * (ulonglong)uVar44));
  lVar2 = (ulonglong)uVar37 * (ulonglong)uVar60 + (uVar26 & 0xffffffff);
  uVar43 = (uint)lVar2;
  lVar3 = (ulonglong)uVar39 * (ulonglong)uVar60 + (uVar112 & 0xffffffff);
  iVar63 = (int)((ulonglong)uVar59 * (ulonglong)uVar44 >> 0x20) + (int)(uVar112 >> 0x20) +
           (int)((ulonglong)lVar3 >> 0x20);
  uVar41 = (uint)lVar3;
  uVar112 = (ulonglong)uVar83 * (ulonglong)uVar68 + CONCAT44(uVar83 * uVar74,local_204 >> 7);
  uVar5 = (ulonglong)uVar33 * (ulonglong)uVar76 +
          (ulonglong)uVar83 * (ulonglong)uVar57 + (ulonglong)(local_209 >> 5 & 0x1fffff) +
          (ulonglong)uVar69 * (ulonglong)uVar38;
  uVar6 = (ulonglong)uVar33 * (ulonglong)uVar57 +
          (ulonglong)uVar83 * (ulonglong)uVar48 +
          ((ulonglong)(((local_204 & 0xff) << 0x10 | (uint)local_205 << 8 | local_209 >> 0x18) >> 2)
          & 0xffffffff001fffff) + (ulonglong)uVar69 * (ulonglong)uVar76 +
          (ulonglong)uVar81 * (ulonglong)uVar38;
  local_3c0._4_4_ = (int)(uVar112 >> 0x20);
  lVar4 = (ulonglong)uVar33 * (ulonglong)uVar48 + (uVar112 & 0xffffffff);
  lVar3 = (ulonglong)uVar81 * (ulonglong)uVar93 + (uVar5 & 0xffffffff);
  lVar11 = (ulonglong)uVar75 * (ulonglong)uVar93 + (uVar6 & 0xffffffff);
  uVar7 = (ulonglong)uVar69 * (ulonglong)uVar57 +
          CONCAT44(local_3c0._4_4_ + (int)((ulonglong)lVar4 >> 0x20),(int)lVar4) +
          (ulonglong)uVar81 * (ulonglong)uVar76;
  uVar112 = (ulonglong)uVar75 * (ulonglong)uVar38 + (uVar7 & 0xffffffff);
  uVar22 = (ulonglong)uVar59 * (ulonglong)uVar93 + (uVar112 & 0xffffffff) +
           CONCAT44((int)(uVar7 >> 0x20) + (int)(uVar112 >> 0x20),
                    (int)((ulonglong)uVar39 * (ulonglong)uVar82));
  uVar6 = (ulonglong)uVar59 * (ulonglong)uVar82 +
          CONCAT44((int)(uVar6 >> 0x20) + (int)((ulonglong)lVar11 >> 0x20),(int)lVar11) +
          (ulonglong)uVar39 * (ulonglong)uVar34 + (ulonglong)uVar37 * (ulonglong)uVar70 +
          (ulonglong)uVar61 * (ulonglong)uVar92 + (ulonglong)uVar51 * (ulonglong)uVar44;
  uVar112 = (ulonglong)uVar37 * (ulonglong)uVar34 + (uVar22 & 0xffffffff);
  local_310 = (ulonglong)uVar51 * (ulonglong)uVar60 +
              (ulonglong)uVar37 * (ulonglong)uVar92 +
              (ulonglong)uVar39 * (ulonglong)uVar70 +
              (ulonglong)uVar75 * (ulonglong)uVar82 +
              CONCAT44((int)(uVar5 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20),(int)lVar3) +
              (ulonglong)uVar59 * (ulonglong)uVar34 + (ulonglong)uVar61 * (ulonglong)uVar44;
  lVar3 = (ulonglong)uVar52 * (ulonglong)uVar60 + (uVar6 & 0xffffffff);
  iVar53 = (int)(uVar6 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20);
  uVar83 = (uint)lVar3;
  uVar5 = (ulonglong)uVar61 * (ulonglong)uVar70 + (uVar112 & 0xffffffff);
  uVar6 = (ulonglong)uVar69 * (ulonglong)uVar48 +
          ((ulonglong)uVar33 * (ulonglong)uVar68 & 0xffffffff);
  local_400._4_4_ = (int)((ulonglong)uVar69 * (ulonglong)uVar68 >> 0x20);
  lVar3 = (ulonglong)uVar75 * (ulonglong)uVar48 +
          ((ulonglong)uVar81 * (ulonglong)uVar68 & 0xffffffff);
  uVar7 = (ulonglong)uVar81 * (ulonglong)uVar48 +
          ((ulonglong)uVar69 * (ulonglong)uVar68 & 0xffffffff);
  uVar13 = (ulonglong)uVar81 * (ulonglong)uVar57 + (uVar6 & 0xffffffff) +
           CONCAT44((int)((ulonglong)uVar33 * (ulonglong)uVar68 >> 0x20) + uVar33 * uVar74 +
                    (int)(uVar6 >> 0x20),(int)((ulonglong)uVar75 * (ulonglong)uVar76));
  uVar6 = (ulonglong)uVar59 * (ulonglong)uVar38 + (uVar13 & 0xffffffff);
  lVar4 = (ulonglong)uVar75 * (ulonglong)uVar57 + (uVar7 & 0xffffffff) +
          CONCAT44(local_400._4_4_ + uVar69 * uVar74 + (int)(uVar7 >> 0x20),
                   (int)((ulonglong)uVar59 * (ulonglong)uVar76));
  uVar7 = (ulonglong)uVar39 * (ulonglong)uVar93 + (uVar6 & 0xffffffff);
  uVar15 = (ulonglong)uVar39 * (ulonglong)uVar76 +
           (ulonglong)uVar59 * (ulonglong)uVar57 +
           CONCAT44((int)((ulonglong)uVar81 * (ulonglong)uVar68 >> 0x20) + uVar81 * uVar74 +
                    (int)((ulonglong)lVar3 >> 0x20),(int)lVar3) +
           (ulonglong)uVar37 * (ulonglong)uVar38;
  uVar9 = (ulonglong)uVar37 * (ulonglong)uVar82 + (uVar7 & 0xffffffff);
  uVar16 = (ulonglong)uVar39 * (ulonglong)uVar38 +
           CONCAT44((int)((ulonglong)uVar59 * (ulonglong)uVar76 >> 0x20) +
                    (int)((ulonglong)lVar4 >> 0x20),(int)lVar4) +
           (ulonglong)uVar37 * (ulonglong)uVar93;
  uVar8 = (ulonglong)uVar51 * (ulonglong)uVar92 + (uVar5 & 0xffffffff);
  lVar3 = (ulonglong)uVar61 * (ulonglong)uVar93 + (uVar15 & 0xffffffff);
  lVar4 = (ulonglong)uVar52 * (ulonglong)uVar44 + (uVar8 & 0xffffffff);
  uVar10 = (ulonglong)uVar61 * (ulonglong)uVar34 + (uVar9 & 0xffffffff);
  uVar33 = (uint)lVar4;
  lVar11 = (ulonglong)uVar61 * (ulonglong)uVar82 + (uVar16 & 0xffffffff);
  uVar12 = (ulonglong)uVar51 * (ulonglong)uVar70 + (uVar10 & 0xffffffff);
  uVar35 = (uint)((ulonglong)uVar67 * (ulonglong)uVar60);
  uVar54 = uVar33 + uVar35;
  lVar14 = (ulonglong)uVar52 * (ulonglong)uVar34 +
           (ulonglong)uVar51 * (ulonglong)uVar82 +
           CONCAT44((int)(uVar15 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20),(int)lVar3);
  local_400._0_4_ = (uint)((ulonglong)uVar75 * (ulonglong)uVar68);
  lVar27 = (ulonglong)uVar52 * (ulonglong)uVar70 +
           (ulonglong)uVar51 * (ulonglong)uVar34 +
           CONCAT44((int)(uVar16 >> 0x20) + (int)((ulonglong)lVar11 >> 0x20),(int)lVar11);
  lVar11 = (ulonglong)uVar52 * (ulonglong)uVar92 + (uVar12 & 0xffffffff);
  lVar3 = (ulonglong)uVar67 * (ulonglong)uVar70 + CONCAT44(uVar70 * uVar73,(int)lVar14);
  iVar55 = (int)((ulonglong)lVar14 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20);
  uVar69 = (uint)lVar3;
  lVar3 = (ulonglong)uVar67 * (ulonglong)uVar44 + CONCAT44(uVar44 * uVar73,(int)lVar11);
  iVar94 = (int)((ulonglong)uVar75 * (ulonglong)uVar76 >> 0x20) + (int)(uVar13 >> 0x20) +
           (int)(uVar6 >> 0x20) + (int)(uVar7 >> 0x20) + (int)(uVar9 >> 0x20) +
           (int)(uVar10 >> 0x20) + (int)(uVar12 >> 0x20) + (int)((ulonglong)lVar11 >> 0x20) +
           (int)((ulonglong)lVar3 >> 0x20);
  uVar70 = (uint)lVar3;
  lVar3 = (ulonglong)uVar67 * (ulonglong)uVar92 + CONCAT44(uVar92 * uVar73,(int)lVar27);
  iVar36 = iVar72 + (uint)(0xffefffff < uVar42);
  uVar84 = uVar42 + 0x100000 >> 0x15;
  uVar25 = (ulonglong)(uVar84 | iVar36 * 0x800);
  uVar6 = (ulonglong)uVar39 * (ulonglong)uVar48 +
          ((ulonglong)uVar59 * (ulonglong)uVar68 & 0xffffffff);
  local_388 = lVar24 + uVar25;
  uVar29 = (ulonglong)uVar39 * (ulonglong)uVar57 +
           (ulonglong)uVar59 * (ulonglong)uVar48 +
           CONCAT44(uVar75 * uVar74 + (int)((ulonglong)uVar75 * (ulonglong)uVar68 >> 0x20),
                    (uint)local_400) + (ulonglong)uVar37 * (ulonglong)uVar76;
  lVar11 = (ulonglong)uVar37 * (ulonglong)uVar57 + (uVar6 & 0xffffffff);
  uVar7 = (ulonglong)uVar37 * (ulonglong)uVar48 +
          ((ulonglong)uVar39 * (ulonglong)uVar68 & 0xffffffff);
  uVar9 = (ulonglong)uVar61 * (ulonglong)uVar38 + (uVar29 & 0xffffffff);
  uVar12 = (ulonglong)uVar61 * (ulonglong)uVar57 + (uVar7 & 0xffffffff);
  uVar13 = (ulonglong)uVar61 * (ulonglong)uVar48 +
           ((ulonglong)uVar37 * (ulonglong)uVar68 & 0xffffffff);
  uVar10 = (ulonglong)uVar51 * (ulonglong)uVar93 + (uVar9 & 0xffffffff);
  local_3f0._4_4_ = (int)((ulonglong)uVar61 * (ulonglong)uVar68 >> 0x20);
  iVar49 = uVar61 * uVar74 + local_3f0._4_4_;
  lVar14 = (ulonglong)uVar52 * (ulonglong)uVar82 + (uVar10 & 0xffffffff);
  uVar15 = (ulonglong)uVar51 * (ulonglong)uVar76 + (uVar12 & 0xffffffff);
  uVar16 = (ulonglong)uVar51 * (ulonglong)uVar57 + (uVar13 & 0xffffffff);
  lVar17 = (ulonglong)uVar51 * (ulonglong)uVar48 +
           ((ulonglong)uVar61 * (ulonglong)uVar68 & 0xffffffff);
  local_3f0._4_4_ = (int)((ulonglong)uVar51 * (ulonglong)uVar68 >> 0x20);
  local_3f0._0_4_ = (uint)((ulonglong)uVar51 * (ulonglong)uVar68);
  lVar18 = (ulonglong)uVar67 * (ulonglong)uVar34 + CONCAT44(uVar34 * uVar73,(int)lVar14);
  lVar19 = (ulonglong)uVar52 * (ulonglong)uVar38 + (uVar15 & 0xffffffff);
  lVar20 = (ulonglong)uVar52 * (ulonglong)uVar76 + (uVar16 & 0xffffffff);
  lVar31 = (ulonglong)uVar52 * (ulonglong)uVar48 +
           CONCAT44(uVar51 * uVar74 + local_3f0._4_4_,(uint)local_3f0);
  lVar30 = (ulonglong)uVar52 * (ulonglong)uVar93 +
           (ulonglong)uVar61 * (ulonglong)uVar76 +
           CONCAT44((int)((ulonglong)uVar59 * (ulonglong)uVar68 >> 0x20) + uVar59 * uVar74 +
                    (int)(uVar6 >> 0x20) + (int)((ulonglong)lVar11 >> 0x20),(int)lVar11) +
           (ulonglong)uVar51 * (ulonglong)uVar38 +
           CONCAT44((int)((ulonglong)uVar67 * (ulonglong)uVar82 >> 0x20) + uVar82 * uVar73,
                    (int)((ulonglong)uVar67 * (ulonglong)uVar82));
  lVar11 = (ulonglong)uVar67 * (ulonglong)uVar93 + CONCAT44(uVar93 * uVar73,(int)lVar19);
  uVar93 = (uint)lVar11;
  lVar21 = (ulonglong)uVar67 * (ulonglong)uVar38 + CONCAT44(uVar38 * uVar73,(int)lVar20);
  iVar64 = (int)((ulonglong)uVar37 * (ulonglong)uVar68 >> 0x20) + uVar37 * uVar74 +
           (int)(uVar13 >> 0x20) + (int)(uVar16 >> 0x20) + (int)((ulonglong)lVar20 >> 0x20) +
           (int)((ulonglong)lVar21 >> 0x20);
  uVar34 = (uint)lVar21;
  lVar20 = (ulonglong)uVar67 * (ulonglong)uVar57 + CONCAT44(uVar57 * uVar73,(int)lVar31);
  iVar65 = (int)((ulonglong)lVar31 >> 0x20) + (int)((ulonglong)lVar20 >> 0x20);
  uVar37 = (uint)lVar20;
  lVar20 = (ulonglong)uVar67 * (ulonglong)uVar48 +
           CONCAT44(uVar48 * uVar73,(int)((ulonglong)uVar52 * (ulonglong)uVar68));
  uVar77 = (uint)lVar20;
  iVar85 = (int)((ulonglong)(lVar28 + 0x100000) >> 0x20);
  uVar58 = (uint)(lVar28 + 0x100000) >> 0x15;
  uVar38 = uVar58 | iVar85 * 0x800;
  uVar78 = iVar53 + (uint)(0xffefffff < uVar83);
  uVar86 = uVar83 + 0x100000 >> 0x15;
  uVar79 = iVar94 + (uint)(0xffefffff < uVar70);
  iVar50 = iVar62 + (uint)(0xffefffff < uVar40);
  uVar87 = uVar86 | uVar78 * 0x800;
  iVar45 = iVar63 + (uint)(0xffefffff < uVar41);
  uVar71 = uVar70 + 0x100000 >> 0x15;
  iVar46 = (int)((ulonglong)uVar101 >> 0x20);
  uVar89 = (uint)uVar101;
  local_3a8 = CONCAT44((int)uVar79 >> 0x15,uVar71 | uVar79 * 0x800);
  uVar51 = uVar41 + 0x100000 >> 0x15;
  uVar61 = uVar51 | iVar45 * 0x800;
  uVar88 = uVar40 + 0x100000 >> 0x15;
  local_3d0 = (ulonglong)(uVar88 | iVar50 * 0x800);
  uVar48 = iVar46 + (uint)(0xffefffff < uVar89);
  uVar80 = iVar55 + (uint)(0xffefffff < uVar69);
  uVar92 = uVar38 + uVar56;
  iVar66 = (int)((ulonglong)uVar81 * (ulonglong)uVar60 >> 0x20) +
           (int)(uVar108 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(local_3e8,uVar47)
           + (uint)CARRY4(uVar38,uVar56);
  uVar38 = uVar89 + 0x100000 >> 0x15;
  local_408 = CONCAT44(iVar66,uVar92);
  local_390 = CONCAT44(((int)uVar78 >> 0x15) << 0x15 | uVar78 & 0x1fffff,uVar86 << 0x15);
  local_300 = CONCAT44(((int)uVar79 >> 0x15) << 0x15 | uVar79 & 0x1fffff,uVar71 << 0x15);
  uVar56 = uVar69 + 0x100000 >> 0x15;
  local_3a0 = CONCAT44((int)uVar80 >> 0x15,uVar56 | uVar80 * 0x800);
  local_370 = CONCAT44(((int)((ulonglong)lVar28 >> 0x20) - iVar85) -
                       (uint)((uint)lVar28 < uVar58 * 0x200000),(uint)lVar28 + uVar58 * -0x200000);
  uVar79 = uVar87 + uVar54;
  iVar85 = ((int)uVar78 >> 0x15) +
           (int)((ulonglong)uVar39 * (ulonglong)uVar82 >> 0x20) + (int)(uVar22 >> 0x20) +
           (int)(uVar112 >> 0x20) + (int)(uVar5 >> 0x20) + (int)(uVar8 >> 0x20) +
           (int)((ulonglong)lVar4 >> 0x20) +
           (int)((ulonglong)uVar67 * (ulonglong)uVar60 >> 0x20) + uVar60 * uVar73 +
           (uint)CARRY4(uVar33,uVar35) + (uint)CARRY4(uVar87,uVar54);
  uVar102 = VectorSub(CONCAT44(iVar53,uVar83),local_390,8);
  local_420._4_4_ = (int)((ulonglong)uVar67 * (ulonglong)uVar68 >> 0x20);
  iVar53 = uVar68 * uVar73 + uVar67 * uVar74 + local_420._4_4_;
  local_420._0_4_ = (uint)((ulonglong)uVar67 * (ulonglong)uVar68);
  uVar101 = VectorAdd(CONCAT44((int)((ulonglong)lVar27 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20),
                               (int)lVar3),local_3a8,8);
  local_338 = CONCAT44((iVar62 - iVar50) - (uint)(uVar40 < uVar88 * 0x200000),
                       uVar40 + uVar88 * -0x200000);
  uVar103 = VectorSub(CONCAT44(iVar94,uVar70),local_300,8);
  uVar104 = VectorAdd(local_310,local_3d0,8);
  uVar47 = uVar61 + uVar43;
  iVar50 = (int)(uVar26 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar61,uVar43);
  uVar43 = uVar41 + uVar51 * -0x200000;
  lVar1 = (ulonglong)uVar59 * (ulonglong)uVar60 + lVar107 + (ulonglong)uVar75 * (ulonglong)uVar44 +
          CONCAT44((int)uVar48 >> 0x15,uVar38 | uVar48 * 0x800);
  uVar105 = VectorAdd(CONCAT44((int)(uVar29 >> 0x20) + (int)(uVar9 >> 0x20) + (int)(uVar10 >> 0x20)
                               + (int)((ulonglong)lVar14 >> 0x20) + (int)((ulonglong)lVar18 >> 0x20)
                               ,(int)lVar18),local_3a0,8);
  uVar70 = uVar89 + uVar38 * -0x200000;
  uVar75 = (uint)((ulonglong)(lVar30 + 0x100000) >> 0x20);
  uVar83 = (uint)(lVar30 + 0x100000) >> 0x15;
  uVar40 = uVar83 | uVar75 * 0x800;
  uVar71 = iVar66 + (uint)(0xffefffff < uVar92);
  lVar2 = lVar24 + uVar25 + 0x100000;
  iVar94 = (int)((ulonglong)lVar2 >> 0x20);
  uVar35 = iVar64 + (uint)(0xffefffff < uVar34);
  uVar54 = uVar92 + 0x100000 >> 0x15;
  uVar82 = iVar65 + (uint)(0xffefffff < uVar37);
  uVar61 = uVar34 + 0x100000 >> 0x15;
  uVar59 = uVar54 | uVar71 * 0x800;
  uVar81 = iVar53 + (uint)(0xffefffff < (uint)local_420);
  uVar44 = uVar37 + 0x100000 >> 0x15;
  uVar33 = uVar44 | uVar82 * 0x800;
  uVar58 = (uint)lVar2 >> 0x15;
  local_380 = (ulonglong)(uVar58 | iVar94 * 0x800);
  uVar92 = uVar93 + uVar40;
  iVar62 = (int)((ulonglong)uVar39 * (ulonglong)uVar68 >> 0x20) + uVar39 * uVar74 +
           (int)(uVar7 >> 0x20) + (int)(uVar12 >> 0x20) + (int)(uVar15 >> 0x20) +
           (int)((ulonglong)lVar19 >> 0x20) + (int)((ulonglong)lVar11 >> 0x20) +
           ((int)uVar75 >> 0x15) + (uint)CARRY4(uVar93,uVar40);
  local_3a0 = CONCAT44(iVar62,uVar92);
  uVar40 = (uint)local_420 + 0x100000 >> 0x15;
  local_348 = CONCAT44(((int)uVar71 >> 0x15) << 0x15 | uVar71 & 0x1fffff,uVar54 << 0x15);
  uVar78 = uVar40 | uVar81 * 0x800;
  iVar66 = (int)uVar81 >> 0x15;
  local_340 = CONCAT44(iVar94,uVar58 << 0x15);
  local_310 = CONCAT44(((int)uVar35 >> 0x15) << 0x15 | uVar35 & 0x1fffff,uVar61 << 0x15);
  local_368 = CONCAT44((iVar55 - (((int)uVar80 >> 0x15) << 0x15 | uVar80 & 0x1fffff)) -
                       (uint)(uVar69 < uVar56 * 0x200000),uVar69 + uVar56 * -0x200000);
  uVar54 = (uint)lVar30 + uVar83 * -0x200000;
  uVar106 = VectorSub(local_408,local_348,8);
  uVar109 = VectorAdd(local_370,local_380,8);
  uVar110 = VectorSub(local_388,local_340,8);
  lVar2 = (ulonglong)uVar52 * (ulonglong)uVar57 +
          CONCAT44(iVar49 + (int)((ulonglong)lVar17 >> 0x20),(int)lVar17) +
          CONCAT44((int)((ulonglong)uVar67 * (ulonglong)uVar76 >> 0x20) + uVar76 * uVar73,
                   (int)((ulonglong)uVar67 * (ulonglong)uVar76)) +
          CONCAT44((int)uVar35 >> 0x15,uVar61 | uVar35 * 0x800);
  uVar111 = VectorSub(CONCAT44(iVar64,uVar34),local_310,8);
  uVar58 = uVar77 + uVar33;
  iVar55 = (int)((ulonglong)uVar52 * (ulonglong)uVar68 >> 0x20) + uVar52 * uVar74 +
           (int)((ulonglong)lVar20 >> 0x20) + ((int)uVar82 >> 0x15) + (uint)CARRY4(uVar77,uVar33);
  uVar60 = uVar37 + uVar44 * -0x200000;
  bVar98 = (uint)local_420 < uVar40 * 0x200000;
  uVar33 = (uint)local_420 + uVar40 * -0x200000;
  uVar40 = (uint)((ulonglong)(lVar1 + 0x100000) >> 0x20);
  local_3a8._0_4_ = (uint)uVar101;
  local_3a8._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  uVar57 = (uint)(lVar1 + 0x100000) >> 0x15;
  uVar67 = uVar57 | uVar40 * 0x800;
  uVar77 = iVar85 + (uint)(0xffefffff < uVar79);
  uVar52 = local_3a8._4_4_ + (uint)(0xffefffff < (uint)local_3a8);
  local_3c0._0_4_ = (uint)uVar104;
  local_3c0._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar68 = uVar79 + 0x100000 >> 0x15;
  uVar93 = local_3c0._4_4_ + (uint)(0xffefffff < (uint)local_3c0);
  local_398._0_4_ = (uint)uVar105;
  local_398._4_4_ = (int)((ulonglong)uVar105 >> 0x20);
  uVar35 = (uint)local_3c0 + 0x100000 >> 0x15;
  uVar56 = uVar35 | uVar93 * 0x800;
  local_3f0 = CONCAT44((int)uVar77 >> 0x15,uVar68 | uVar77 * 0x800);
  uVar101 = local_3f0;
  uVar61 = local_398._4_4_ + (uint)(0xffefffff < (uint)local_398);
  uVar34 = (uint)local_398 + 0x100000 >> 0x15;
  iVar49 = iVar50 + (uint)(0xffefffff < uVar47);
  uVar39 = uVar34 | uVar61 * 0x800;
  uVar73 = (uint)local_3a8 + 0x100000 >> 0x15;
  local_370 = CONCAT44((int)uVar52 >> 0x15,uVar73 | uVar52 * 0x800);
  uVar69 = uVar47 + 0x100000 >> 0x15;
  local_420 = (ulonglong)(uVar69 | iVar49 * 0x800);
  uVar80 = iVar62 + (uint)(0xffefffff < uVar92);
  local_358 = CONCAT44(((iVar63 - iVar45) - (uint)(uVar41 < uVar51 * 0x200000)) +
                       ((int)uVar40 >> 0x15) + (uint)CARRY4(uVar43,uVar67),uVar43 + uVar67);
  uVar51 = uVar92 + 0x100000 >> 0x15;
  local_3d8 = CONCAT44((int)uVar80 >> 0x15,uVar51 | uVar80 * 0x800);
  local_350 = CONCAT44(((int)((ulonglong)lVar1 >> 0x20) -
                       (((int)uVar40 >> 0x15) << 0x15 | uVar40 & 0x1fffff)) -
                       (uint)((uint)lVar1 < uVar57 * 0x200000),(uint)lVar1 + uVar57 * -0x200000);
  uVar40 = uVar79 + uVar68 * -0x200000;
  local_3f0 = CONCAT44(((int)uVar61 >> 0x15) << 0x15 | uVar61 & 0x1fffff,uVar34 << 0x15);
  uVar101 = VectorAdd(uVar103,uVar101,8);
  local_328._0_4_ = (uint)uVar102;
  local_328._4_4_ = (int)((ulonglong)uVar102 >> 0x20);
  uVar102 = VectorAdd(local_368,local_370,8);
  bVar99 = (uint)local_3c0 < uVar35 * 0x200000;
  uVar35 = (uint)local_3c0 + uVar35 * -0x200000;
  iVar45 = local_3c0._4_4_ - (((int)uVar93 >> 0x15) << 0x15 | uVar93 & 0x1fffff);
  uVar103 = VectorSub(uVar105,local_3f0,8);
  uVar104 = VectorAdd(local_338,local_420,8);
  uVar112 = VectorAdd(uVar111,local_3d8,8);
  uVar74 = iVar55 + (uint)(0xffefffff < uVar58);
  uVar43 = uVar58 + 0x100000 >> 0x15;
  uVar41 = uVar43 | uVar74 * 0x800;
  uVar76 = (uint)((ulonglong)(lVar2 + 0x100000) >> 0x20);
  uVar92 = (uint)(lVar2 + 0x100000) >> 0x15;
  uVar67 = uVar33 + uVar41;
  uVar57 = uVar92 | uVar76 * 0x800;
  iVar62 = ((iVar53 - (iVar66 << 0x15 | uVar81 & 0x1fffff)) - (uint)bVar98) +
           ((int)uVar74 >> 0x15) + (uint)CARRY4(uVar33,uVar41);
  uVar34 = uVar58 + uVar43 * -0x200000;
  iVar53 = (iVar55 - (((int)uVar74 >> 0x15) << 0x15 | uVar74 & 0x1fffff)) -
           (uint)(uVar58 < uVar43 * 0x200000);
  local_3c8 = CONCAT44(((int)uVar80 >> 0x15) << 0x15 | uVar80 & 0x1fffff,uVar51 << 0x15);
  uVar51 = uVar60 + uVar57;
  iVar55 = ((iVar65 - (((int)uVar82 >> 0x15) << 0x15 | uVar82 & 0x1fffff)) -
           (uint)(uVar37 < uVar44 * 0x200000)) + ((int)uVar76 >> 0x15) + (uint)CARRY4(uVar60,uVar57)
  ;
  uVar33 = (uint)lVar2 + uVar92 * -0x200000;
  iVar63 = ((int)((ulonglong)lVar2 >> 0x20) - (((int)uVar76 >> 0x15) << 0x15 | uVar76 & 0x1fffff)) -
           (uint)((uint)lVar2 < uVar92 * 0x200000);
  uVar105 = VectorSub(local_3a0,local_3c8,8);
  local_3e0._4_4_ = (int)((ulonglong)uVar78 * 0x72d18 >> 0x20);
  local_3f8._4_4_ = (int)((ulonglong)uVar78 * 0xa2c13 >> 0x20);
  local_3f8._0_4_ = (uint)((ulonglong)uVar78 * 0xa2c13);
  local_3d0._4_4_ = (int)((ulonglong)uVar78 * 0x9fb67 >> 0x20);
  local_3c0._4_4_ = (int)((ulonglong)uVar67 * 0xa2c13 >> 0x20);
  local_3e0._0_4_ = (uint)((ulonglong)uVar78 * 0x72d18);
  local_3d0._0_4_ = (uint)((ulonglong)uVar78 * 0x9fb67);
  local_3d0 = CONCAT44(iVar66 * 0x9fb67 + local_3d0._4_4_,(uint)local_3d0);
  local_3c0._0_4_ = (uint)((ulonglong)uVar67 * 0xa2c13);
  local_3c0 = CONCAT44(iVar62 * 0xa2c13 + local_3c0._4_4_,(uint)local_3c0);
  local_3f8 = CONCAT44(iVar66 * 0xa2c13 + local_3f8._4_4_ +
                       ((iVar85 - (((int)uVar77 >> 0x15) << 0x15 | uVar77 & 0x1fffff)) -
                       (uint)(uVar79 < uVar68 * 0x200000)) + (uint)CARRY4((uint)local_3f8,uVar40),
                       (uint)local_3f8 + uVar40);
  local_310._0_4_ = (uint)uVar101;
  local_310._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  local_3e0 = CONCAT44(iVar66 * 0x72d18 + local_3e0._4_4_ +
                       local_310._4_4_ + (uint)CARRY4((uint)local_3e0,(uint)local_310),
                       (uint)local_3e0 + (uint)local_310);
  uVar101 = VectorAdd(local_3d0,
                      CONCAT44((local_3a8._4_4_ -
                               (((int)uVar52 >> 0x15) << 0x15 | uVar52 & 0x1fffff)) -
                               (uint)((uint)local_3a8 < uVar73 * 0x200000),
                               (uint)local_3a8 + uVar73 * -0x200000),8);
  uVar92 = (uint)((ulonglong)uVar34 * 0x9fb67);
  uVar111 = VectorAdd(local_3c0,
                      CONCAT44(local_328._4_4_ + ((int)uVar93 >> 0x15) +
                               (uint)CARRY4((uint)local_328,uVar56),(uint)local_328 + uVar56),8);
  local_3b8._4_4_ = (int)((ulonglong)uVar67 * 0x72d18 >> 0x20);
  local_3b0._4_4_ = (int)((ulonglong)uVar67 * 0x9fb67 >> 0x20);
  local_3b8._0_4_ = (uint)((ulonglong)uVar67 * 0x72d18);
  local_3b8 = CONCAT44(iVar62 * 0x72d18 + local_3b8._4_4_,(uint)local_3b8);
  local_3a8._4_4_ = (int)((ulonglong)uVar67 * 0x215d1 >> 0x20);
  uVar113 = VectorAdd(local_3b8,local_3f8,8);
  local_3b0._0_4_ = (uint)((ulonglong)uVar67 * 0x9fb67);
  local_3b0 = CONCAT44(iVar62 * 0x9fb67 + local_3b0._4_4_,(uint)local_3b0);
  local_398._4_4_ = (int)((ulonglong)uVar34 * 0x72d18 >> 0x20);
  uVar114 = VectorAdd(local_3b0,local_3e0,8);
  local_3a8._0_4_ = (uint)((ulonglong)uVar67 * 0x215d1);
  local_398._0_4_ = (uint)((ulonglong)uVar34 * 0x72d18);
  local_398 = CONCAT44(iVar53 * 0x72d18 + local_398._4_4_,(uint)local_398);
  local_3c8._4_4_ = (int)((ulonglong)uVar78 * 0x215d1 >> 0x20);
  uVar111 = VectorAdd(local_398,uVar111,8);
  local_3a0._4_4_ = (int)((ulonglong)uVar34 * 0xa2c13 >> 0x20);
  local_3c8._0_4_ = (uint)((ulonglong)uVar78 * 0x215d1);
  local_3c8 = CONCAT44(iVar66 * 0x215d1 + local_3c8._4_4_,(uint)local_3c8);
  uVar103 = VectorAdd(local_3c8,uVar103,8);
  local_3a0._0_4_ = (uint)((ulonglong)uVar34 * 0xa2c13);
  local_328 = CONCAT44(iVar53 * 0xa2c13 + local_3a0._4_4_ +
                       (iVar45 - (uint)bVar99) + (uint)CARRY4((uint)local_3a0,uVar35),
                       (uint)local_3a0 + uVar35);
  local_3d0._4_4_ = (int)((ulonglong)uVar34 * 0x215d1 >> 0x20);
  iVar64 = iVar53 * 0x215d1 + local_3d0._4_4_;
  local_400._0_4_ = (uint)uVar113;
  local_400._4_4_ = (int)((ulonglong)uVar113 >> 0x20);
  local_3d0._0_4_ = (uint)((ulonglong)uVar34 * 0x215d1);
  local_310._0_4_ = (uint)uVar114;
  local_310._4_4_ = (int)((ulonglong)uVar114 >> 0x20);
  lVar4 = (ulonglong)uVar34 * 0xfff0c653 + CONCAT44(iVar53 * -0xf39ad + -uVar34,(uint)local_310);
  local_388._0_4_ = (uint)uVar101;
  local_388._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  local_3e8 = (uint)uVar112;
  lVar1 = (uVar112 & 0xffffffff) * 0x215d1;
  local_2f8 = (uint)uVar102;
  iStack_2f4 = (int)((ulonglong)uVar102 >> 0x20);
  lVar3 = (ulonglong)uVar78 * 0xfff0c653 + CONCAT44(iVar66 * -0xf39ad + -uVar78,local_2f8) +
          CONCAT44(iStack_2f4,(uint)local_3a8);
  uVar40 = (uint)lVar3;
  lVar2 = (uVar112 & 0xffffffff) * 0xa2c13;
  lVar11 = (ulonglong)uVar67 * 0xfff0c653 + CONCAT44(iVar62 * -0xf39ad + -uVar67,(uint)local_388) +
           CONCAT44(local_388._4_4_,(uint)local_3d0);
  uVar43 = (uint)lVar11;
  local_3f8._0_4_ = (uint)((ulonglong)uVar34 * 0xfff59083);
  local_3c0._4_4_ = (int)((ulonglong)uVar51 * 0xa2c13 >> 0x20);
  local_3c0._0_4_ = (uint)((ulonglong)uVar51 * 0xa2c13);
  uVar56 = (uint)local_3f8 + uVar40;
  iVar65 = (int)((ulonglong)uVar34 * 0xfff59083 >> 0x20) + iVar53 * -0xa6f7d + -uVar34 +
           iVar62 * 0x215d1 + local_3a8._4_4_ + (int)((ulonglong)lVar3 >> 0x20) +
           (uint)CARRY4((uint)local_3f8,uVar40);
  local_388 = CONCAT44(iVar65,uVar56);
  local_3b8._4_4_ = (int)((ulonglong)uVar51 * 0x72d18 >> 0x20);
  local_3b8._0_4_ = (uint)((ulonglong)uVar51 * 0x72d18);
  local_3b8 = CONCAT44(iVar55 * 0x72d18 + local_3b8._4_4_,(uint)local_3b8);
  local_3b0._4_4_ = (int)((ulonglong)uVar51 * 0x9fb67 >> 0x20);
  local_3b0._0_4_ = (uint)((ulonglong)uVar51 * 0x9fb67);
  local_3b0 = CONCAT44(iVar55 * 0x9fb67 + local_3b0._4_4_,(uint)local_3b0);
  lVar14 = (ulonglong)uVar67 * 0xfff59083 + CONCAT44(iVar62 * -0xa6f7d + -uVar67,(int)uVar103);
  uVar40 = (uint)lVar14;
  lVar3 = (ulonglong)uVar78 * 0xfff59083 + CONCAT44(iVar66 * -0xa6f7d + -uVar78,uVar39 + uVar54);
  iVar85 = ((int)uVar61 >> 0x15) +
           (((int)((ulonglong)lVar30 >> 0x20) - (((int)uVar75 >> 0x15) << 0x15 | uVar75 & 0x1fffff))
           - (uint)((uint)lVar30 < uVar83 * 0x200000)) + (uint)CARRY4(uVar39,uVar54) +
           (int)((ulonglong)lVar3 >> 0x20);
  uVar41 = (uint)lVar3;
  local_368._0_4_ = (uint)uVar104;
  local_368._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar101 = VectorAdd(local_3b8,local_328,8);
  local_3c8._4_4_ = (int)((ulonglong)uVar33 * 0x72d18 >> 0x20);
  uVar102 = VectorAdd(local_3b0,uVar111,8);
  local_3c8._0_4_ = (uint)((ulonglong)uVar33 * 0x72d18);
  iStack_3e4 = (int)(uVar112 >> 0x20);
  lVar3 = (uVar112 & 0xffffffff) * 0x72d18;
  local_398._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  local_398._0_4_ = (uint)lVar1;
  local_3a8._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  local_420._4_4_ = (int)((ulonglong)uVar51 * 0x215d1 >> 0x20);
  local_3a8._0_4_ = (uint)lVar2;
  local_3a8 = CONCAT44(iStack_3e4 * 0xa2c13 + local_3a8._4_4_,(uint)local_3a8);
  lVar1 = (ulonglong)uVar33 * 0xfff0c653 + CONCAT44(iVar63 * -0xf39ad + -uVar33,(int)uVar102) +
          CONCAT44((int)((ulonglong)uVar102 >> 0x20),(uint)local_398);
  iVar62 = iStack_3e4 * 0x215d1 + local_398._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar83 = (uint)lVar1;
  lVar1 = (uVar112 & 0xffffffff) * 0x9fb67 +
          CONCAT44(iStack_3e4 * 0x9fb67,(uint)local_3c8 + (uint)local_368 + (uint)local_3c0);
  uVar52 = (uint)lVar1;
  iVar66 = iVar63 * 0x72d18 + local_3c8._4_4_ +
           local_368._4_4_ + iVar55 * 0xa2c13 + local_3c0._4_4_ +
           (uint)CARRY4((uint)local_368,(uint)local_3c0) +
           (uint)CARRY4((uint)local_3c8,(uint)local_368 + (uint)local_3c0) +
           (int)((ulonglong)lVar1 >> 0x20);
  uVar102 = VectorAdd(local_3a8,local_358,8);
  local_3c0 = CONCAT44(iVar66,uVar52);
  local_3d0._4_4_ = (int)((ulonglong)uVar33 * 0x215d1 >> 0x20);
  local_420._0_4_ = (uint)((ulonglong)uVar51 * 0x215d1);
  local_420 = CONCAT44(iVar55 * 0x215d1 + local_420._4_4_,(uint)local_420);
  local_3d0._0_4_ = (uint)((ulonglong)uVar33 * 0x215d1);
  local_3f0._4_4_ = (int)((ulonglong)uVar33 * 0x9fb67 >> 0x20);
  local_3f0._0_4_ = (uint)((ulonglong)uVar33 * 0x9fb67);
  local_3f0 = CONCAT44(iVar63 * 0x9fb67 + local_3f0._4_4_,(uint)local_3f0);
  local_410._4_4_ = (int)((ulonglong)uVar33 * 0xa2c13 >> 0x20);
  lVar2 = (ulonglong)uVar51 * 0xfff0c653 +
          CONCAT44(iVar55 * -0xf39ad + -uVar51,(uint)local_400 + uVar92);
  uVar57 = (uint)lVar2;
  uVar104 = VectorAdd(local_420,
                      CONCAT44(local_310._4_4_ + (int)((ulonglong)lVar4 >> 0x20),(int)lVar4),8);
  local_410._0_4_ = (uint)((ulonglong)uVar33 * 0xa2c13);
  local_410 = CONCAT44(iVar63 * 0xa2c13 + local_410._4_4_,(uint)local_410);
  lVar1 = (uVar112 & 0xffffffff) * 0xfff0c653;
  uVar111 = VectorAdd(local_3f0,uVar101,8);
  local_3c8._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  uVar113 = VectorAdd(local_410,
                      CONCAT44((iVar50 - iVar49) - (uint)(uVar47 < uVar69 * 0x200000),
                               uVar47 + uVar69 * -0x200000),8);
  uVar39 = iVar62 + (uint)(0xffefffff < uVar83);
  local_410._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  uVar37 = uVar83 + 0x100000 >> 0x15;
  local_410._0_4_ = (uint)lVar1;
  local_410 = CONCAT44(iStack_3e4 * -0xf39ad + -local_3e8 + local_410._4_4_,(uint)local_410);
  uVar35 = uVar37 | uVar39 * 0x800;
  local_3c8._0_4_ = (uint)lVar3;
  local_3c8 = CONCAT44(iStack_3e4 * 0x72d18 + local_3c8._4_4_,(uint)local_3c8);
  uVar101 = local_3c8;
  uVar61 = iVar66 + (uint)(0xffefffff < uVar52);
  local_3d8._0_4_ = (uint)uVar102;
  local_3d8._4_4_ = (int)((ulonglong)uVar102 >> 0x20);
  uVar54 = local_3d8._4_4_ + (uint)(0xffefffff < (uint)local_3d8);
  local_3a8._0_4_ = (uint)uVar104;
  local_3a8._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar44 = (uint)local_3d8 + 0x100000 >> 0x15;
  lVar1 = (ulonglong)uVar33 * 0xfff59083 + CONCAT44(iVar63 * -0xa6f7d + -uVar33,(uint)local_3a8);
  uVar47 = uVar44 | uVar54 * 0x800;
  iVar50 = local_3a8._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar33 = (uint)lVar1;
  lVar1 = (uVar112 & 0xffffffff) * 0xfff59083 +
          CONCAT44(iStack_3e4 * -0xa6f7d + -local_3e8,(uint)local_3d0 + uVar57);
  uVar69 = (uint)lVar1;
  uVar104 = VectorAdd(local_410,uVar111,8);
  uVar52 = uVar52 + 0x100000 >> 0x15;
  uVar93 = uVar52 | uVar61 * 0x800;
  local_420._4_4_ = (int)((ulonglong)uVar51 * 0xfff59083 >> 0x20);
  iVar66 = local_420._4_4_ + iVar55 * -0xa6f7d + -uVar51;
  local_420._0_4_ = (uint)((ulonglong)uVar51 * 0xfff59083);
  local_3a0 = CONCAT44(((int)uVar39 >> 0x15) << 0x15 | uVar39 & 0x1fffff,uVar37 << 0x15);
  local_3c8 = CONCAT44(((int)uVar61 >> 0x15) << 0x15 | uVar61 & 0x1fffff,uVar52 << 0x15);
  local_3a8 = CONCAT44(((int)uVar54 >> 0x15) << 0x15 | uVar54 & 0x1fffff,uVar44 << 0x15);
  uVar101 = VectorAdd(uVar101,uVar113,8);
  bVar98 = CARRY4((uint)local_420,uVar43);
  uVar43 = (uint)local_420 + uVar43;
  uVar37 = uVar69 + uVar35;
  local_410._0_4_ = (uint)uVar104;
  local_410._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  iVar45 = iVar63 * 0x215d1 + local_3d0._4_4_ +
           local_400._4_4_ + iVar53 * 0x9fb67 + (int)((ulonglong)uVar34 * 0x9fb67 >> 0x20) +
           (uint)CARRY4((uint)local_400,uVar92) + (int)((ulonglong)lVar2 >> 0x20) +
           (uint)CARRY4((uint)local_3d0,uVar57) + (int)((ulonglong)lVar1 >> 0x20) +
           ((int)uVar39 >> 0x15) + (uint)CARRY4(uVar69,uVar35);
  local_3f0 = CONCAT44(iVar45,uVar37);
  uVar104 = VectorSub(CONCAT44(iVar62,uVar83),local_3a0,8);
  uVar39 = (uint)local_410 + uVar93;
  local_410._4_4_ = local_410._4_4_ + ((int)uVar61 >> 0x15) + (uint)CARRY4((uint)local_410,uVar93);
  local_410 = CONCAT44(local_410._4_4_,uVar39);
  local_3d0._0_4_ = (uint)uVar101;
  local_3d0._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  uVar101 = VectorSub(local_3c0,local_3c8,8);
  uVar52 = (uint)local_3d0 + uVar47;
  local_3d0._4_4_ = local_3d0._4_4_ + ((int)uVar54 >> 0x15) + (uint)CARRY4((uint)local_3d0,uVar47);
  local_420 = CONCAT44(local_3d0._4_4_,uVar52);
  uVar102 = VectorSub(uVar102,local_3a8,8);
  uVar44 = iVar50 + (uint)(0xffefffff < uVar33);
  uVar83 = iVar65 + (uint)(0xffefffff < uVar56);
  uVar69 = uVar33 + 0x100000 >> 0x15;
  uVar34 = uVar69 | uVar44 * 0x800;
  uVar35 = uVar56 + 0x100000 >> 0x15;
  uVar92 = uVar35 | uVar83 * 0x800;
  local_3a8 = CONCAT44(((int)uVar44 >> 0x15) << 0x15 | uVar44 & 0x1fffff,uVar69 << 0x15);
  uVar54 = uVar43 + uVar34;
  iVar64 = iVar66 + iVar64 + (int)((ulonglong)lVar11 >> 0x20) + (uint)bVar98 +
           ((int)uVar44 >> 0x15) + (uint)CARRY4(uVar43,uVar34);
  uVar69 = iVar45 + (uint)(0xffefffff < uVar37);
  uVar61 = local_410._4_4_ + (uint)(0xffefffff < uVar39);
  uVar34 = uVar37 + 0x100000 >> 0x15;
  local_3a0 = CONCAT44(((int)uVar83 >> 0x15) << 0x15 | uVar83 & 0x1fffff,uVar35 << 0x15);
  uVar44 = uVar39 + 0x100000 >> 0x15;
  local_3b0 = CONCAT44((int)uVar69 >> 0x15,uVar34 | uVar69 * 0x800);
  uVar43 = local_3d0._4_4_ + (uint)(0xffefffff < uVar52);
  uVar47 = uVar44 | uVar61 * 0x800;
  uVar56 = iVar85 + (uint)(0xffefffff < uVar41);
  uVar39 = iVar64 + (uint)(0xffefffff < uVar54);
  uVar37 = uVar54 + 0x100000 >> 0x15;
  uVar93 = uVar41 + 0x100000 >> 0x15;
  uVar51 = uVar40 + uVar92;
  uVar35 = uVar37 | uVar39 * 0x800;
  iVar49 = (int)((ulonglong)uVar103 >> 0x20) + (int)((ulonglong)lVar14 >> 0x20) +
           ((int)uVar83 >> 0x15) + (uint)CARRY4(uVar40,uVar92);
  uVar103 = VectorSub(CONCAT44(iVar50,uVar33),local_3a8,8);
  uVar40 = uVar52 + 0x100000 >> 0x15;
  uVar83 = uVar40 | uVar43 * 0x800;
  uVar33 = uVar93 | uVar56 * 0x800;
  local_398 = CONCAT44(((int)uVar61 >> 0x15) << 0x15 | uVar61 & 0x1fffff,uVar44 << 0x15);
  uVar111 = VectorSub(local_388,local_3a0,8);
  local_3a8 = CONCAT44(((int)uVar43 >> 0x15) << 0x15 | uVar43 & 0x1fffff,uVar40 << 0x15);
  uVar112 = VectorAdd(uVar103,local_3b0,8);
  local_3b8._0_4_ = (uint)uVar104;
  local_3b8._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar103 = VectorSub(local_3f0,
                      CONCAT44(((int)uVar69 >> 0x15) << 0x15 | uVar69 & 0x1fffff,uVar34 << 0x15),8);
  bVar98 = CARRY4(uVar47,(uint)local_3b8);
  iVar50 = uVar47 + (uint)local_3b8;
  iVar66 = ((int)uVar61 >> 0x15) + local_3b8._4_4_;
  local_3e8 = (uint)uVar112;
  local_3c8._0_4_ = (uint)uVar101;
  local_3c8._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  uVar101 = VectorSub(local_410,local_398,8);
  iVar55 = (uint)local_3c8 + uVar83;
  iVar63 = local_3c8._4_4_ + ((int)uVar43 >> 0x15) + (uint)CARRY4((uint)local_3c8,uVar83);
  local_338._0_4_ = (uint)uVar105;
  local_338._4_4_ = (int)((ulonglong)uVar105 >> 0x20);
  uVar104 = VectorSub(local_420,local_3a8,8);
  uVar34 = (uint)local_338 + uVar33;
  local_338._4_4_ = local_338._4_4_ + ((int)uVar56 >> 0x15) + (uint)CARRY4((uint)local_338,uVar33);
  uVar44 = uVar41 + uVar93 * -0x200000;
  local_3b0._0_4_ = (uint)uVar111;
  local_3b0._4_4_ = (int)((ulonglong)uVar111 >> 0x20);
  uVar33 = uVar35 + (uint)local_3b0;
  iVar45 = ((int)uVar39 >> 0x15) + local_3b0._4_4_ + (uint)CARRY4(uVar35,(uint)local_3b0);
  uVar69 = iVar49 + (uint)(0xffefffff < uVar51);
  uVar40 = uVar51 + 0x100000 >> 0x15;
  uVar83 = uVar40 | uVar69 * 0x800;
  uVar43 = uVar44 + uVar83;
  iVar53 = ((iVar85 - (((int)uVar56 >> 0x15) << 0x15 | uVar56 & 0x1fffff)) -
           (uint)(uVar41 < uVar93 * 0x200000)) + ((int)uVar69 >> 0x15) + (uint)CARRY4(uVar44,uVar83)
  ;
  uVar41 = uVar51 + uVar40 * -0x200000;
  iVar62 = (iVar49 - (((int)uVar69 >> 0x15) << 0x15 | uVar69 & 0x1fffff)) -
           (uint)(uVar51 < uVar40 * 0x200000);
  uVar69 = uVar54 + uVar37 * -0x200000;
  iVar49 = (iVar64 - (((int)uVar39 >> 0x15) << 0x15 | uVar39 & 0x1fffff)) -
           (uint)(uVar54 < uVar37 * 0x200000);
  local_3f8._4_4_ = (int)((ulonglong)uVar34 * 0xa2c13 >> 0x20);
  local_3d0._4_4_ = (int)((ulonglong)uVar34 * 0x9fb67 >> 0x20);
  local_3f8._0_4_ = (uint)((ulonglong)uVar34 * 0xa2c13);
  local_3f8 = CONCAT44(local_338._4_4_ * 0xa2c13 + local_3f8._4_4_,(uint)local_3f8);
  local_400._4_4_ = (int)((ulonglong)uVar34 * 0x72d18 >> 0x20);
  uVar105 = VectorAdd(local_3f8,local_350,8);
  local_3d0._0_4_ = (uint)((ulonglong)uVar34 * 0x9fb67);
  local_3d0 = CONCAT44(local_338._4_4_ * 0x9fb67 + local_3d0._4_4_,(uint)local_3d0);
  local_400._0_4_ = (uint)((ulonglong)uVar34 * 0x72d18);
  local_400 = CONCAT44(local_338._4_4_ * 0x72d18 + local_400._4_4_,(uint)local_400);
  uVar104 = VectorAdd(local_3d0,uVar104,8);
  uVar102 = VectorAdd(local_400,uVar102,8);
  lVar11 = (ulonglong)uVar43 * 0xa2c13 + CONCAT44(iVar53 * 0xa2c13,uVar70 + uVar59);
  uVar40 = (uint)lVar11;
  local_3c8._4_4_ = (int)((ulonglong)uVar43 * 0x72d18 >> 0x20);
  local_3c8._0_4_ = (uint)((ulonglong)uVar43 * 0x72d18);
  local_3c8 = CONCAT44(iVar53 * 0x72d18 + local_3c8._4_4_,(uint)local_3c8);
  local_3c0._4_4_ = (int)((ulonglong)uVar43 * 0x9fb67 >> 0x20);
  local_3a8._4_4_ = (int)((ulonglong)uVar41 * 0x72d18 >> 0x20);
  uVar105 = VectorAdd(local_3c8,uVar105,8);
  local_3c0._0_4_ = (uint)((ulonglong)uVar43 * 0x9fb67);
  local_3c0 = CONCAT44(iVar53 * 0x9fb67 + local_3c0._4_4_,(uint)local_3c0);
  iVar65 = iVar62 * 0x72d18 + local_3a8._4_4_;
  local_3a8._0_4_ = (uint)((ulonglong)uVar41 * 0x72d18);
  uVar102 = VectorAdd(local_3c0,uVar102,8);
  local_3a0._4_4_ = (int)((ulonglong)uVar41 * 0x9fb67 >> 0x20);
  bVar99 = CARRY4((uint)local_3a8,uVar40);
  local_3a8._0_4_ = (uint)local_3a8 + uVar40;
  local_398._4_4_ = (int)((ulonglong)uVar41 * 0x215d1 >> 0x20);
  local_378._0_4_ = (undefined4)((ulonglong)uVar34 * 0x215d1);
  local_378 = CONCAT44(local_338._4_4_ * 0x215d1 + (int)((ulonglong)uVar34 * 0x215d1 >> 0x20),
                       (undefined4)local_378);
  local_398._0_4_ = (uint)((ulonglong)uVar41 * 0x215d1);
  local_398 = CONCAT44(iVar62 * 0x215d1 + local_398._4_4_,(uint)local_398);
  local_3b8._4_4_ = (int)((ulonglong)uVar43 * 0x215d1 >> 0x20);
  local_3a0._0_4_ = (uint)((ulonglong)uVar41 * 0x9fb67);
  local_3a0 = CONCAT44(iVar62 * 0x9fb67 + local_3a0._4_4_,(uint)local_3a0);
  local_3b8._0_4_ = (uint)((ulonglong)uVar43 * 0x215d1);
  uVar101 = VectorAdd(local_378,uVar101,8);
  lVar1 = (uVar112 & 0xffffffff) * 0xa2c13;
  lVar2 = (uVar112 & 0xffffffff) * 0x9fb67;
  local_3b0._4_4_ = (int)((ulonglong)uVar41 * 0xa2c13 >> 0x20);
  uVar105 = VectorAdd(local_3a0,uVar105,8);
  local_388._4_4_ = (int)((ulonglong)uVar33 * 0x9fb67 >> 0x20);
  local_3b0._0_4_ = (uint)((ulonglong)uVar41 * 0xa2c13);
  iVar85 = iVar45 * 0x9fb67 + local_388._4_4_;
  local_388._0_4_ = (uint)((ulonglong)uVar33 * 0x9fb67);
  local_3d0._4_4_ = (int)((ulonglong)uVar33 * 0xa2c13 >> 0x20);
  lVar3 = (uVar112 & 0xffffffff) * 0x215d1;
  local_3d0._0_4_ = (uint)((ulonglong)uVar33 * 0xa2c13);
  local_3d0 = CONCAT44(iVar45 * 0xa2c13 + local_3d0._4_4_,(uint)local_3d0);
  local_318 = (uint)uVar106;
  iStack_314 = (int)((ulonglong)uVar106 >> 0x20);
  local_320 = CONCAT44(iVar62 * 0xa2c13 + local_3b0._4_4_ +
                       iStack_314 + (uint)CARRY4((uint)local_3b0,local_318),
                       (uint)local_3b0 + local_318);
  bVar100 = CARRY4((uint)local_388,(uint)local_3a8);
  iVar64 = (uint)local_388 + (uint)local_3a8;
  local_400._0_4_ = (uint)((ulonglong)uVar43 * 0xfff0c653);
  local_400 = CONCAT44(iVar53 * -0xf39ad + -uVar43 + (int)((ulonglong)uVar43 * 0xfff0c653 >> 0x20),
                       (uint)local_400);
  uVar106 = VectorAdd(local_3d0,uVar109,8);
  uVar104 = VectorAdd(local_400,uVar104,8);
  uVar104 = VectorAdd(local_398,uVar104,8);
  local_388._0_4_ = (uint)((ulonglong)uVar41 * 0xfff0c653);
  local_388 = CONCAT44(iVar62 * -0xf39ad + -uVar41 + (int)((ulonglong)uVar41 * 0xfff0c653 >> 0x20),
                       (uint)local_388);
  lVar18 = (ulonglong)uVar34 * 0xfff0c653 + CONCAT44(local_338._4_4_ * -0xf39ad + -uVar34,iVar55) +
           CONCAT44(iVar63,(uint)local_3b8);
  uVar102 = VectorAdd(local_388,uVar102,8);
  lVar4 = (ulonglong)uVar34 * 0xfff59083 + CONCAT44(local_338._4_4_ * -0xa6f7d + -uVar34,iVar50);
  iVar55 = iVar66 + (uint)bVar98 + (int)((ulonglong)lVar4 >> 0x20);
  uVar40 = (uint)lVar4;
  local_350._0_4_ = (undefined4)uVar101;
  local_350._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  uVar39 = (uint)((ulonglong)uVar33 * 0xfff59083);
  lVar14 = (ulonglong)uVar43 * 0xfff59083 +
           CONCAT44(iVar53 * -0xa6f7d + -uVar43,(undefined4)local_350);
  uVar43 = (uint)lVar14;
  local_370._0_4_ = (uint)uVar104;
  local_370._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar34 = (uint)local_370 + uVar39;
  local_380._4_4_ = (int)((ulonglong)uVar33 * 0x215d1 >> 0x20);
  local_380._0_4_ = (undefined4)((ulonglong)uVar33 * 0x215d1);
  local_380 = CONCAT44(iVar45 * 0x215d1 + local_380._4_4_,(undefined4)local_380);
  local_390._4_4_ = (int)((ulonglong)uVar33 * 0x72d18 >> 0x20);
  local_390._0_4_ = (uint)((ulonglong)uVar33 * 0x72d18);
  local_390 = CONCAT44(iVar45 * 0x72d18 + local_390._4_4_,(uint)local_390);
  local_300._0_4_ = (undefined4)uVar105;
  local_300._4_4_ = (int)((ulonglong)uVar105 >> 0x20);
  lVar17 = (ulonglong)uVar33 * 0xfff0c653 +
           CONCAT44(iVar45 * -0xf39ad + -uVar33,(undefined4)local_300);
  local_3c8._4_4_ = (int)((ulonglong)uVar69 * 0xa2c13 >> 0x20);
  local_3c8._0_4_ = (uint)((ulonglong)uVar69 * 0xa2c13);
  local_3c8 = CONCAT44(iVar49 * 0xa2c13 + local_3c8._4_4_,(uint)local_3c8);
  lVar4 = (ulonglong)uVar41 * 0xfff59083 + CONCAT44(iVar62 * -0xa6f7d + -uVar41,(int)lVar18);
  iVar50 = iVar53 * 0x215d1 + local_3b8._4_4_ + (int)((ulonglong)lVar18 >> 0x20) +
           (int)((ulonglong)lVar4 >> 0x20);
  uVar41 = (uint)lVar4;
  uVar101 = VectorAdd(local_380,uVar102,8);
  local_3c0._4_4_ = (int)((ulonglong)uVar69 * 0x72d18 >> 0x20);
  local_3c0._0_4_ = (uint)((ulonglong)uVar69 * 0x72d18);
  lVar4 = (uVar112 & 0xffffffff) * 0x72d18;
  iStack_3e4 = (int)(uVar112 >> 0x20);
  local_3a8._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  uVar102 = VectorAdd(local_390,local_320,8);
  local_3a8._0_4_ = (uint)lVar1;
  local_3a8 = CONCAT44(iStack_3e4 * 0xa2c13 + local_3a8._4_4_,(uint)local_3a8);
  uVar104 = VectorAdd(local_3c8,uVar110,8);
  local_318 = (uint)uVar106;
  iStack_314 = (int)((ulonglong)uVar106 >> 0x20);
  local_3a0._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  local_3a0._0_4_ = (uint)lVar2;
  uVar105 = VectorAdd(local_3a8,
                      CONCAT44((iVar72 - iVar36) - (uint)(uVar42 < uVar84 * 0x200000),
                               uVar42 + uVar84 * -0x200000),8);
  local_378._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  uVar37 = (uint)local_3a0 + (uint)local_3c0 + local_318;
  iVar66 = iStack_3e4 * 0x9fb67 + local_3a0._4_4_ +
           iVar49 * 0x72d18 + local_3c0._4_4_ + iStack_314 + (uint)CARRY4((uint)local_3c0,local_318)
           + (uint)CARRY4((uint)local_3a0,(uint)local_3c0 + local_318);
  local_3c0 = CONCAT44(iVar66,uVar37);
  local_378._0_4_ = (undefined4)lVar3;
  local_3d0._4_4_ = (int)((ulonglong)uVar69 * 0x9fb67 >> 0x20);
  lVar1 = (ulonglong)uVar69 * 0xfff0c653 + CONCAT44(iVar49 * -0xf39ad + -uVar69,iVar64) +
          CONCAT44(iVar85 + iVar65 + ((iVar46 - (((int)uVar48 >> 0x15) << 0x15 | uVar48 & 0x1fffff))
                                     - (uint)(uVar89 < uVar38 * 0x200000)) +
                                     ((int)uVar71 >> 0x15) + (uint)CARRY4(uVar70,uVar59) +
                                     (int)((ulonglong)lVar11 >> 0x20) + (uint)bVar99 + (uint)bVar100
                   ,(undefined4)local_378);
  iVar36 = iStack_3e4 * 0x215d1 + local_378._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar42 = (uint)lVar1;
  local_3d0._0_4_ = (uint)((ulonglong)uVar69 * 0x9fb67);
  local_3d0 = CONCAT44(iVar49 * 0x9fb67 + local_3d0._4_4_,(uint)local_3d0);
  local_380._0_4_ = (undefined4)uVar101;
  local_380._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  lVar1 = (ulonglong)uVar69 * 0xfff59083 +
          CONCAT44(iVar49 * -0xa6f7d + -uVar69,(undefined4)local_380);
  local_380._4_4_ = local_380._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar83 = (uint)lVar1;
  lVar2 = (ulonglong)uVar69 * 0x215d1 + CONCAT44(iVar49 * 0x215d1,(int)lVar17);
  uVar101 = VectorAdd(local_3d0,uVar102,8);
  local_420._4_4_ = (int)((ulonglong)lVar4 >> 0x20);
  local_420._0_4_ = (uint)lVar4;
  local_420 = CONCAT44(iStack_3e4 * 0x72d18 + local_420._4_4_,(uint)local_420);
  lVar1 = (uVar112 & 0xffffffff) * 0xfff0c653;
  uVar51 = iVar36 + (uint)(0xffefffff < uVar42);
  uVar69 = uVar42 + 0x100000 >> 0x15;
  uVar70 = uVar69 | uVar51 * 0x800;
  uVar44 = iVar66 + (uint)(0xffefffff < uVar37);
  local_410._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
  uVar52 = uVar37 + 0x100000 >> 0x15;
  local_410._0_4_ = (uint)lVar1;
  local_410 = CONCAT44(iStack_3e4 * -0xf39ad + -local_3e8 + local_410._4_4_,(uint)local_410);
  uVar61 = local_380._4_4_ + (uint)(0xffefffff < uVar83);
  local_3c8._0_4_ = (uint)uVar105;
  local_3c8._4_4_ = (int)((ulonglong)uVar105 >> 0x20);
  uVar48 = uVar83 + 0x100000 >> 0x15;
  uVar54 = uVar52 | uVar44 * 0x800;
  uVar47 = uVar48 | uVar61 * 0x800;
  uVar38 = local_3c8._4_4_ + (uint)(0xffefffff < (uint)local_3c8);
  uVar37 = (uint)local_3c8 + 0x100000 >> 0x15;
  lVar1 = (uVar112 & 0xffffffff) * 0xfff59083 +
          CONCAT44(iStack_3e4 * -0xa6f7d + -local_3e8,(int)lVar2);
  uVar92 = (uint)lVar1;
  uVar35 = uVar37 | uVar38 * 0x800;
  uVar102 = VectorAdd(local_420,uVar104,8);
  local_3a8 = CONCAT44(((int)uVar51 >> 0x15) << 0x15 | uVar51 & 0x1fffff,uVar69 << 0x15);
  local_3a0 = CONCAT44(((int)uVar44 >> 0x15) << 0x15 | uVar44 & 0x1fffff,uVar52 << 0x15);
  uVar101 = VectorAdd(local_410,uVar101,8);
  local_390 = CONCAT44(((int)uVar61 >> 0x15) << 0x15 | uVar61 & 0x1fffff,uVar48 << 0x15);
  local_3b0 = CONCAT44(((int)uVar38 >> 0x15) << 0x15 | uVar38 & 0x1fffff,uVar37 << 0x15);
  uVar69 = uVar92 + uVar70;
  iVar72 = local_300._4_4_ + (int)((ulonglong)lVar17 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20) +
           (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar51 >> 0x15) + (uint)CARRY4(uVar92,uVar70);
  local_410._0_4_ = (uint)uVar101;
  local_410._4_4_ = (int)((ulonglong)uVar101 >> 0x20);
  uVar101 = VectorSub(CONCAT44(iVar36,uVar42),local_3a8,8);
  uVar42 = uVar54 + (uint)local_410;
  iVar66 = ((int)uVar44 >> 0x15) + local_410._4_4_ + (uint)CARRY4(uVar54,(uint)local_410);
  local_410 = CONCAT44(iVar66,uVar42);
  uVar104 = VectorSub(local_3c0,local_3a0,8);
  uVar70 = uVar47 + uVar34;
  iVar45 = ((int)uVar61 >> 0x15) +
           local_370._4_4_ +
           (int)((ulonglong)uVar33 * 0xfff59083 >> 0x20) + iVar45 * -0xa6f7d + -uVar33 +
           (uint)CARRY4((uint)local_370,uVar39) + (uint)CARRY4(uVar47,uVar34);
  local_420._0_4_ = (uint)uVar102;
  local_420._4_4_ = (int)((ulonglong)uVar102 >> 0x20);
  uVar102 = VectorSub(CONCAT44(local_380._4_4_,uVar83),local_390,8);
  uVar47 = (uint)local_420 + uVar35;
  local_420._4_4_ = local_420._4_4_ + ((int)uVar38 >> 0x15) + (uint)CARRY4((uint)local_420,uVar35);
  uVar105 = VectorSub(uVar105,local_3b0,8);
  uVar34 = iVar50 + (uint)(0xffefffff < uVar41);
  uVar83 = uVar41 + 0x100000 >> 0x15;
  uVar33 = uVar83 | uVar34 * 0x800;
  local_388 = CONCAT44(((int)uVar34 >> 0x15) << 0x15 | uVar34 & 0x1fffff,uVar83 << 0x15);
  uVar39 = iVar55 + (uint)(0xffefffff < uVar40);
  uVar93 = uVar43 + uVar33;
  uVar35 = uVar40 + 0x100000 >> 0x15;
  iVar36 = local_350._4_4_ + (int)((ulonglong)lVar14 >> 0x20) +
           ((int)uVar34 >> 0x15) + (uint)CARRY4(uVar43,uVar33);
  local_3b0 = CONCAT44(iVar72,uVar69);
  uVar51 = iVar72 + (uint)(0xffefffff < uVar69);
  uVar38 = uVar35 | uVar39 * 0x800;
  local_3a0 = CONCAT44(iVar45,uVar70);
  uVar37 = iVar66 + (uint)(0xffefffff < uVar42);
  uVar83 = iVar45 + (uint)(0xffefffff < uVar70);
  local_380 = CONCAT44(((int)uVar39 >> 0x15) << 0x15 | uVar39 & 0x1fffff,uVar35 << 0x15);
  uVar43 = uVar69 + 0x100000 >> 0x15;
  uVar35 = uVar43 | uVar51 * 0x800;
  uVar34 = uVar42 + 0x100000 >> 0x15;
  uVar69 = uVar70 + 0x100000 >> 0x15;
  local_3d0 = CONCAT44((int)uVar37 >> 0x15,uVar34 | uVar37 * 0x800);
  local_2f8 = (uint)uVar103;
  iStack_2f4 = (int)((ulonglong)uVar103 >> 0x20);
  uVar70 = uVar69 | uVar83 * 0x800;
  uVar33 = local_420._4_4_ + (uint)(0xffefffff < uVar47);
  uVar92 = iVar36 + (uint)(0xffefffff < uVar93);
  uVar56 = local_2f8 + uVar38;
  iStack_2f4 = iStack_2f4 + ((int)uVar39 >> 0x15) + (uint)CARRY4(local_2f8,uVar38);
  uVar42 = uVar47 + 0x100000 >> 0x15;
  uVar38 = uVar93 + 0x100000 >> 0x15;
  uVar103 = VectorSub(CONCAT44(iVar50,uVar41),local_388,8);
  local_378 = CONCAT44(((int)uVar51 >> 0x15) << 0x15 | uVar51 & 0x1fffff,uVar43 << 0x15);
  uVar43 = uVar42 | uVar33 * 0x800;
  uVar41 = uVar38 | uVar92 * 0x800;
  uVar106 = VectorSub(CONCAT44(iVar55,uVar40),local_380,8);
  local_370 = CONCAT44(((int)uVar83 >> 0x15) << 0x15 | uVar83 & 0x1fffff,uVar69 << 0x15);
  local_390._0_4_ = (uint)uVar102;
  local_390._4_4_ = (int)((ulonglong)uVar102 >> 0x20);
  uVar69 = uVar35 + (uint)local_390;
  iVar50 = local_390._4_4_ + (uint)CARRY4(uVar35,(uint)local_390);
  uVar102 = VectorSub(local_3b0,local_378,8);
  uVar101 = VectorAdd(uVar101,local_3d0,8);
  local_3f0._0_4_ = (uint)uVar103;
  local_3f0._4_4_ = (int)((ulonglong)uVar103 >> 0x20);
  uVar103 = VectorSub(local_410,
                      CONCAT44(((int)uVar37 >> 0x15) << 0x15 | uVar37 & 0x1fffff,uVar34 << 0x15),8);
  uVar34 = uVar70 + (uint)local_3f0;
  local_3b8._0_4_ = (uint)uVar104;
  local_3b8._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar104 = VectorSub(local_3a0,local_370,8);
  uVar44 = (uint)local_3b8 + uVar43;
  local_408._0_4_ = (uint)uVar106;
  local_408._4_4_ = (uint)((ulonglong)uVar106 >> 0x20);
  bVar98 = CARRY4((uint)local_408,uVar41);
  uVar41 = (uint)local_408 + uVar41;
  iVar72 = local_408._4_4_ + ((int)uVar92 >> 0x15);
  uVar76 = iStack_2f4 + (uint)(0xffefffff < uVar56);
  uVar57 = uVar56 + 0x100000 >> 0x15;
  uVar48 = uVar57 | uVar76 * 0x800;
  iVar66 = (int)uVar76 >> 0x15;
  uVar86 = uVar56 + uVar57 * -0x200000;
  uVar37 = uVar93 + uVar38 * -0x200000;
  uVar40 = (uint)((ulonglong)uVar48 * 0x9fb67);
  local_3c0._0_4_ = (uint)uVar105;
  local_3c0._4_4_ = (int)((ulonglong)uVar105 >> 0x20);
  lVar1 = (ulonglong)uVar48 * 0xa2c13 + CONCAT44(iVar66 * 0xa2c13,(uint)local_3c0);
  uVar87 = (uint)lVar1;
  uVar95 = local_3c0._4_4_ + (int)((ulonglong)lVar1 >> 0x20);
  uVar39 = uVar87 >> 0x15;
  uVar35 = uVar44 + uVar40;
  lVar1 = (ulonglong)uVar48 * 0x72d18 + CONCAT44(iVar66 * 0x72d18,uVar47 + uVar42 * -0x200000) +
          CONCAT44((local_420._4_4_ - (((int)uVar33 >> 0x15) << 0x15 | uVar33 & 0x1fffff)) -
                   (uint)(uVar47 < uVar42 * 0x200000),uVar39 | uVar95 * 0x800);
  uVar88 = (uint)lVar1;
  uVar96 = ((int)uVar95 >> 0x15) + (int)((ulonglong)lVar1 >> 0x20);
  uVar77 = uVar88 >> 0x15;
  local_408._4_4_ = (uint)((ulonglong)uVar48 * 0x215d1 >> 0x20);
  uVar42 = uVar77 | uVar96 * 0x800;
  local_408._0_4_ = (uint)((ulonglong)uVar48 * 0x215d1);
  local_408 = CONCAT44(iVar66 * 0x215d1 + local_408._4_4_,(uint)local_408);
  uVar52 = uVar35 + uVar42;
  local_410._4_4_ = (int)((ulonglong)uVar48 * 0xfff0c653 >> 0x20);
  uVar58 = local_3b8._4_4_ + ((int)uVar33 >> 0x15) + (uint)CARRY4((uint)local_3b8,uVar43) +
           iVar66 * 0x9fb67 + (int)((ulonglong)uVar48 * 0x9fb67 >> 0x20) +
           (uint)CARRY4(uVar44,uVar40) + ((int)uVar96 >> 0x15) + (uint)CARRY4(uVar35,uVar42);
  local_410._0_4_ = (uint)((ulonglong)uVar48 * 0xfff0c653);
  local_3b0._0_4_ = (uint)uVar103;
  local_3b0._4_4_ = (int)((ulonglong)uVar103 >> 0x20);
  uVar42 = uVar52 >> 0x15;
  uVar40 = uVar42 | uVar58 * 0x800;
  uVar59 = (uint)local_410 + (uint)local_3b0 + uVar40;
  uVar78 = local_410._4_4_ + iVar66 * -0xf39ad + -uVar48 +
           local_3b0._4_4_ + (uint)CARRY4((uint)local_410,(uint)local_3b0) +
           ((int)uVar58 >> 0x15) + (uint)CARRY4((uint)local_410 + (uint)local_3b0,uVar40);
  uVar101 = VectorAdd(local_408,uVar101,8);
  uVar40 = uVar88 + uVar77 * -0x200000;
  local_390._0_4_ = (uint)uVar102;
  local_390._4_4_ = (int)((ulonglong)uVar102 >> 0x20);
  uVar44 = uVar59 >> 0x15;
  uVar33 = uVar44 | uVar78 * 0x800;
  uVar43 = (uint)uVar101 + uVar33;
  uVar33 = (int)((ulonglong)uVar101 >> 0x20) +
           ((int)uVar78 >> 0x15) + (uint)CARRY4((uint)uVar101,uVar33);
  uVar60 = uVar52 + uVar42 * -0x200000;
  uVar67 = uVar59 + uVar44 * -0x200000;
  uVar35 = uVar43 >> 0x15;
  lVar1 = (ulonglong)uVar48 * 0xfff59083 + CONCAT44(iVar66 * -0xa6f7d + -uVar48,(uint)local_390) +
          CONCAT44(local_390._4_4_,uVar35 | uVar33 * 0x800);
  uVar68 = (uint)lVar1;
  uVar79 = ((int)uVar33 >> 0x15) + (int)((ulonglong)lVar1 >> 0x20);
  uVar71 = uVar68 >> 0x15;
  local_390 = CONCAT44((uVar33 - (((int)uVar33 >> 0x15) << 0x15 | uVar33 & 0x1fffff)) -
                       (uint)(uVar43 < uVar35 * 0x200000),uVar43 + uVar35 * -0x200000);
  uVar43 = uVar71 | uVar79 * 0x800;
  uVar48 = uVar69 + uVar43;
  uVar54 = ((int)uVar51 >> 0x15) + iVar50 + ((int)uVar79 >> 0x15) + (uint)CARRY4(uVar69,uVar43);
  uVar47 = uVar68 + uVar71 * -0x200000;
  local_3a8._0_4_ = (uint)uVar104;
  local_3a8._4_4_ = (int)((ulonglong)uVar104 >> 0x20);
  uVar51 = uVar48 >> 0x15;
  uVar43 = uVar51 | uVar54 * 0x800;
  uVar89 = (uint)local_3a8 + uVar43;
  uVar97 = local_3a8._4_4_ + ((int)uVar54 >> 0x15) + (uint)CARRY4((uint)local_3a8,uVar43);
  uVar73 = uVar48 + uVar51 * -0x200000;
  uVar35 = uVar89 >> 0x15;
  uVar43 = uVar35 | uVar97 * 0x800;
  uVar80 = uVar34 + uVar43;
  uVar90 = ((int)uVar83 >> 0x15) + local_3f0._4_4_ + (uint)CARRY4(uVar70,(uint)local_3f0) +
           ((int)uVar97 >> 0x15) + (uint)CARRY4(uVar34,uVar43);
  uVar61 = uVar80 >> 0x15;
  uVar82 = uVar89 + uVar35 * -0x200000;
  uVar43 = uVar61 | uVar90 * 0x800;
  uVar74 = uVar37 + uVar43;
  uVar81 = ((iVar36 - (((int)uVar92 >> 0x15) << 0x15 | uVar92 & 0x1fffff)) -
           (uint)(uVar93 < uVar38 * 0x200000)) + ((int)uVar90 >> 0x15) + (uint)CARRY4(uVar37,uVar43)
  ;
  uVar75 = uVar74 >> 0x15;
  uVar84 = uVar80 + uVar61 * -0x200000;
  uVar43 = uVar75 | uVar81 * 0x800;
  uVar69 = uVar41 + uVar43;
  uVar70 = iVar72 + (uint)bVar98 + ((int)uVar81 >> 0x15) + (uint)CARRY4(uVar41,uVar43);
  uVar43 = uVar69 >> 0x15;
  uVar92 = uVar74 + uVar75 * -0x200000;
  uVar41 = uVar43 | uVar70 * 0x800;
  uVar91 = uVar86 + uVar41;
  iVar72 = ((iStack_2f4 - (iVar66 << 0x15 | uVar76 & 0x1fffff)) - (uint)(uVar56 < uVar57 * 0x200000)
           ) + ((int)uVar70 >> 0x15) + (uint)CARRY4(uVar86,uVar41);
  iVar66 = iVar72 >> 0x15;
  uVar93 = uVar69 + uVar43 * -0x200000;
  uVar56 = uVar91 >> 0x15;
  uVar57 = uVar56 | iVar72 * 0x800;
  lVar1 = (ulonglong)uVar57 * 0xa2c13 + CONCAT44(iVar66 * 0xa2c13,uVar87 + uVar39 * -0x200000);
  uVar76 = (uint)lVar1;
  local_410._4_4_ = (int)((ulonglong)uVar57 * 0x9fb67 >> 0x20);
  iVar72 = ((uVar95 - (((int)uVar95 >> 0x15) << 0x15 | uVar95 & 0x1fffff)) -
           (uint)(uVar87 < uVar39 * 0x200000)) + (int)((ulonglong)lVar1 >> 0x20);
  iStack_414 = (int)((ulonglong)uVar57 * 0xfff0c653 >> 0x20);
  local_410._0_4_ = (uint)((ulonglong)uVar57 * 0x9fb67);
  local_420._4_4_ = (int)((ulonglong)uVar57 * 0x72d18 >> 0x20);
  local_418 = (uint)((ulonglong)uVar57 * 0xfff0c653);
  local_420._0_4_ = (uint)((ulonglong)uVar57 * 0x72d18);
  uVar41 = local_418 + uVar67;
  local_408._4_4_ = (uint)((ulonglong)uVar57 * 0x215d1 >> 0x20);
  local_408._0_4_ = (uint)((ulonglong)uVar57 * 0x215d1);
  local_408 = CONCAT44(iVar66 * 0x215d1 + local_408._4_4_,(uint)local_408);
  uVar38 = (uint)local_410 + uVar60;
  uVar34 = (uint)local_420 + uVar40;
  uVar83 = uVar76 >> 0x15;
  uVar33 = uVar83 | iVar72 * 0x800;
  uVar101 = VectorAdd(local_408,local_390,8);
  uVar37 = (uint)((ulonglong)uVar57 * 0xfff59083);
  uVar39 = uVar34 + uVar33;
  iVar50 = iVar66 * 0x72d18 + local_420._4_4_ +
           ((uVar96 - (((int)uVar96 >> 0x15) << 0x15 | uVar96 & 0x1fffff)) -
           (uint)(uVar88 < uVar77 * 0x200000)) + (uint)CARRY4((uint)local_420,uVar40) +
           (iVar72 >> 0x15) + (uint)CARRY4(uVar34,uVar33);
  uVar40 = uVar47 + uVar37;
  iVar72 = uVar76 + uVar83 * -0x200000;
  uVar83 = uVar39 >> 0x15;
  uVar33 = uVar83 | iVar50 * 0x800;
  uVar34 = uVar38 + uVar33;
  local_3f8._0_1_ = (undefined1)iVar72;
  iVar50 = iVar66 * 0x9fb67 + local_410._4_4_ +
           ((uVar58 - (((int)uVar58 >> 0x15) << 0x15 | uVar58 & 0x1fffff)) -
           (uint)(uVar52 < uVar42 * 0x200000)) + (uint)CARRY4((uint)local_410,uVar60) +
           (iVar50 >> 0x15) + (uint)CARRY4(uVar38,uVar33);
  *(undefined1 *)((int)param_1 + 0x20) = (undefined1)local_3f8;
  uVar39 = uVar39 + uVar83 * -0x200000;
  uVar42 = uVar34 >> 0x15;
  uVar83 = uVar42 | iVar50 * 0x800;
  uVar33 = uVar41 + uVar83;
  iVar50 = iStack_414 + iVar66 * -0xf39ad + -uVar57 +
           ((uVar78 - (((int)uVar78 >> 0x15) << 0x15 | uVar78 & 0x1fffff)) -
           (uint)(uVar59 < uVar44 * 0x200000)) + (uint)CARRY4(local_418,uVar67) +
           (iVar50 >> 0x15) + (uint)CARRY4(uVar41,uVar83);
  uVar41 = uVar33 >> 0x15;
  uVar34 = uVar34 + uVar42 * -0x200000;
  uVar42 = uVar41 | iVar50 * 0x800;
  uVar38 = (uint)uVar101 + uVar42;
  iVar50 = (int)((ulonglong)uVar101 >> 0x20) + (iVar50 >> 0x15) + (uint)CARRY4((uint)uVar101,uVar42)
  ;
  uVar33 = uVar33 + uVar41 * -0x200000;
  uVar42 = uVar38 >> 0x15;
  uVar41 = uVar42 | iVar50 * 0x800;
  uVar83 = uVar40 + uVar41;
  iVar66 = ((uVar79 - (((int)uVar79 >> 0x15) << 0x15 | uVar79 & 0x1fffff)) -
           (uint)(uVar68 < uVar71 * 0x200000)) +
           (int)((ulonglong)uVar57 * 0xfff59083 >> 0x20) + iVar66 * -0xa6f7d + -uVar57 +
           (uint)CARRY4(uVar47,uVar37) + (iVar50 >> 0x15) + (uint)CARRY4(uVar40,uVar41);
  uVar38 = uVar38 + uVar42 * -0x200000;
  uVar42 = uVar83 >> 0x15;
  uVar40 = uVar42 | iVar66 * 0x800;
  uVar41 = uVar73 + uVar40;
  iVar66 = ((uVar54 - (((int)uVar54 >> 0x15) << 0x15 | uVar54 & 0x1fffff)) -
           (uint)(uVar48 < uVar51 * 0x200000)) + (iVar66 >> 0x15) + (uint)CARRY4(uVar73,uVar40);
  uVar83 = uVar83 + uVar42 * -0x200000;
  uVar40 = uVar41 >> 0x15;
  uVar42 = uVar40 | iVar66 * 0x800;
  uVar44 = uVar82 + uVar42;
  iVar66 = ((uVar97 - (((int)uVar97 >> 0x15) << 0x15 | uVar97 & 0x1fffff)) -
           (uint)(uVar89 < uVar35 * 0x200000)) + (iVar66 >> 0x15) + (uint)CARRY4(uVar82,uVar42);
  uVar42 = uVar44 >> 0x15 | iVar66 * 0x800;
  uVar41 = uVar41 + uVar40 * -0x200000;
  uVar40 = uVar84 + uVar42;
  iVar66 = ((uVar90 - (((int)uVar90 >> 0x15) << 0x15 | uVar90 & 0x1fffff)) -
           (uint)(uVar80 < uVar61 * 0x200000)) + (iVar66 >> 0x15) + (uint)CARRY4(uVar84,uVar42);
  uVar42 = uVar40 >> 0x15;
  uVar35 = uVar42 | iVar66 * 0x800;
  uVar37 = uVar92 + uVar35;
  iVar50 = ((uVar81 - (((int)uVar81 >> 0x15) << 0x15 | uVar81 & 0x1fffff)) -
           (uint)(uVar74 < uVar75 * 0x200000)) + (iVar66 >> 0x15) + (uint)CARRY4(uVar92,uVar35);
  iVar66 = uVar40 + uVar42 * -0x200000;
  uVar42 = uVar37 >> 0x15;
  uVar40 = uVar42 | iVar50 * 0x800;
  uVar35 = uVar40 + uVar93;
  uVar37 = uVar37 + uVar42 * -0x200000;
  uVar42 = uVar35 >> 0x15;
  uVar40 = uVar91 + uVar56 * -0x200000 +
           (uVar42 | ((iVar50 >> 0x15) +
                     ((uVar70 - (uVar70 & 0x1fffff)) - (uint)(uVar69 < uVar43 * 0x200000)) +
                     (uint)CARRY4(uVar40,uVar93)) * 0x800);
  uVar35 = uVar35 + uVar42 * -0x200000;
  local_3d0._0_1_ = (undefined1)((uint)iVar72 >> 8);
  *(undefined1 *)((int)param_1 + 0x21) = (undefined1)local_3d0;
  *(byte *)((int)param_1 + 0x22) = (byte)((uint)iVar72 >> 0x10) | (char)uVar39 * ' ';
  *(byte *)((int)param_1 + 0x32) = (byte)(uVar41 >> 0x12) | (char)uVar44 * '\b';
  *(byte *)((int)param_1 + 0x2f) = (byte)(uVar83 >> 0xf) | (char)uVar41 * '@';
  *(byte *)((int)param_1 + 0x2d) = (byte)(uVar38 >> 0x14) | (char)uVar83 * '\x02';
  *(byte *)((int)param_1 + 0x2a) = (byte)(uVar33 >> 0x11) | (char)uVar38 * '\x10';
  local_360 = (undefined1)(uVar83 >> 7);
  *(byte *)((int)param_1 + 0x27) = (byte)(uVar34 >> 0xe) | (char)uVar33 * -0x80;
  *(undefined1 *)((int)param_1 + 0x2e) = local_360;
  *(byte *)((int)param_1 + 0x25) = (byte)(uVar39 >> 0x13) | (char)uVar34 * '\x04';
  local_3a8._0_1_ = (undefined1)(uVar34 >> 6);
  local_3c0._0_1_ = (undefined1)(uVar39 >> 3);
  *(undefined1 *)((int)param_1 + 0x26) = (undefined1)local_3a8;
  *(undefined1 *)((int)param_1 + 0x23) = (undefined1)local_3c0;
  local_398._0_1_ = (undefined1)(uVar33 >> 1);
  local_3b8._0_1_ = (undefined1)(uVar39 >> 0xb);
  *(undefined1 *)((int)param_1 + 0x24) = (undefined1)local_3b8;
  *(undefined1 *)((int)param_1 + 0x28) = (undefined1)local_398;
  local_390._0_1_ = (undefined1)(uVar33 >> 9);
  local_378._0_1_ = (undefined1)(uVar38 >> 4);
  *(undefined1 *)((int)param_1 + 0x29) = (undefined1)local_390;
  *(undefined1 *)((int)param_1 + 0x2b) = (undefined1)local_378;
  local_350._0_1_ = (undefined1)(uVar41 >> 2);
  local_370._0_1_ = (undefined1)(uVar38 >> 0xc);
  *(undefined1 *)((int)param_1 + 0x30) = (undefined1)local_350;
  local_3e8._0_1_ = (undefined1)iVar66;
  *(undefined1 *)((int)param_1 + 0x2c) = (undefined1)local_370;
  local_388._0_1_ = (undefined1)(uVar41 >> 10);
  *(undefined1 *)((int)param_1 + 0x35) = (undefined1)local_3e8;
  local_340._0_1_ = (undefined1)(uVar44 >> 5);
  *(byte *)((int)param_1 + 0x3a) = (byte)(uVar37 >> 0x13) | (char)uVar35 * '\x04';
  local_408._0_1_ = (undefined1)(uVar37 >> 0xb);
  *(undefined1 *)((int)param_1 + 0x33) = (undefined1)local_340;
  local_420._0_1_ = (undefined1)(uVar44 >> 0xd);
  *(byte *)((int)param_1 + 0x37) = (byte)((uint)iVar66 >> 0x10) | (char)uVar37 * ' ';
  *(undefined1 *)((int)param_1 + 0x39) = (undefined1)local_408;
  local_410._0_1_ = (undefined1)(uVar37 >> 3);
  local_400._0_1_ = (undefined1)(uVar40 >> 1);
  *(undefined1 *)((int)param_1 + 0x34) = (undefined1)local_420;
  local_418._0_1_ = (undefined1)((uint)iVar66 >> 8);
  *(undefined1 *)((int)param_1 + 0x38) = (undefined1)local_410;
  *(undefined1 *)((int)param_1 + 0x3d) = (undefined1)local_400;
  *(undefined1 *)((int)param_1 + 0x31) = (undefined1)local_388;
  *(undefined1 *)((int)param_1 + 0x36) = (undefined1)local_418;
  *(byte *)((int)param_1 + 0x3c) = (byte)(uVar35 >> 0xe) | (char)uVar40 * -0x80;
  *(char *)((int)param_1 + 0x3b) = (char)(uVar35 >> 6);
  *(char *)((int)param_1 + 0x3e) = (char)(uVar40 >> 9);
  *(char *)((int)param_1 + 0x3f) = (char)(uVar40 >> 0x11);
  OPENSSL_cleanse(&SStack_100,0xd8);
  OPENSSL_cleanse(&local_220,0x40);
  OPENSSL_cleanse(&local_260,0x40);
  return 1;
}
