// 功能：实现 tjEncodeYUVPlanes：转换、编码或序列化数据；调用 builtin_strncpy、memcpy、_setjmp、putenv、FUN_0003f168，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjEncodeYUVPlanes
// 地址：0x3fba0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjEncodeYUVPlanes(int *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int *param_7,int param_8,uint param_9,uint param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  void *pvVar13;
  undefined8 *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  size_t sVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint *puVar26;
  size_t __size;
  int iVar27;
  uint *puVar28;
  uint uVar29;
  uint *puVar30;
  size_t sVar31;
  int iVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  size_t sVar38;
  bool bVar39;
  bool bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 local_184;
  int local_17c;
  undefined8 *local_178;
  int local_16c;
  int *local_160;
  uint local_11c;
  uint local_118 [20];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_a0 [31];

  local_184 = 0;
  local_178 = (undefined8 *)0x0;
  if (param_1 == (int *)0x0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  param_1[0x157] = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_118[0] = 0;
  local_118[1] = 0;
  local_118[2] = 0;
  local_118[3] = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_118[10] = 0;
  local_118[0xb] = 0;
  local_118[0xc] = 0;
  local_118[0xd] = 0;
  local_b8 = 0;
  local_a0[10] = 0;
  local_a0[0xb] = 0;
  local_a0[0xc] = 0;
  local_a0[0xd] = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_118[4] = 0;
  local_118[5] = 0;
  local_118[6] = 0;
  local_118[7] = 0;
  local_118[8] = 0;
  local_118[9] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[8] = 0;
  local_a0[9] = 0;
  local_118[0xe] = 0;
  local_118[0xf] = 0;
  local_118[0x10] = 0;
  local_118[0x11] = 0;
  local_118[0x12] = 0;
  local_118[0x13] = 0;
  local_a0[0xe] = 0;
  local_a0[0xf] = 0;
  local_a0[0x10] = 0;
  local_a0[0x11] = 0;
  local_a0[0x12] = 0;
  local_a0[0x13] = 0;
  if (-1 < param_1[0x158] << 0x1f) {
    local_184 = 0xffffffff;
    memcpy(s_No_error_000621c8,
           "tjEncodeYUVPlanes(): Instance has not been initialized for compression",0x47);
    goto LAB_0003fc64;
  }
  iVar10 = 0;
  if (param_2 != 0) {
    iVar10 = param_3;
  }
  if (((((param_2 == 0 || param_3 == 0) || iVar10 < 0) || ((int)param_5 < 1 || param_4 < 0)) ||
      (0xb < param_6 || param_7 == (int *)0x0)) ||
     (((*param_7 == 0 || (5 < param_9)) ||
      ((param_9 != 3 && ((param_7[1] == 0 || (param_7[2] == 0)))))))) {
    local_184 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjEncodeY",9);
    s_No_error_000621c8_9._0_1_ = 'U';
    s_No_error_000621c8_9._1_1_ = 'V';
    s_No_error_000621c8_9._2_1_ = 'P';
    DAT_000621d4._0_1_ = 'l';
    DAT_000621d4._1_1_ = 'a';
    DAT_000621d4._2_1_ = 'n';
    DAT_000621d4._3_1_ = 'e';
    DAT_000621d8._0_1_ = 's';
    DAT_000621d8._1_1_ = '(';
    DAT_000621d8._2_1_ = ')';
    DAT_000621d8._3_1_ = ':';
    DAT_000621dc._0_1_ = ' ';
    DAT_000621dc._1_1_ = 'I';
    DAT_000621dc._2_1_ = 'n';
    DAT_000621dc._3_1_ = 'v';
    DAT_000621e0._0_1_ = 'a';
    DAT_000621e0._1_1_ = 'l';
    DAT_000621e0._2_1_ = 'i';
    DAT_000621e0._3_1_ = 'd';
    DAT_000621e4._0_1_ = ' ';
    DAT_000621e4._1_1_ = 'a';
    DAT_000621e4._2_1_ = 'r';
    DAT_000621e4._3_1_ = 'g';
    DAT_000621e8._0_1_ = 'u';
    DAT_000621e8._1_1_ = 'm';
    DAT_000621e8._2_1_ = 'e';
    DAT_000621e8._3_1_ = 'n';
    DAT_000621ec = CONCAT22(DAT_000621ec._2_2_,0x74);
    goto LAB_0003fc64;
  }
  iVar10 = _setjmp((__jmp_buf_tag *)(param_1 + 0xf4));
  if (iVar10 != 0) {
    local_184 = 0xffffffff;
    goto LAB_0003fc64;
  }
  if (param_6 == 0xb) {
    local_184 = 0xffffffff;
    memcpy(s_No_error_000621c8,"tjEncodeYUVPlanes(): Cannot generate YUV images from CMYK pixels",
           0x41);
    goto LAB_0003fc64;
  }
  local_16c = param_4;
  if (param_4 == 0) {
    local_16c = *(int *)(&DAT_00051918 + param_6 * 4) * param_3;
  }
  param_1[8] = param_5;
  param_1[7] = param_3;
  if ((int)(param_10 << 0x1c) < 0) {
    putenv("JSIMD_FORCEMMX=1");
  }
  else if ((int)(param_10 << 0x1b) < 0) {
    putenv("JSIMD_FORCESSE=1");
  }
  else if ((int)(param_10 << 0x1a) < 0) {
    putenv("JSIMD_FORCESSE2=1");
  }
  iVar10 = FUN_0003f168(param_1,param_6,param_9,0xffffffff,param_10);
  if (iVar10 == -1) {
    return 0xffffffff;
  }
  if (param_1[5] != 100) {
    local_184 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjEncodeY",9);
    s_No_error_000621c8_9._0_1_ = 'U';
    s_No_error_000621c8_9._1_1_ = 'V';
    s_No_error_000621c8_9._2_1_ = 'P';
    DAT_000621d4._0_1_ = 'l';
    DAT_000621d4._1_1_ = 'a';
    DAT_000621d4._2_1_ = 'n';
    DAT_000621d4._3_1_ = 'e';
    DAT_000621d8._0_1_ = 's';
    DAT_000621d8._1_1_ = '(';
    DAT_000621d8._2_1_ = ')';
    DAT_000621d8._3_1_ = ':';
    DAT_000621dc._0_1_ = ' ';
    DAT_000621dc._1_1_ = 'l';
    DAT_000621dc._2_1_ = 'i';
    DAT_000621dc._3_1_ = 'b';
    DAT_000621e0._0_1_ = 'j';
    DAT_000621e0._1_1_ = 'p';
    DAT_000621e0._2_1_ = 'e';
    DAT_000621e0._3_1_ = 'g';
    DAT_000621e4._0_1_ = ' ';
    DAT_000621e4._1_1_ = 'A';
    DAT_000621e4._2_1_ = 'P';
    DAT_000621e4._3_1_ = 'I';
    DAT_000621e8._0_1_ = ' ';
    DAT_000621e8._1_1_ = 'i';
    DAT_000621e8._2_1_ = 's';
    DAT_000621e8._3_1_ = ' ';
    DAT_000621ec._0_1_ = 'i';
    DAT_000621ec._1_1_ = 'n';
    DAT_000621ec._2_1_ = ' ';
    DAT_000621ec._3_1_ = 't';
    DAT_000621f0._0_1_ = 'h';
    DAT_000621f0._1_1_ = 'e';
    DAT_000621f0._2_1_ = ' ';
    DAT_000621f0._3_1_ = 'w';
    DAT_000621f4._0_1_ = 'r';
    DAT_000621f4._1_1_ = 'o';
    DAT_000621f4._2_1_ = 'n';
    DAT_000621f4._3_1_ = 'g';
    DAT_000621f8._0_1_ = ' ';
    DAT_000621f8._1_1_ = 's';
    DAT_000621f8._2_1_ = 't';
    DAT_000621f8._3_1_ = 'a';
    DAT_000621fc = 0x6574;
    DAT_000621fe = 0;
    goto LAB_0003fc64;
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  FUN_0001eca8(param_1,0);
  FUN_0001504c(param_1);
  FUN_000217c4(param_1);
  (**(code **)param_1[0x58])(param_1);
  uVar35 = param_1[0x3b];
  iVar10 = param_1[0x3a];
  uVar16 = -uVar35 & (uVar35 + param_5) - 1;
  __size = uVar16 * 4;
  local_178 = malloc(__size);
  if (local_178 == (undefined8 *)0x0) {
LAB_000403cc:
    local_184 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjEncodeY",9);
    s_No_error_000621c8_9._0_1_ = 'U';
    s_No_error_000621c8_9._1_1_ = 'V';
    s_No_error_000621c8_9._2_1_ = 'P';
    DAT_000621d4._0_1_ = 'l';
    DAT_000621d4._1_1_ = 'a';
    DAT_000621d4._2_1_ = 'n';
    DAT_000621d4._3_1_ = 'e';
    DAT_000621d8._0_1_ = 's';
    DAT_000621d8._1_1_ = '(';
    DAT_000621d8._2_1_ = ')';
    DAT_000621d8._3_1_ = ':';
    DAT_000621dc._0_1_ = ' ';
    DAT_000621dc._1_1_ = 'M';
    DAT_000621dc._2_1_ = 'e';
    DAT_000621dc._3_1_ = 'm';
    DAT_000621e0._0_1_ = 'o';
    DAT_000621e0._1_1_ = 'r';
    DAT_000621e0._2_1_ = 'y';
    DAT_000621e0._3_1_ = ' ';
    DAT_000621e4._0_1_ = 'a';
    DAT_000621e4._1_1_ = 'l';
    DAT_000621e4._2_1_ = 'l';
    DAT_000621e4._3_1_ = 'o';
    DAT_000621e8._0_1_ = 'c';
    DAT_000621e8._1_1_ = 'a';
    DAT_000621e8._2_1_ = 't';
    DAT_000621e8._3_1_ = 'i';
    DAT_000621ec._0_1_ = 'o';
    DAT_000621ec._1_1_ = 'n';
    DAT_000621ec._2_1_ = ' ';
    DAT_000621ec._3_1_ = 'f';
    DAT_000621f0._0_1_ = 'a';
    DAT_000621f0._1_1_ = 'i';
    DAT_000621f0._2_1_ = 'l';
    DAT_000621f0._3_1_ = 'u';
    DAT_000621f4 = CONCAT13(DAT_000621f4._3_1_,0x6572);
    goto LAB_0003fc64;
  }
  if (0 < (int)param_5) {
    if ((param_10 & 2) == 0) {
      uVar19 = 0;
      if (2 < param_5 - 1) {
        auVar46._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar46._0_8_ = 0x400000004;
        auVar41._8_8_ = 0x300000002;
        auVar41._0_8_ = 0x100000000;
        auVar5._8_8_ = CONCAT44(local_16c,local_16c);
        auVar5._0_8_ = CONCAT44(local_16c,local_16c);
        uVar19 = 0;
        puVar14 = local_178;
        do {
          uVar19 = uVar19 + 1;
          auVar42 = VectorAdd(auVar41,*(undefined1 (*) [16])(auVar46 << 0x40 | auVar46),4);
          auVar47 = VectorMultiplyAccumulate(auVar41,auVar5,4,0);
          *puVar14 = auVar47._0_8_;
          puVar14[1] = auVar47._8_8_;
          puVar14 = puVar14 + 2;
          auVar41 = auVar42;
        } while (param_5 >> 2 != uVar19);
        uVar19 = param_5 & 0xfffffffc;
        if ((param_5 & 3) == 0) goto LAB_0003ff18;
      }
      *(uint *)((int)local_178 + uVar19 * 4) = param_2 + uVar19 * local_16c;
      if ((int)(uVar19 + 1) < (int)param_5) {
        iVar17 = uVar19 * local_16c + local_16c;
        *(int *)((int)local_178 + uVar19 * 4 + 4) = param_2 + iVar17;
        if ((int)(uVar19 + 2) < (int)param_5) {
          *(int *)((int)local_178 + uVar19 * 4 + 8) = param_2 + local_16c + iVar17;
        }
      }
    }
    else {
      if (param_5 - 1 < 3) {
        uVar19 = 0;
      }
      else {
        auVar42._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar42._0_8_ = 0x400000004;
        auVar47._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar47._0_8_ = 0xffffffffffffffff;
        auVar8._8_8_ = CONCAT44(param_5,param_5);
        auVar8._0_8_ = CONCAT44(param_5,param_5);
        auVar45._8_8_ = 0x300000002;
        auVar45._0_8_ = 0x100000000;
        auVar9._8_8_ = CONCAT44(local_16c,local_16c);
        auVar9._0_8_ = CONCAT44(local_16c,local_16c);
        uVar19 = 0;
        puVar14 = local_178;
        do {
          uVar19 = uVar19 + 1;
          auVar46 = VectorAdd(auVar45,*(undefined1 (*) [16])(auVar42 << 0x40 | auVar42),4);
          auVar45 = VectorSub(auVar8,auVar45,4);
          auVar45 = VectorAdd(auVar45,*(undefined1 (*) [16])(auVar47 << 0x40 | auVar47),4);
          auVar45 = VectorMultiplyAccumulate(auVar45,auVar9,4,0);
          *puVar14 = auVar45._0_8_;
          puVar14[1] = auVar45._8_8_;
          puVar14 = puVar14 + 2;
          auVar45 = auVar46;
        } while (param_5 >> 2 != uVar19);
        uVar19 = param_5 & 0xfffffffc;
        if ((param_5 & 3) == 0) goto LAB_0003ff18;
      }
      *(uint *)((int)local_178 + uVar19 * 4) = local_16c * ((param_5 - uVar19) + -1) + param_2;
      if ((int)(uVar19 + 1) < (int)param_5) {
        *(uint *)((int)local_178 + uVar19 * 4 + 4) =
             local_16c * ((param_5 - (uVar19 + 1)) + -1) + param_2;
        if ((int)(uVar19 + 2) < (int)param_5) {
          *(uint *)((int)local_178 + uVar19 * 4 + 8) =
               local_16c * ((param_5 - (uVar19 + 2)) + -1) + param_2;
        }
      }
    }
  }
LAB_0003ff18:
  if ((int)param_5 < (int)uVar16) {
    sVar20 = param_5 * 4;
    sVar31 = sVar20 - 4;
    iVar17 = (param_5 + 0x3fffffff) * 4;
    sVar38 = iVar17 + 4;
    puVar18 = (undefined4 *)(iVar17 + (int)local_178);
    bVar40 = SBORROW4(__size,sVar31);
    iVar17 = __size - sVar31;
    bVar39 = __size == sVar31;
    if ((int)sVar31 < (int)__size) {
      bVar40 = SBORROW4(sVar38,sVar20);
      iVar17 = sVar38 + param_5 * -4;
      bVar39 = sVar38 == sVar20;
    }
    if (~param_5 + uVar16 < 8 || !bVar39 && iVar17 < 0 == bVar40) {
      do {
        *(undefined4 *)((int)local_178 + sVar20) = *puVar18;
        sVar20 = sVar20 + 4;
      } while (__size != sVar20);
    }
    else {
      puVar21 = (undefined8 *)(sVar20 + (int)local_178);
      uVar19 = uVar16 - param_5;
      uVar11 = *(undefined4 *)((int)local_178 + (param_5 + 0x3fffffff) * 4);
      uVar3 = CONCAT44(uVar11,uVar11);
      puVar14 = puVar21 + (uVar19 >> 2) * 2;
      do {
        *puVar21 = uVar3;
        puVar21[1] = uVar3;
        puVar21 = puVar21 + 2;
      } while (puVar21 != puVar14);
      iVar17 = param_5 + (uVar19 & 0xfffffffc);
      if (((uVar19 != (uVar19 & 0xfffffffc)) &&
          (*(undefined4 *)((int)local_178 + iVar17 * 4) = *puVar18, iVar17 + 1 < (int)uVar16)) &&
         (*(undefined4 *)((int)local_178 + iVar17 * 4 + 4) = *puVar18, iVar17 + 2 < (int)uVar16)) {
        *(undefined4 *)((int)local_178 + iVar17 * 4 + 8) = *puVar18;
      }
    }
  }
  iVar17 = param_1[0xf];
  if (0 < iVar17) {
    iVar37 = param_1[0x11];
    local_160 = param_7 + -1;
    iVar32 = 0;
    local_11c = 0;
    do {
      iVar27 = *(int *)(iVar37 + 0x1c);
      iVar36 = *(int *)(iVar37 + 8);
      iVar12 = FUN_0004e488(iVar10 * iVar27 * 8,iVar36);
      uVar19 = iVar12 + 0xf;
      uVar29 = uVar19 & 0xfffffff0;
      pvVar13 = malloc(uVar35 * uVar29 + 0x10);
      local_a0[iVar32 + -0x1e] = (uint)pvVar13;
      if (pvVar13 == (void *)0x0) goto LAB_000403cc;
      puVar14 = malloc(uVar35 << 2);
      local_a0[iVar32 + -10] = (uint)puVar14;
      if (puVar14 == (undefined8 *)0x0) goto LAB_000403cc;
      if (0 < (int)uVar35) {
        uVar22 = (int)pvVar13 + 0xfU & 0xfffffff0;
        if (uVar35 - 1 < 3) {
          uVar19 = local_11c;
        }
        else {
          auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar1._0_8_ = 0x400000004;
          uVar4 = CONCAT44(uVar19,uVar19) & 0xfffffff0fffffff0;
          auVar6._8_8_ = uVar4;
          auVar6._0_8_ = uVar4;
          auVar43._8_8_ = 0x300000002;
          auVar43._0_8_ = 0x100000000;
          puVar21 = puVar14;
          do {
            auVar42 = VectorAdd(auVar43,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
            auVar47 = VectorMultiplyAccumulate(auVar43,auVar6,4,0);
            *puVar21 = auVar47._0_8_;
            puVar21[1] = auVar47._8_8_;
            puVar21 = puVar21 + 2;
            auVar43 = auVar42;
          } while (puVar21 != puVar14 + (uVar35 >> 2) * 2);
          if (uVar35 == (uVar35 & 0xfffffffc)) goto LAB_000400ce;
          uVar19 = uVar35 & 0xfffffffc;
        }
        *(uint *)((int)puVar14 + uVar19 * 4) = uVar22 + uVar29 * uVar19;
        if ((int)(uVar19 + 1) < (int)uVar35) {
          iVar12 = uVar29 * uVar19 + uVar29;
          *(uint *)((int)puVar14 + uVar19 * 4 + 4) = uVar22 + iVar12;
          if ((int)(uVar19 + 2) < (int)uVar35) {
            *(uint *)((int)puVar14 + uVar19 * 4 + 8) = uVar29 + iVar12 + uVar22;
          }
        }
      }
LAB_000400ce:
      uVar22 = *(uint *)(iVar37 + 0xc);
      uVar19 = iVar27 * 8 + 0xf;
      uVar29 = uVar19 & 0xfffffff0;
      pvVar13 = malloc(uVar22 * uVar29 + 0x10);
      local_a0[iVar32 + -0x14] = (uint)pvVar13;
      if (pvVar13 == (void *)0x0) goto LAB_000403cc;
      puVar14 = malloc(uVar22 << 2);
      local_a0[iVar32] = (uint)puVar14;
      if (puVar14 == (undefined8 *)0x0) goto LAB_000403cc;
      if (0 < (int)uVar22) {
        uVar23 = (int)pvVar13 + 0xfU & 0xfffffff0;
        if (uVar22 - 1 < 3) {
          uVar19 = local_11c;
        }
        else {
          auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar2._0_8_ = 0x400000004;
          uVar4 = CONCAT44(uVar19,uVar19) & 0xfffffff0fffffff0;
          auVar7._8_8_ = uVar4;
          auVar7._0_8_ = uVar4;
          auVar44._8_8_ = 0x300000002;
          auVar44._0_8_ = 0x100000000;
          puVar21 = puVar14;
          do {
            auVar42 = VectorAdd(auVar44,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
            auVar47 = VectorMultiplyAccumulate(auVar44,auVar7,4,0);
            *puVar21 = auVar47._0_8_;
            puVar21[1] = auVar47._8_8_;
            puVar21 = puVar21 + 2;
            auVar44 = auVar42;
          } while (puVar21 != puVar14 + (uVar22 >> 2) * 2);
          uVar19 = uVar22 & 0xfffffffc;
          if ((uVar22 & 3) == 0) goto LAB_00040198;
        }
        *(uint *)((int)puVar14 + uVar19 * 4) = uVar23 + uVar29 * uVar19;
        if ((int)(uVar19 + 1) < (int)uVar22) {
          iVar12 = uVar29 * uVar19 + uVar29;
          *(uint *)((int)puVar14 + uVar19 * 4 + 4) = uVar23 + iVar12;
          if ((int)(uVar19 + 2) < (int)uVar22) {
            *(uint *)((int)puVar14 + uVar19 * 4 + 8) = iVar12 + uVar29 + uVar23;
          }
        }
      }
LAB_00040198:
      uVar19 = FUN_0004e700(((param_3 + iVar10) - 1U & -iVar10) * iVar36,iVar10);
      local_a0[iVar32 + 0x14] = uVar19;
      iVar12 = FUN_0004e700(uVar16 * uVar22,uVar35);
      piVar15 = malloc(iVar12 * 4);
      local_a0[iVar32 + 10] = (uint)piVar15;
      if (piVar15 == (int *)0x0) goto LAB_000403cc;
      local_160 = local_160 + 1;
      iVar27 = *local_160;
      if (0 < iVar12) {
        if (param_8 == 0) {
          piVar25 = piVar15;
          do {
            piVar24 = piVar25 + 1;
            *piVar25 = iVar27;
            iVar27 = iVar27 + uVar19;
            piVar25 = piVar24;
          } while (piVar24 != piVar15 + iVar12);
        }
        else {
          uVar29 = *(uint *)(param_8 + iVar32 * 4);
          piVar25 = piVar15;
          if (uVar29 != 0) {
            uVar19 = uVar29;
          }
          do {
            piVar24 = piVar25 + 1;
            *piVar25 = iVar27;
            iVar27 = iVar27 + uVar19;
            piVar25 = piVar24;
          } while (piVar24 != piVar15 + iVar12);
        }
      }
      iVar32 = iVar32 + 1;
      iVar37 = iVar37 + 0x54;
    } while (iVar32 != iVar17);
  }
  if (0 < (int)uVar16) {
    local_17c = 0;
    do {
      (**(code **)(param_1[0x58] + 4))
                (param_1,(void *)((int)local_178 + local_17c * 4),&local_c8,0,uVar35);
      (**(code **)(param_1[0x59] + 4))(param_1,&local_c8,0,local_a0,0);
      iVar10 = param_1[0x11];
      if (0 < param_1[0xf]) {
        iVar17 = 0;
        do {
          iVar12 = *(int *)(iVar10 + 0xc);
          iVar10 = iVar10 + 0x54;
          uVar11 = FUN_0004e700(local_17c * iVar12,param_1[0x3b]);
          iVar32 = iVar17 + 10;
          iVar37 = iVar17 + 0x14;
          puVar30 = local_a0 + iVar17;
          iVar17 = iVar17 + 1;
          FUN_0003bdec(*puVar30,0,local_a0[iVar32],uVar11,iVar12,local_a0[iVar37]);
        } while (iVar17 < param_1[0xf]);
      }
      uVar35 = param_1[0x3b];
      local_17c = local_17c + uVar35;
    } while (local_17c < (int)uVar16);
  }
  param_1[0x38] = param_1[0x38] + param_5;
  thunk_FUN_0001eee0(param_1);
LAB_0003fc64:
  if (100 < param_1[5]) {
    thunk_FUN_0001eee0(param_1);
  }
  if (local_178 != (undefined8 *)0x0) {
    free(local_178);
  }
  puVar26 = local_118 + 0x13;
  puVar34 = local_a0 + 9;
  puVar33 = local_118 + 9;
  puVar30 = &local_11c;
  puVar28 = (uint *)((int)&local_a8 + 4);
  do {
    puVar26 = puVar26 + 1;
    if ((void *)*puVar26 != (void *)0x0) {
      free((void *)*puVar26);
    }
    puVar30 = puVar30 + 1;
    if ((void *)*puVar30 != (void *)0x0) {
      free((void *)*puVar30);
    }
    puVar28 = puVar28 + 1;
    if ((void *)*puVar28 != (void *)0x0) {
      free((void *)*puVar28);
    }
    puVar33 = puVar33 + 1;
    if ((void *)*puVar33 != (void *)0x0) {
      free((void *)*puVar33);
    }
    puVar34 = puVar34 + 1;
    if ((void *)*puVar34 != (void *)0x0) {
      free((void *)*puVar34);
    }
  } while (puVar26 != (uint *)((int)&local_a8 + 4));
  if (param_1[0x157] == 0) {
    return local_184;
  }
  return 0xffffffff;
}
