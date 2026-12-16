// 功能：实现 EVP_PBE_scrypt：处理相关业务逻辑；调用 undefined1、FUN_00171828、ERR_put_error、CARRY4、CRYPTO_malloc，使用字符串 "crypto/evp/pbe_scrypt.c"，并访问全局量 LAB_0010fcb8，根据条件分支处理。
// 名称：EVP_PBE_scrypt
// 地址：0x10f618
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
EVP_PBE_scrypt(char *param_1,int param_2,uchar *param_3,int param_4,uint param_5,uint param_6,
              uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,int param_12,
              int param_13)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  ushort uVar6;
  uint3 uVar7;
  byte *pbVar8;
  uchar *out;
  EVP_MD *pEVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  uint *puVar19;
  uint *puVar18;
  uint uVar20;
  uint uVar21;
  undefined8 *puVar22;
  int extraout_r2;
  int iVar23;
  uint *puVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  undefined8 *puVar35;
  int iVar36;
  undefined1 (*pauVar37) [16];
  undefined1 *puVar38;
  undefined8 *puVar39;
  int *piVar40;
  undefined1 (*pauVar41) [16];
  undefined8 *puVar42;
  bool bVar43;
  bool bVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  longlong lVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_q8 [16];
  undefined1 in_q9 [16];
  undefined1 auVar52 [16];
  undefined1 in_q10 [16];
  undefined1 in_q11 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined8 uVar62;
  undefined1 auStackY_178 [128];

  piVar40 = (int *)(auStackY_178 + 0x80);
  if ((param_7 != 0 || param_8 != 0) &&
      ((param_6 != 0 || 1 < param_5) && (param_9 != 0 || param_10 != 0))) {
    if ((param_6 & (param_6 - 1) + (uint)(param_5 != 0)) != 0 || (param_5 & param_5 - 1) != 0) {
      return 0;
    }
    uVar62 = FUN_00171828(0x3fffffff,0,param_7,param_8);
    uVar14 = (uint)((ulonglong)uVar62 >> 0x20);
    bVar43 = param_10 <= uVar14;
    if (uVar14 == param_10) {
      bVar43 = param_9 <= (uint)uVar62;
    }
    if (!bVar43) {
      iVar34 = 0xae;
LAB_0010fcb8:
      ERR_put_error(6,0xb5,0xac,"crypto/evp/pbe_scrypt.c",iVar34);
      return 0;
    }
    if (((param_8 & 0xfffffff) == 0 && param_7 >> 0x1c == 0) && param_7 << 4 < 0x40) {
      uVar14 = param_7 * 0x10;
      uVar25 = 0 << (uVar14 & 0xff) | 1 << (uVar14 - 0x20 & 0xff) |
               1U >> (param_7 * -0x10 + 0x20 & 0xff);
      bVar43 = uVar25 <= param_6;
      if (param_6 == uVar25) {
        bVar43 = (uint)(1 << (uVar14 & 0xff)) <= param_5;
      }
      if (bVar43) {
        iVar34 = 0xb9;
        goto LAB_0010fcb8;
      }
    }
    uVar14 = (uint)((ulonglong)param_7 * (ulonglong)param_9);
    uVar25 = ((int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
             param_9 * param_8 + param_7 * param_10) * 0x80 | uVar14 >> 0x19;
    uVar14 = uVar14 * 0x80;
    if (uVar25 == 0 && uVar14 < 0x80000000) {
      uVar62 = FUN_00171828(0xffffffff,0x1ffffff,param_7,param_8);
      uVar15 = (uint)((ulonglong)uVar62 >> 0x20);
      uVar20 = param_5 + 2;
      param_6 = param_6 + (0xfffffffd < param_5);
      bVar43 = param_6 <= uVar15;
      if (uVar15 == param_6) {
        bVar43 = uVar20 <= (uint)uVar62;
      }
      if (bVar43) {
        uVar21 = (uint)((ulonglong)uVar20 * (ulonglong)param_7);
        uVar20 = ((int)((ulonglong)uVar20 * (ulonglong)param_7 >> 0x20) +
                 param_7 * param_6 + uVar20 * param_8) * 0x80 | uVar21 >> 0x19;
        uVar21 = uVar21 * 0x80;
        uVar15 = ~uVar20;
        bVar43 = uVar25 <= uVar15;
        if (uVar15 == uVar25) {
          bVar43 = uVar14 <= ~uVar21;
        }
        if (bVar43) {
          if (param_12 == 0 && param_11 == 0) {
            param_11 = 0x2000000;
          }
          else if (param_12 != 0) {
            param_11 = 0xffffffff;
          }
          iVar34 = uVar25 + uVar20 + (uint)CARRY4(uVar14,uVar21);
          bVar43 = iVar34 == 0;
          if (iVar34 == 0) {
            bVar43 = uVar14 + uVar21 <= param_11;
          }
          if (bVar43) {
            if (param_13 == 0) {
              return 1;
            }
            out = CRYPTO_malloc(uVar14 + uVar21,"crypto/evp/pbe_scrypt.c",0xf0);
            if (out == (uchar *)0x0) {
              ERR_put_error(6,0xb5,0x41,"crypto/evp/pbe_scrypt.c",0xf2);
              return 0;
            }
            pEVar9 = EVP_sha256();
            iVar34 = PKCS5_PBKDF2_HMAC(param_1,param_2,param_3,param_4,1,pEVar9,uVar14,out);
            if (iVar34 != 0) {
              auVar48._8_8_ = 0;
              auVar48._0_8_ = in_q8._8_8_;
              auVar49 = auVar48 << 0x40;
              iVar34 = param_7 * 0x80;
              pauVar41 = (undefined1 (*) [16])(out + uVar14);
              piVar40 = (int *)(auStackY_178 + 0x80);
              do {
                if (*(int *)((int)piVar40 + 0x14) == 0 && *(int *)((int)piVar40 + 0x10) == 0) {
                  iVar36 = *(int *)((int)piVar40 + 0x2c);
                }
                else {
                  if (*(int *)((int)piVar40 + 0x8c) == 0 && *(uint *)((int)piVar40 + 0x88) < 0xf ||
                      *(int *)((int)piVar40 + 0x38) + -0x40 < *(int *)((int)piVar40 + 0xa0) &&
                      *(int *)((int)piVar40 + 0x18) < *(int *)((int)piVar40 + 0x38)) {
                    uVar14 = 0;
                    iVar36 = 0;
                    uVar25 = *(uint *)((int)piVar40 + 0x10);
                    iVar28 = *(int *)((int)piVar40 + 0x14);
                    puVar13 = *(uint **)((int)piVar40 + 0x2c);
                    pbVar8 = *(byte **)((int)piVar40 + 0x30);
                    do {
                      bVar5 = *pbVar8;
                      bVar43 = 0xfffffffe < uVar14;
                      uVar14 = uVar14 + 1;
                      iVar36 = iVar36 + (uint)bVar43;
                      *puVar13 = (uint)bVar5;
                      uVar6 = CONCAT11(pbVar8[1],bVar5);
                      *puVar13 = (uint)uVar6;
                      uVar7 = CONCAT12(pbVar8[2],uVar6);
                      *puVar13 = (uint)uVar7;
                      *puVar13 = CONCAT13(pbVar8[3],uVar7);
                      puVar13 = puVar13 + 1;
                      pbVar8 = pbVar8 + 4;
                    } while (iVar28 != iVar36 || uVar25 != uVar14);
                  }
                  else {
                    auVar51._8_8_ = 0;
                    auVar51._0_8_ = auVar49._8_8_;
                    auVar49 = auVar51 << 0x40;
                    puVar26 = *(undefined8 **)((int)piVar40 + 0xa4);
                    puVar38 = *(undefined1 **)((int)piVar40 + 0x30);
                    *(int *)((int)piVar40 + 0x78) = iVar34;
                    *(undefined1 (**) [16])((int)piVar40 + 0x7c) = pauVar41;
                    iVar34 = 0;
                    uVar14 = 0;
                    puVar17 = puVar26;
                    puVar22 = puVar26;
                    puVar27 = puVar26;
                    do {
                      puVar1 = (undefined1 *)0x370;
                      puVar2 = (undefined1 *)0x380;
                      puVar3 = (undefined1 *)0x390;
                      puVar4 = (undefined1 *)0x3a0;
                      lVar47 = 8;
                      puVar10 = puVar26;
                      puVar26 = puVar17;
                      puVar17 = puVar22;
                      puVar22 = puVar27;
                      puVar46 = puVar38;
                      puVar45 = puVar38;
                      while( true ) {
                        *puVar1 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar2 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar3 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar4 = *puVar45;
                        puVar45 = puVar45 + 1;
                        lVar47 = lVar47 + -1;
                        if (lVar47 == 0) break;
                        puVar1 = puVar1 + 1;
                        puVar2 = puVar2 + 1;
                        puVar3 = puVar3 + 1;
                        puVar4 = puVar4 + 1;
                      }
                      puVar45 = puVar38 + 0x20;
                      puVar42 = puVar27 + 4;
                      puVar39 = puVar27 + 6;
                      puVar35 = puVar17 + 4;
                      bVar43 = 0xfffffffe < uVar14;
                      uVar14 = uVar14 + 1;
                      puVar38 = puVar46 + 0x40;
                      iVar34 = iVar34 + (uint)bVar43;
                      puVar27 = puVar27 + 8;
                      puVar1 = (undefined1 *)0x378;
                      puVar2 = (undefined1 *)0x388;
                      puVar3 = (undefined1 *)0x398;
                      puVar4 = (undefined1 *)0x3a8;
                      lVar47 = 8;
                      while( true ) {
                        *puVar1 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar2 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar3 = *puVar45;
                        puVar45 = puVar45 + 1;
                        *puVar4 = *puVar45;
                        puVar45 = puVar45 + 1;
                        lVar47 = lVar47 + -1;
                        if (lVar47 == 0) break;
                        puVar1 = puVar1 + 1;
                        puVar2 = puVar2 + 1;
                        puVar3 = puVar3 + 1;
                        puVar4 = puVar4 + 1;
                      }
                      auVar54 = VectorCopyLong(auVar49._0_8_,1,1);
                      auVar58 = VectorShiftLongLeft(in_q9._0_8_,1);
                      auVar49 = VectorCopyLong(auVar49._8_8_,1,1);
                      auVar60 = VectorCopyLong(in_q11._0_8_,1,1);
                      auVar48 = VectorCopyLong(in_q11._8_8_,1,1);
                      auVar51 = VectorCopyLong(in_q10._0_8_,1,1);
                      auVar53 = VectorCopyLong(in_q10._8_8_,1,1);
                      in_q10 = VectorCopyLong(auVar54._0_8_,2,1);
                      auVar55 = VectorCopyLong(auVar54._8_8_,2,1);
                      auVar57 = VectorShiftLongLeft(in_q9._8_8_,1);
                      *puVar22 = in_q10._0_8_;
                      puVar22[1] = in_q10._8_8_;
                      auVar50 = VectorCopyLong(auVar60._0_8_,2,1);
                      puVar22[2] = auVar55._0_8_;
                      puVar22[3] = auVar55._8_8_;
                      auVar55 = VectorCopyLong(auVar49._0_8_,2,1);
                      auVar52 = VectorCopyLong(auVar60._8_8_,2,1);
                      auVar61 = VectorCopyLong(auVar48._0_8_,2,1);
                      auVar60 = VectorCopyLong(auVar48._8_8_,2,1);
                      *puVar42 = auVar55._0_8_;
                      puVar42[1] = auVar55._8_8_;
                      auVar55 = VectorCopyLong(SUB168(auVar58 | auVar54,0),2,1);
                      auVar59 = VectorCopyLong(SUB168(auVar58 | auVar54,8),2,1);
                      auVar48 = VectorShiftLongLeft(auVar51._0_8_,2);
                      auVar51 = VectorShiftLongLeft(auVar51._8_8_,2);
                      auVar56 = VectorShiftLongLeft(auVar53._0_8_,2);
                      auVar58 = VectorCopyLong(SUB168(auVar57 | auVar49,0),2,1);
                      auVar54 = VectorCopyLong(auVar49._8_8_,2,1);
                      auVar57 = VectorCopyLong(SUB168(auVar57 | auVar49,8),2,1);
                      in_q11 = VectorShiftLongLeft(auVar53._8_8_,2);
                      auVar48 = auVar48 | auVar55;
                      *puVar39 = auVar54._0_8_;
                      puVar39[1] = auVar54._8_8_;
                      auVar51 = auVar51 | auVar59;
                      auVar56 = auVar56 | auVar58;
                      *puVar17 = auVar55._0_8_;
                      puVar17[1] = auVar55._8_8_;
                      in_q11 = in_q11 | auVar57;
                      puVar22 = puVar17 + 8;
                      auVar54 = VectorShiftLeft(auVar50,0x18,0x20,0);
                      puVar17[2] = auVar59._0_8_;
                      puVar17[3] = auVar59._8_8_;
                      in_q9 = VectorShiftLeft(auVar52,0x18,0x20,0);
                      auVar50 = VectorShiftLeft(auVar61,0x18,0x20,0);
                      *puVar35 = auVar58._0_8_;
                      puVar35[1] = auVar58._8_8_;
                      auVar49 = VectorShiftLeft(auVar60,0x18,0x20,0);
                      puVar17[6] = auVar57._0_8_;
                      puVar17[7] = auVar57._8_8_;
                      in_q9 = in_q9 | auVar51;
                      *puVar26 = auVar48._0_8_;
                      puVar26[1] = auVar48._8_8_;
                      auVar49 = auVar49 | in_q11;
                      puVar17 = puVar26 + 8;
                      puVar26[2] = auVar51._0_8_;
                      puVar26[3] = auVar51._8_8_;
                      puVar26[4] = auVar56._0_8_;
                      puVar26[5] = auVar56._8_8_;
                      puVar26[6] = in_q11._0_8_;
                      puVar26[7] = in_q11._8_8_;
                      puVar26 = puVar10 + 8;
                      *puVar10 = SUB168(auVar54 | auVar48,0);
                      puVar10[1] = SUB168(auVar54 | auVar48,8);
                      puVar10[2] = in_q9._0_8_;
                      puVar10[3] = in_q9._8_8_;
                      puVar10[4] = SUB168(auVar50 | auVar56,0);
                      puVar10[5] = SUB168(auVar50 | auVar56,8);
                      puVar10[6] = auVar49._0_8_;
                      puVar10[7] = auVar49._8_8_;
                    } while (*(int *)((int)piVar40 + 0x44) != iVar34 ||
                             *(uint *)((int)piVar40 + 0x40) != uVar14);
                    iVar34 = *(int *)((int)piVar40 + 0x78);
                    pauVar41 = *(undefined1 (**) [16])((int)piVar40 + 0x7c);
                  }
                  iVar36 = *(int *)((int)piVar40 + 0x98);
                }
                uVar14 = 1;
                uVar25 = 0;
                do {
                  bVar43 = 0xfffffffe < uVar14;
                  uVar14 = uVar14 + 1;
                  uVar25 = uVar25 + bVar43;
                  FUN_0010f184(iVar36,iVar36 - iVar34,param_7,param_8);
                  iVar36 = iVar36 + iVar34;
                  bVar43 = (uint)piVar40[0x3f] <= uVar25;
                  if (uVar25 == piVar40[0x3f]) {
                    bVar43 = (uint)piVar40[0x3e] <= uVar14;
                  }
                } while (!bVar43);
                iVar36 = piVar40[6];
                uVar14 = 0;
                FUN_0010f184(pauVar41,piVar40[0x24],param_7,param_8);
                piVar40[0x1f] = iVar34;
                piVar40[0x20] = (int)pauVar41;
                uVar15 = piVar40[0x3e];
                uVar20 = piVar40[0x3f];
                uVar25 = 0;
                do {
                  FUN_00171828(*(undefined4 *)piVar40[0x14],0,uVar15,uVar20);
                  iVar28 = piVar40[0xb];
                  iVar34 = extraout_r2 * piVar40[0x13] * 0x80;
                  if (piVar40[4] != 0 || piVar40[5] != 0) {
                    iVar16 = piVar40[0x15];
                    iVar11 = piVar40[0x16];
                    iVar29 = iVar34 + piVar40[6];
                    iVar23 = iVar34 + iVar36 + 0x10;
                    bVar44 = SBORROW4(iVar11,iVar29);
                    iVar32 = iVar11 - iVar29;
                    bVar43 = iVar11 == iVar29;
                    if (iVar29 < iVar11) {
                      bVar44 = SBORROW4(iVar23,iVar16);
                      iVar32 = iVar23 - iVar16;
                      bVar43 = iVar23 == iVar16;
                    }
                    uVar21 = (uint)(bVar43 || iVar32 < 0 != bVar44) & piVar40[0x17];
                    if (piVar40[9] == 0 && (uint)piVar40[8] < 5) {
                      uVar21 = 0;
                    }
                    if (uVar21 == 0) {
                      puVar13 = (uint *)(pauVar41[-1] + 0xc);
                      piVar40[0x1e] = piVar40[7] + -4;
                      iVar32 = piVar40[0x21];
                      puVar24 = (uint *)piVar40[0x1e];
                      puVar18 = (uint *)(iVar28 + iVar34);
                      do {
                        puVar19 = puVar18 + 1;
                        puVar13 = puVar13 + 1;
                        puVar24 = puVar24 + 1;
                        *puVar24 = *puVar13 ^ *puVar18;
                        puVar18 = puVar19;
                      } while ((uint *)(iVar28 + iVar34 + iVar32) != puVar19);
                    }
                    else {
                      puVar17 = (undefined8 *)piVar40[0x19];
                      pauVar30 = (undefined1 (*) [16])(iVar29 + piVar40[10]);
                      pauVar37 = pauVar41;
                      do {
                        auVar49 = *pauVar37;
                        pauVar37 = pauVar37 + 1;
                        pauVar12 = (undefined1 (*) [16])piVar40[0x18];
                        in_q9 = *pauVar30;
                        pauVar30 = pauVar30 + 1;
                        auVar49 = auVar49 ^ in_q9;
                        *puVar17 = auVar49._0_8_;
                        puVar17[1] = auVar49._8_8_;
                        puVar17 = puVar17 + 2;
                      } while (pauVar37 != pauVar12);
                    }
                  }
                  bVar43 = 0xfffffffe < uVar14;
                  uVar14 = uVar14 + 1;
                  uVar25 = uVar25 + bVar43;
                  FUN_0010f184(pauVar41,piVar40[7],param_7,param_8);
                  bVar43 = uVar20 <= uVar25;
                  if (uVar25 == uVar20) {
                    bVar43 = uVar15 <= uVar14;
                  }
                } while (!bVar43);
                iVar34 = piVar40[0x1f];
                pauVar37 = (undefined1 (*) [16])piVar40[0x20];
                if (piVar40[5] != 0 || piVar40[4] != 0) {
                  if (piVar40[9] == 0 && (uint)piVar40[8] < 0xf ||
                      piVar40[0xe] + -0x40 < piVar40[0x25] + 0x40 && piVar40[0x27] < piVar40[0xe]) {
                    iVar36 = piVar40[0x21];
                    puVar38 = (undefined1 *)piVar40[0xc];
                    do {
                      puVar1 = *pauVar37;
                      uVar33 = *(undefined4 *)*pauVar37;
                      *puVar38 = (char)uVar33;
                      puVar38[1] = (char)((uint)uVar33 >> 8);
                      puVar38[2] = (char)((uint)uVar33 >> 0x10);
                      puVar38[3] = (char)((uint)uVar33 >> 0x18);
                      pauVar37 = (undefined1 (*) [16])(puVar1 + 4);
                      puVar38 = puVar38 + 4;
                    } while ((undefined1 (*) [16])(*pauVar41 + iVar36) !=
                             (undefined1 (*) [16])(puVar1 + 4));
                  }
                  else {
                    iVar36 = piVar40[0x2a];
                    puVar38 = (undefined1 *)piVar40[0xc];
                    do {
                      pauVar30 = pauVar37 + 2;
                      auVar48 = *pauVar37;
                      pauVar31 = pauVar37 + 1;
                      pauVar12 = pauVar37 + 3;
                      pauVar37 = pauVar37 + 4;
                      auVar49 = *pauVar31;
                      auVar55 = VectorUnsignedFixedToFloat(auVar48,0x10);
                      auVar54 = VectorUnsignedFixedToFloat(auVar48,0x18);
                      auVar51 = *pauVar30;
                      auVar58._0_8_ = VectorCopyNarrow(auVar48,4);
                      auVar58._8_8_ = VectorCopyNarrow(auVar49,4);
                      auVar60 = VectorUnsignedFixedToFloat(auVar49,0x10);
                      auVar48 = *pauVar12;
                      auVar53 = VectorUnsignedFixedToFloat(auVar49,0x18);
                      auVar50 = VectorShiftRight(auVar58,8);
                      auVar52._0_8_ = VectorCopyNarrow(auVar51,4);
                      auVar52._8_8_ = VectorCopyNarrow(auVar48,4);
                      auVar55._0_8_ = VectorCopyNarrow(auVar55,4);
                      auVar55._8_8_ = VectorCopyNarrow(auVar60,4);
                      auVar49._0_8_ = VectorCopyNarrow(auVar58,2);
                      auVar49._8_8_ = VectorCopyNarrow(auVar52,2);
                      auVar58 = VectorUnsignedFixedToFloat(auVar51,0x10);
                      auVar60 = VectorShiftRight(auVar52,8);
                      auVar54._0_8_ = VectorCopyNarrow(auVar54,4);
                      auVar54._8_8_ = VectorCopyNarrow(auVar53,4);
                      auVar52 = VectorUnsignedFixedToFloat(auVar48,0x10);
                      auVar51 = VectorUnsignedFixedToFloat(auVar51,0x18);
                      auVar48 = VectorUnsignedFixedToFloat(auVar48,0x18);
                      in_q9._0_8_ = VectorCopyNarrow(auVar50,2);
                      in_q9._8_8_ = VectorCopyNarrow(auVar60,2);
                      auVar50._0_8_ = VectorCopyNarrow(auVar58,4);
                      auVar50._8_8_ = VectorCopyNarrow(auVar52,4);
                      in_q10._0_8_ = VectorCopyNarrow(auVar55,2);
                      in_q10._8_8_ = VectorCopyNarrow(auVar50,2);
                      auVar60._0_8_ = VectorCopyNarrow(auVar51,4);
                      auVar60._8_8_ = VectorCopyNarrow(auVar48,4);
                      in_q11._0_8_ = VectorCopyNarrow(auVar54,2);
                      in_q11._8_8_ = VectorCopyNarrow(auVar60,2);
                      puVar1 = (undefined1 *)0x370;
                      puVar2 = (undefined1 *)0x380;
                      puVar3 = (undefined1 *)0x390;
                      puVar4 = (undefined1 *)0x3a0;
                      lVar47 = 8;
                      puVar46 = puVar38;
                      while( true ) {
                        *puVar46 = *puVar1;
                        puVar46[1] = *puVar2;
                        puVar46[2] = *puVar3;
                        puVar46[3] = *puVar4;
                        puVar46 = puVar46 + 4;
                        lVar47 = lVar47 + -1;
                        if (lVar47 == 0) break;
                        puVar1 = puVar1 + 1;
                        puVar2 = puVar2 + 1;
                        puVar3 = puVar3 + 1;
                        puVar4 = puVar4 + 1;
                      }
                      puVar46 = puVar38 + 0x20;
                      puVar1 = (undefined1 *)0x378;
                      puVar2 = (undefined1 *)0x388;
                      puVar3 = (undefined1 *)0x398;
                      puVar4 = (undefined1 *)0x3a8;
                      lVar47 = 8;
                      while( true ) {
                        *puVar46 = *puVar1;
                        puVar46[1] = *puVar2;
                        puVar46[2] = *puVar3;
                        puVar46[3] = *puVar4;
                        puVar46 = puVar46 + 4;
                        lVar47 = lVar47 + -1;
                        if (lVar47 == 0) break;
                        puVar1 = puVar1 + 1;
                        puVar2 = puVar2 + 1;
                        puVar3 = puVar3 + 1;
                        puVar4 = puVar4 + 1;
                      }
                      puVar38 = puVar38 + 0x40;
                    } while ((undefined1 (*) [16])(*pauVar41 + iVar36) != pauVar37);
                  }
                }
                uVar14 = piVar40[0x1c] + 1;
                uVar25 = piVar40[0x1d] + (uint)(0xfffffffe < (uint)piVar40[0x1c]);
                piVar40[0x1c] = uVar14;
                piVar40[0x1d] = uVar25;
                bVar43 = (uint)piVar40[0x43] <= uVar25;
                if (uVar25 == piVar40[0x43]) {
                  bVar43 = (uint)piVar40[0x42] <= uVar14;
                }
                piVar40[0xc] = piVar40[0xc] + iVar34;
                piVar40[0xe] = piVar40[0xe] + iVar34;
              } while (!bVar43);
              pEVar9 = EVP_sha256();
              uVar33 = 1;
              piVar40[3] = piVar40[0x46];
              piVar40[2] = piVar40[0x47];
              *piVar40 = 1;
              piVar40[1] = (int)pEVar9;
              iVar34 = PKCS5_PBKDF2_HMAC((char *)piVar40[0xf],piVar40[0x12],(uchar *)piVar40[10],
                                         piVar40[0x1a],*piVar40,(EVP_MD *)piVar40[1],piVar40[2],
                                         (uchar *)piVar40[3]);
              if (iVar34 != 0) goto LAB_0010fca0;
            }
            *piVar40 = 0x105;
            uVar33 = 0;
            ERR_put_error(6,0xb5,0xb5,"crypto/evp/pbe_scrypt.c",*piVar40);
LAB_0010fca0:
            CRYPTO_clear_free(*(undefined4 *)((int)piVar40 + 0x28),
                              *(undefined4 *)((int)piVar40 + 0xac),"crypto/evp/pbe_scrypt.c",0x107);
            return uVar33;
          }
          iVar34 = 0xe8;
        }
        else {
          iVar34 = 0xdc;
        }
      }
      else {
        iVar34 = 0xd5;
      }
    }
    else {
      iVar34 = 0xcb;
    }
    ERR_put_error(6,0xb5,0xac,"crypto/evp/pbe_scrypt.c",iVar34);
  }
  return 0;
}
