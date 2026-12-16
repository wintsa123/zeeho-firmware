// 功能：实现 __strtold_internal：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、strlen、__assert_fail、FUN_41da2f60、strncasecmp_l，使用字符串 "decimal_len > 0"，并访问全局量 LAB_41d9d96a，根据条件分支处理。
// 名称：__strtold_internal
// 地址：0x41d9b3fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __strtold_internal(byte *param_1,int *param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  ulonglong uVar3;
  bool bVar4;
  byte bVar5;
  size_t sVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char **ppcVar10;
  uint uVar11;
  int iVar12;
  char **extraout_r1;
  char **ppcVar13;
  char **extraout_r1_00;
  uint extraout_r2;
  ushort uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  int extraout_r3;
  byte *pbVar20;
  byte *pbVar21;
  char **ppcVar22;
  char **extraout_r3_00;
  uint uVar23;
  int *piVar24;
  int iVar25;
  char *pcVar26;
  byte *pbVar27;
  byte *pbVar28;
  char **ppcVar29;
  undefined4 *puVar30;
  char *pcVar31;
  char *pcVar32;
  char **__dest;
  byte *pbVar33;
  char *pcVar34;
  int iVar35;
  int iVar36;
  char *pcVar37;
  uint uVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar43;
  double dVar44;
  undefined4 extraout_s1;
  undefined8 uVar45;
  longlong lVar46;
  char **ppcStack_418;
  undefined8 uStack_410;
  byte *pbStack_408;
  int iStack_404;
  char *pcStack_400;
  byte *pbStack_3fc;
  char *pcStack_3f8;
  char **ppcStack_3f4;
  uint uStack_3f0;
  int iStack_3ec;
  uint uStack_3e8;
  int iStack_3e4;
  byte *pbStack_3dc;
  int iStack_3d4;
  undefined8 uStack_3d0;
  char *apcStack_3c8 [117];
  char *apcStack_1f4 [116];

  piVar24 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar15 = *piVar24;
  iVar16 = *(int *)(iVar15 + 4);
  if (param_3 == 0) {
    pcVar31 = (char *)0x0;
    pbStack_3fc = (byte *)0x0;
  }
  else {
    pcVar31 = *(char **)(iVar16 + 0x2c);
    if ((byte)(*pcVar31 - 1U) < 0xfe) {
      pbStack_3fc = *(byte **)(iVar16 + 0x28);
      if (*pbStack_3fc == 0) {
        pbStack_3fc = (byte *)0x0;
        pcVar31 = (char *)0x0;
      }
    }
    else {
      pcVar31 = (char *)0x0;
      pbStack_3fc = (byte *)0x0;
    }
  }
  pbVar17 = *(byte **)(iVar16 + 0x24);
  sVar6 = strlen((char *)pbVar17);
  if (sVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("decimal_len > 0","strtod_l.c",0x256,"____strtod_l_internal");
  }
  uStack_3d0 = 0;
  pbVar27 = param_1 + -1;
  do {
    pbVar28 = pbVar27;
    pbVar27 = pbVar28 + 1;
    uVar7 = (uint)*pbVar27;
    uVar2 = *(ushort *)(*(int *)(iVar15 + 0x34) + uVar7 * 2);
    uVar14 = uVar2 & 0x2000;
  } while ((uVar2 & 0x2000) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)pbVar28[2];
    pbVar27 = pbVar28 + 2;
    uVar14 = 1;
  }
  else if (uVar7 == 0x2b) {
    uVar7 = (uint)pbVar28[2];
    pbVar27 = pbVar28 + 2;
  }
  uVar11 = (uint)*pbVar17;
  if (uVar11 == 0) {
    uVar18 = uVar7;
LAB_41d9d96a:
    if (9 < (uVar18 - 0x30 & 0xff)) goto LAB_41d9d932;
LAB_41d9d972:
    pbVar28 = pbVar27;
    if (uVar7 == 0x30) {
      uVar18 = (uint)pbVar27[1];
      iVar16 = *(int *)(iVar15 + 0x38);
      if (*(int *)(iVar16 + uVar18 * 4) == 0x78) {
        pbVar28 = pbVar27 + 2;
        uVar7 = (uint)pbVar27[2];
        if (pbStack_3fc != (byte *)0x0) {
          pcVar31 = (char *)0x0;
          ppcStack_418 = (char **)0x10;
          goto LAB_41d9d988;
        }
        pcVar31 = (char *)0x0;
        if (uVar7 == 0x30) {
          uVar18 = (uint)pbVar27[3];
          ppcStack_418 = (char **)0x10;
          goto LAB_41d9dcbe;
        }
        ppcStack_418 = (char **)0x10;
        pbVar27 = pbVar28;
      }
      else {
        if (pbStack_3fc != (byte *)0x0) goto LAB_41d9d984;
        ppcStack_418 = (char **)0xa;
LAB_41d9dcbe:
        pbVar27 = pbVar28 + 1;
        uVar7 = uVar18;
        while (uVar7 == 0x30) {
          pbVar27 = pbVar27 + 1;
          uVar7 = (uint)*pbVar27;
        }
      }
LAB_41d9d9c4:
      uVar18 = uVar7 - 0x30;
      if ((uVar18 & 0xff) < 10) goto LAB_41d9da24;
      uVar38 = (uint)*(byte *)(iVar16 + (short)uVar7 * 4);
      bVar39 = ppcStack_418 != (char **)0x10;
      bVar40 = uVar38 - 0x61 == 5;
      if (uVar38 - 0x61 < 6) {
        bVar40 = ppcStack_418 == (char **)0x10;
      }
      if (!bVar40) goto joined_r0x41d9d9f2;
    }
    else {
      if (pbStack_3fc != (byte *)0x0) {
        iVar16 = *(int *)(iVar15 + 0x38);
LAB_41d9d984:
        ppcStack_418 = (char **)0xa;
LAB_41d9d988:
        pbVar27 = pbVar28;
        if (uVar7 == 0x30) goto LAB_41d9dafc;
        do {
          if (*pbStack_3fc == 0) {
            iVar25 = -1;
          }
          else {
            iVar25 = 0;
            pbVar20 = pbStack_3fc;
            bVar5 = *pbStack_3fc;
            while( true ) {
              if (pbVar27[iVar25] != bVar5) {
                goto LAB_41d9d9c4;
              }
              pbVar20 = pbVar20 + 1;
              bVar5 = *pbVar20;
              if (bVar5 == 0) break;
              iVar25 = iVar25 + 1;
            }
          }
          pbVar27 = pbVar27 + iVar25;
LAB_41d9dafc:
          do {
            uVar7 = (uint)pbVar27[1];
            pbVar27 = pbVar27 + 1;
          } while (uVar7 == 0x30);
        } while( true );
      }
      uVar18 = uVar7 - 0x30;
      iVar16 = *(int *)(iVar15 + 0x38);
      if ((uVar18 & 0xff) < 10) {
        ppcStack_418 = (char **)0xa;
        goto LAB_41d9da24;
      }
      uVar38 = (uint)*(byte *)(iVar16 + uVar7 * 4);
      bVar39 = true;
      ppcStack_418 = (char **)0xa;
joined_r0x41d9d9f2:
      if (uVar11 != 0) {
        pbVar8 = pbVar27 + -1;
        uVar18 = uVar11;
        pbVar20 = pbVar17;
        do {
          pbVar8 = pbVar8 + 1;
          if (*pbVar8 != uVar18) {
            if (bVar39) {
              if (uVar38 != 0x65) goto LAB_41d9de30;
              goto LAB_41d9da20;
            }
            if (!(pbVar28 == pbVar27 || uVar38 != 0x70)) goto LAB_41d9da20;
            goto LAB_41d9de30;
          }
          pbVar20 = pbVar20 + 1;
          uVar18 = (uint)*pbVar20;
        } while (uVar18 != 0);
      }
      if (ppcStack_418 != (char **)0x10 || pbVar28 != pbVar27) {
LAB_41d9da20:
        uVar18 = uVar7 - 0x30;
        goto LAB_41d9da24;
      }
      if (9 < pbVar27[sVar6] - 0x30) {
        if ((*(int *)(iVar16 + (uint)pbVar27[sVar6] * 4) - 0x61U & 0xff) < 6) {
          ppcStack_418 = (char **)0x10;
          uVar18 = uVar7 - 0x30;
          goto LAB_41d9da24;
        }
LAB_41d9de30:
        pbVar17 = (byte *)FUN_41da2f60(pbVar28,pbVar27,pbStack_3fc,pcVar31);
        if (param_2 != (int *)0x0) {
          if ((pbVar17 == pbVar28) && (pbVar17 = param_1, ppcStack_418 == (char **)0x10)) {
            pbVar17 = pbVar27 + -1;
          }
          *param_2 = (int)pbVar17;
        }
        goto LAB_41d9de4a;
      }
      uVar18 = uVar7 - 0x30;
    }
    ppcStack_418 = (char **)0x10;
LAB_41d9da24:
    pbVar8 = (byte *)0x0;
    pbVar20 = pbVar27;
    do {
      if (((uVar18 & 0xff) < 10) ||
         ((ppcStack_418 == (char **)0x10 &&
          ((*(int *)(iVar16 + (short)uVar7 * 4) - 0x61U & 0xff) < 6)))) {
        pbVar8 = pbVar8 + 1;
      }
      else {
        if (pbStack_3fc == (byte *)0x0) goto LAB_41d9da42;
        bVar5 = *pbStack_3fc;
        if (bVar5 == 0) {
          pbVar20 = pbVar20 + -1;
        }
        else {
          pbVar33 = pbStack_3fc;
          pbVar19 = pbVar20 + -1;
          do {
            pbVar21 = pbVar19;
            pbVar19 = pbVar21 + 1;
            if (*pbVar19 != bVar5) goto LAB_41d9da42;
            pbVar33 = pbVar33 + 1;
            bVar5 = *pbVar33;
          } while (bVar5 != 0);
          pbVar20 = pbVar21 + 1;
        }
      }
      uVar7 = (uint)pbVar20[1];
      pbVar20 = pbVar20 + 1;
      uVar18 = uVar7 - 0x30;
    } while( true );
  }
  pbVar20 = pbVar27;
  uVar18 = uVar11;
  uVar38 = uVar7;
  pbVar28 = pbVar17;
  while (uVar18 == uVar38) {
    pbVar28 = pbVar28 + 1;
    uVar18 = (uint)*pbVar28;
    if (uVar18 == 0) {
      uVar18 = (uint)pbVar20[1];
      goto LAB_41d9d96a;
    }
    pbVar20 = pbVar20 + 1;
    uVar38 = (uint)*pbVar20;
  }
LAB_41d9d932:
  if (uVar7 - 0x30 < 10) goto LAB_41d9d972;
  if ((&DAT_41e3148c)[uVar7 * 4] == 'i') {
    iVar15 = strncasecmp_l((char *)pbVar27,"inf",3,(__locale_t)&DAT_41e612d4);
    if (iVar15 == 0) {
      if (param_2 != (int *)0x0) {
        pbVar17 = pbVar27 + 3;
        iVar15 = strncasecmp_l((char *)pbVar17,"inity",5,(__locale_t)&DAT_41e612d4);
        if (iVar15 == 0) {
          pbVar17 = pbVar27 + 8;
        }
        *param_2 = (int)pbVar17;
      }
      dVar44 = 0.0;
      goto LAB_41d9d960;
    }
  }
  else if (((&DAT_41e3148c)[uVar7 * 4] == 'n') &&
          (iVar15 = strncasecmp_l((char *)pbVar27,"nan",3,(__locale_t)&DAT_41e612d4), iVar15 == 0))
  {
    pbVar17 = pbVar27 + 3;
    dVar44 = NAN;
    if (pbVar27[3] == 0x28) {
      uVar43 = __strtod_nan(pbVar27 + 4,apcStack_1f4,0x29);
      dVar44 = (double)CONCAT44(extraout_s1,uVar43);
      if (*apcStack_1f4[0] == ')') {
        pbVar17 = (byte *)(apcStack_1f4[0] + 1);
      }
    }
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbVar17;
    }
    if (uVar14 != 0) {
      dVar44 = -dVar44;
    }
    goto LAB_41d9d960;
  }
LAB_41d9d952:
  if (param_2 != (int *)0x0) {
    *param_2 = (int)param_1;
  }
LAB_41d9d95c:
  dVar44 = 0.0;
  goto LAB_41d9d960;
LAB_41d9da42:
  if (pcVar31 == (char *)0x0 || pbVar20 <= pbVar28) {
LAB_41d9da4c:
    pbVar28 = (byte *)-(uint)(pbVar8 == (byte *)0x0);
    if (uVar11 != 0) {
      pbVar19 = pbVar20 + -1;
      pbVar33 = pbVar17;
      do {
        pbVar19 = pbVar19 + 1;
        if (*pbVar19 != uVar11) {
          cVar1 = *(char *)(iVar16 + (short)uVar7 * 4);
          pbVar19 = pbVar8;
          if (ppcStack_418 == (char **)0x10 && cVar1 == 'p') {
            uVar7 = (uint)pbVar20[1];
            if (uVar7 == 0x2d) goto LAB_41d9db7a;
            goto LAB_41d9da92;
          }
          if (cVar1 == 'e' && ppcStack_418 != (char **)0x10) goto LAB_41d9db70;
          pbVar33 = pbVar20;
          goto LAB_41d9dd9a;
        }
        pbVar33 = pbVar33 + 1;
        uVar11 = (uint)*pbVar33;
      } while (uVar11 != 0);
    }
    pbVar33 = pbVar20 + sVar6;
    bVar5 = pbVar20[sVar6];
    pbVar20 = pbVar33;
    do {
      uVar7 = (uint)bVar5;
      pbVar19 = pbVar20 + ((int)pbVar8 - (int)pbVar33);
      if (9 < uVar7 - 0x30) {
        if (ppcStack_418 != (char **)0x10) {
          if (*(char *)(iVar16 + uVar7 * 4) != 'e') goto LAB_41d9dd70;
          goto LAB_41d9db70;
        }
        uVar11 = (uint)*(byte *)(iVar16 + uVar7 * 4);
        if (5 < uVar11 - 0x61) goto LAB_41d9dd6a;
      }
      if (pbVar28 == (byte *)0xffffffff && uVar7 != 0x30) {
        pbVar28 = pbVar20 + -(int)pbVar33;
      }
      pbVar20 = pbVar20 + 1;
      bVar5 = *pbVar20;
    } while( true );
  }
  pbVar33 = (byte *)FUN_41da2f60(pbVar28,pbVar20,pbStack_3fc,pcVar31);
  if (pbVar20 == pbVar33) {
    iVar16 = *(int *)(iVar15 + 0x38);
    uVar11 = (uint)*pbVar17;
    goto LAB_41d9da4c;
  }
  if (pbVar33 == pbVar28) goto LAB_41d9d952;
  if ((pbVar27 <= pbVar33) && (pbVar27 < pbVar33)) {
    pbVar28 = pbVar27 + -1;
    pbVar19 = (byte *)0x0;
    do {
      pbVar28 = pbVar28 + 1;
      if (*pbVar28 - 0x30 < 10) {
        pbVar19 = pbVar19 + 1;
      }
    } while (pbVar33 + -1 != pbVar28);
    pbVar28 = (byte *)0x0;
    pbVar8 = pbVar19;
    goto LAB_41d9e2f2;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)pbVar33;
  }
LAB_41d9de4a:
  dVar44 = 0.0;
  if (uVar14 != 0) goto LAB_41d9d960;
  goto LAB_41d9d95c;
LAB_41d9dd6a:
  if (uVar11 == 0x70) {
LAB_41d9db70:
    uVar7 = (uint)pbVar20[1];
    if (uVar7 == 0x2d) {
LAB_41d9db7a:
      pbVar33 = pbVar20 + 2;
      uVar7 = pbVar20[2] - 0x30;
      if ((uVar7 & 0xff) < 10) {
        if (ppcStack_418 == (char **)0x10) {
          pbStack_3dc = (byte *)0x1;
          uVar3 = ZEXT48(pbVar8) * 4 + 0x432;
        }
        else {
          pbStack_3dc = (byte *)0x1;
          uVar45 = VectorShiftRight(CONCAT44(pbVar8,pbVar8),0x20);
          uVar3 = CONCAT44((int)((ulonglong)uVar45 >> 0x20) + (uint)(0xfffffe97 < (uint)uVar45),
                           (uint)uVar45 + 0x168);
        }
        goto LAB_41d9dbb6;
      }
LAB_41d9de58:
      pbVar33 = pbVar20;
    }
    else {
LAB_41d9da92:
      pbStack_3dc = pbVar8;
      if (uVar7 == 0x2b) {
        uVar7 = pbVar20[2] - 0x30;
        if (9 < (uVar7 & 0xff)) goto LAB_41d9de58;
        pbVar33 = pbVar20 + 2;
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9dab4;
LAB_41d9dcee:
        if (pbVar8 != (byte *)0x0) {
          if (pbVar28 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX / 4","strtod_l.c",
                          0x391,"____strtod_l_internal");
          }
          uVar11 = -(uint)((byte *)0x100 < pbVar8);
          pbVar21 = (byte *)-(int)pbVar8;
          pbStack_3dc = pbVar28;
LAB_41d9dd10:
          pbVar21 = pbVar21 + 0x100;
          uVar3 = CONCAT44((uVar11 * 2 + (uint)CARRY4((uint)pbVar21,(uint)pbVar21)) * 2 +
                           (uint)CARRY4((int)pbVar21 * 2,(int)pbVar21 * 2) +
                           (uint)(0xfffffffc < (uint)((int)pbVar21 * 4)),(int)pbVar21 * 4 + 3);
          goto LAB_41d9dbb6;
        }
        if (pbVar28 != (byte *)0xffffffff) {
          uVar11 = (uint)((byte *)0xfffffeff < pbVar28);
          pbVar21 = pbVar28;
          goto LAB_41d9dd10;
        }
        uStack_3e8 = 7;
        iStack_3e4 = 0;
        lVar46 = 0x66;
      }
      else {
        uVar7 = uVar7 - 0x30;
        if (9 < (uVar7 & 0xff)) goto LAB_41d9de58;
        pbVar33 = pbVar20 + 1;
        if (ppcStack_418 == (char **)0x10) goto LAB_41d9dcee;
LAB_41d9dab4:
        if (pbVar8 == (byte *)0x0) {
          if (pbVar28 == (byte *)0xffffffff) {
            uStack_3e8 = 9;
            iStack_3e4 = 0;
            lVar46 = 0x1e;
            goto LAB_41d9dbf2;
          }
          uVar3 = (ulonglong)CONCAT14((byte *)0xfffffeca < pbVar28,pbVar28 + 0x135);
        }
        else {
          if (pbVar28 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lead_zero == 0 && int_no <= (uintmax_t) INTMAX_MAX","strtod_l.c",0x3b1,
                          "____strtod_l_internal");
          }
          uVar3 = CONCAT44(-(uint)((byte *)0x135 < pbVar8),0x135 - (int)pbVar8);
          pbStack_3dc = pbVar28;
        }
LAB_41d9dbb6:
        if ((longlong)uVar3 < 0) {
          uVar3 = 0;
        }
        uVar43 = (undefined4)(uVar3 >> 0x20);
        lVar46 = FUN_41e2f6a8((int)uVar3,uVar43,10,0);
        FUN_41e2f6a8((int)uVar3,uVar43,10,0);
        uStack_3e8 = extraout_r2;
        iStack_3e4 = extraout_r3;
      }
LAB_41d9dbf2:
      iStack_3ec = (int)((ulonglong)lVar46 >> 0x20);
      uStack_3f0 = (uint)lVar46;
      do {
        if (((int)((iStack_3ec - uStack_3d0._4_4_) - (uint)(uStack_3f0 < (byte *)uStack_3d0)) < 0 !=
             (SBORROW4(iStack_3ec,uStack_3d0._4_4_) !=
             SBORROW4(iStack_3ec - uStack_3d0._4_4_,(uint)(uStack_3f0 < (byte *)uStack_3d0)))) ||
           ((iVar16 = (int)uVar7 >> 0x1f, lVar46 == CONCAT44(uStack_3d0._4_4_,(byte *)uStack_3d0) &&
            ((int)((iStack_3e4 - iVar16) - (uint)(uStack_3e8 < uVar7)) < 0 !=
             (SBORROW4(iStack_3e4,iVar16) !=
             SBORROW4(iStack_3e4 - iVar16,(uint)(uStack_3e8 < uVar7))))))) {
          if (pbVar28 == (byte *)0xffffffff) {
            dVar44 = 0.0;
          }
          else if (pbStack_3dc == (byte *)0x0) {
            iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar44 = -1.79769313486232e+308;
            if (uVar14 == 0) {
              dVar44 = 1.79769313486232e+308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
            dVar44 = dVar44 * 1.79769313486232e+308;
          }
          else {
            iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            dVar44 = -2.2250738585072014e-308;
            if (uVar14 == 0) {
              dVar44 = 2.2250738585072014e-308;
            }
            *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
            dVar44 = dVar44 * 2.2250738585072014e-308;
          }
          do {
            pbVar33 = pbVar33 + 1;
          } while (*pbVar33 - 0x30 < 10);
          if (param_2 != (int *)0x0) {
            *param_2 = (int)pbVar33;
            return SUB84(dVar44,0);
          }
          goto LAB_41d9d960;
        }
        bVar40 = CARRY4((uint)(byte *)uStack_3d0,(uint)(byte *)uStack_3d0);
        uVar11 = (int)(byte *)uStack_3d0 * 2;
        pbVar33 = pbVar33 + 1;
        bVar39 = CARRY4((uint)(byte *)uStack_3d0,(int)(byte *)uStack_3d0 * 4);
        uVar38 = (int)(byte *)uStack_3d0 * 5;
        uVar18 = (int)(byte *)uStack_3d0 * 10;
        uStack_3d0._0_4_ = (byte *)(uVar18 + uVar7);
        uStack_3d0._4_4_ =
             (uStack_3d0._4_4_ * 5 + (uint)bVar40 * 2 + (uint)CARRY4(uVar11,uVar11) + (uint)bVar39)
             * 2 + (uint)CARRY4(uVar38,uVar38) + iVar16 + (uint)CARRY4(uVar18,uVar7);
        uVar7 = *pbVar33 - 0x30;
      } while ((*pbVar33 - 0x30 & 0xff) < 10);
      if (pbStack_3dc != (byte *)0x0) {
        bVar40 = (byte *)uStack_3d0 != (byte *)0x0;
        uStack_3d0._0_4_ = (byte *)-(int)(byte *)uStack_3d0;
        uStack_3d0._4_4_ = -uStack_3d0._4_4_ - (uint)bVar40;
      }
    }
  }
  else {
LAB_41d9dd70:
    pbVar33 = pbVar20;
  }
  if (pbVar8 < pbVar19) {
    if (pbVar20[-1] == 0x30) {
      iVar16 = (int)pbVar19 - (int)pbVar20;
      pbVar19 = pbVar20 + -1;
      do {
        pbVar20 = pbVar19;
        pbVar19 = pbVar20 + -1;
      } while (pbVar20[-1] == 0x30);
      pbVar19 = pbVar20 + iVar16;
      if (pbVar20 + iVar16 < pbVar8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("dig_no >= int_no","strtod_l.c",0x3fd,"____strtod_l_internal");
      }
      goto LAB_41d9dd9a;
    }
LAB_41d9e2f2:
    if (param_2 != (int *)0x0) {
LAB_41d9ddc6:
      *param_2 = (int)pbVar33;
    }
    if (pbVar19 == (byte *)0x0) goto LAB_41d9de4a;
  }
  else {
LAB_41d9dd9a:
    if (pbVar19 == (byte *)0x0 || pbVar19 != pbVar8) goto LAB_41d9e2f2;
    if (uStack_3d0 < 0) {
      pbVar20 = pbVar20 + -1;
      uVar7 = 0;
      if (ppcStack_418 == (char **)0x10) {
        uVar11 = 4;
      }
      else {
        uVar11 = 1;
      }
      uVar23 = (uint)*pbVar20;
      uVar18 = (uint)(byte *)uStack_3d0;
      uVar38 = uStack_3d0._4_4_;
      if (ppcStack_418 == (char **)0x10) goto LAB_41d9e5fe;
LAB_41d9e5c2:
      if (uVar23 - 0x30 < 10) {
        uVar23 = 0;
      }
      else {
        uVar23 = 1;
      }
      do {
        if (uVar23 == 0) {
          if (*pbVar20 == 0x30) {
            bVar40 = CARRY4(uVar18,uVar11);
            uVar18 = uVar18 + uVar11;
            pbVar8 = pbVar8 + -1;
            uVar38 = uVar38 + bVar40;
            pbVar19 = pbVar19 + -1;
            uVar7 = uVar38 >> 0x1f;
            if (pbVar19 == (byte *)0x0) {
              uVar7 = 0;
            }
            if (uVar7 != 0) goto LAB_41d9e5f2;
          }
          else if (uVar7 == 0) goto LAB_41d9e2f2;
          uStack_3d0 = CONCAT44(uVar38,uVar18);
          goto LAB_41d9e2f2;
        }
LAB_41d9e5f2:
        pbVar20 = pbVar20 + -1;
        uVar23 = (uint)*pbVar20;
        if (ppcStack_418 != (char **)0x10) goto LAB_41d9e5c2;
LAB_41d9e5fe:
        uVar23 = ((*(ushort *)(*(int *)(iVar15 + 0x34) + uVar23 * 2) ^ 0x1000) & 0x1fff) >> 0xc;
      } while( true );
    }
    if (param_2 != (int *)0x0) goto LAB_41d9ddc6;
  }
  if (pbVar28 != (byte *)0x0) {
    pbVar20 = pbVar27 + 1;
    if (*pbVar27 == *pbVar17) goto LAB_41d9ddfc;
    while( true ) {
      do {
        pbVar27 = pbVar20;
        pbVar20 = pbVar27 + 1;
      } while (*pbVar27 != *pbVar17);
LAB_41d9ddfc:
      if (pbVar17[1] == 0) break;
      pbVar33 = pbVar17 + 1;
      bVar5 = pbVar17[1];
      for (pbVar21 = pbVar20; *pbVar21 == bVar5; pbVar21 = pbVar21 + 1) {
        pbVar33 = pbVar33 + 1;
        bVar5 = *pbVar33;
        if (bVar5 == 0) goto LAB_41d9de80;
      }
    }
LAB_41d9de80:
    iVar16 = 0;
    pbVar27 = pbVar27 + (int)(pbVar28 + sVar6);
    if (ppcStack_418 == (char **)0x10) {
      if (uStack_3d0._4_4_ + 0x80000000 >> 2 == 0 &&
          (byte *)((uint)(byte *)uStack_3d0 >> 2 | uStack_3d0._4_4_ << 0x1e) < pbVar28)
      goto LAB_41d9f386;
      pbVar17 = (byte *)((int)pbVar28 * 4);
      iVar16 = (uint)CARRY4((uint)pbVar28,(uint)pbVar28) * 2 +
               (uint)CARRY4((int)pbVar28 * 2,(int)pbVar28 * 2);
    }
    else {
      pbVar17 = pbVar28;
      if (uStack_3d0._4_4_ == -0x80000000 && (byte *)uStack_3d0 < pbVar28) {
LAB_41d9f386:
                    /* WARNING: Subroutine does not return */
        __assert_fail("lead_zero <= (base == 16 ? ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN) / 4 : ((uintmax_t) exponent - (uintmax_t) INTMAX_MIN))"
                      ,"strtod_l.c",0x431,"____strtod_l_internal");
      }
    }
    pbVar19 = pbVar19 + -(int)pbVar28;
    uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - iVar16) - (uint)((byte *)uStack_3d0 < pbVar17),
                          (int)(byte *)uStack_3d0 - (int)pbVar17);
  }
  if (ppcStack_418 != (char **)0x10) {
    if (uStack_3d0 < 0) {
      uVar7 = -(int)pbVar8;
      iVar15 = -(uint)(pbVar8 != (byte *)0x0);
      if ((int)((iVar15 - uStack_3d0._4_4_) - (uint)(uVar7 < (byte *)uStack_3d0)) < 0 !=
          (SBORROW4(iVar15,uStack_3d0._4_4_) !=
          SBORROW4(iVar15 - uStack_3d0._4_4_,(uint)(uVar7 < (byte *)uStack_3d0))))
      goto LAB_41d9e2e0;
    }
    else {
      uVar7 = (int)pbVar19 - (int)pbVar8;
      uVar11 = (uint)(pbVar19 < pbVar8);
      iVar15 = -uVar11;
      if ((int)((uStack_3d0._4_4_ + uVar11) - (uint)((byte *)uStack_3d0 < uVar7)) < 0 !=
          (SBORROW4(uStack_3d0._4_4_,-uVar11) !=
          SBORROW4(uStack_3d0._4_4_ + uVar11,(uint)((byte *)uStack_3d0 < uVar7)))) {
LAB_41d9e2e0:
        uVar7 = (uint)(byte *)uStack_3d0;
        iVar15 = uStack_3d0._4_4_;
      }
    }
    bVar40 = (byte *)uStack_3d0 < uVar7;
    uStack_3d0._0_4_ = (byte *)((int)(byte *)uStack_3d0 - uVar7);
    uStack_3d0._4_4_ = (uStack_3d0._4_4_ - iVar15) - (uint)bVar40;
    pbVar8 = pbVar8 + uVar7;
    iVar15 = -(uint)((byte *)0x135 < pbVar8);
    bVar40 = 0x135U - (int)pbVar8 < (byte *)uStack_3d0;
    uVar45 = VectorShiftRight(CONCAT44(pbVar8,pbVar8),0x20);
    if ((int)((iVar15 - uStack_3d0._4_4_) - (uint)bVar40) < 0 !=
        (SBORROW4(iVar15,uStack_3d0._4_4_) != SBORROW4(iVar15 - uStack_3d0._4_4_,(uint)bVar40))) {
      iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar44 = -1.79769313486232e+308;
      if (uVar14 == 0) {
        dVar44 = 1.79769313486232e+308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
      dVar44 = dVar44 * 1.79769313486232e+308;
      goto LAB_41d9d960;
    }
    if ((int)((-1 - uStack_3d0._4_4_) - (uint)(0xfffffebbU < (byte *)uStack_3d0)) < 0 ==
        (SBORROW4(-1,uStack_3d0._4_4_) !=
        SBORROW4(-1 - uStack_3d0._4_4_,(uint)(0xfffffebbU < (byte *)uStack_3d0)))) {
      iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar44 = -2.2250738585072014e-308;
      if (uVar14 == 0) {
        dVar44 = 2.2250738585072014e-308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
      dVar44 = dVar44 * 2.2250738585072014e-308;
      goto LAB_41d9d960;
    }
    if (pbVar8 == (byte *)0x0) {
      ppcStack_418 = (char **)0x0;
LAB_41d9df2a:
      uVar7 = (uint)(byte *)uStack_3d0;
      if (pbVar8 < pbVar19) {
        iVar15 = uStack_3d0._4_4_ + (0xfffffebb < (byte *)uStack_3d0);
        bVar40 = iVar15 == 0;
        if (iVar15 == 0) {
          bVar40 = (int)(byte *)uStack_3d0 + 0x144U < 0x145;
        }
        if (bVar40) {
          if ((int)ppcStack_418 < 1) {
            if ((pbVar8 != (byte *)0x0) || (*pbVar27 == 0x30)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("int_no == 0 && *startp != L_(\'0\')","strtod_l.c",0x560,
                            "____strtod_l_internal");
            }
            uVar11 = 1 - (int)(byte *)uStack_3d0;
            iVar15 = FUN_41e2f6a8(uVar11 * 10,
                                  ((-(uint)(1 < (byte *)uStack_3d0) - uStack_3d0._4_4_) * 5 +
                                   (uint)CARRY4(uVar11,uVar11) * 2 +
                                   (uint)CARRY4(uVar11 * 2,uVar11 * 2) +
                                  (uint)CARRY4(uVar11 * 4,uVar11)) * 2 +
                                  (uint)CARRY4(uVar11 * 5,uVar11 * 5),3,0);
            if (iVar15 + 0x36 < 0x435) {
              uStack_410._0_4_ = (char **)(uVar7 + iVar15 + 0x36);
            }
            else {
              uStack_410._0_4_ = (char **)(uVar7 + 0x434);
            }
            if ((int)(char **)uStack_410 < 1) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("need_frac_digits > 0","strtod_l.c",0x575,"____strtod_l_internal");
            }
          }
          else {
            if (pbVar8 == (byte *)0x0 ||
                ((byte *)uStack_3d0 != (byte *)0x0 || uStack_3d0._4_4_ != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("int_no > 0 && exponent == 0","strtod_l.c",0x55a,"____strtod_l_internal"
                           );
            }
            uVar7 = 0;
            uStack_410._0_4_ = (char **)(0x36 - (int)ppcStack_418);
          }
          iVar16 = (int)(char **)uStack_410 >> 0x1f;
          pbStack_408 = (byte *)uVar45;
          iStack_404 = (int)((ulonglong)uVar45 >> 0x20);
          iVar15 = -(uint)(pbVar19 < pbStack_408) - iStack_404;
          bVar40 = (uint)((int)pbVar19 - (int)pbStack_408) < (char **)uStack_410;
          if ((int)((iVar15 - iVar16) - (uint)bVar40) < 0 !=
              (SBORROW4(iVar15,iVar16) != SBORROW4(iVar15 - iVar16,(uint)bVar40))) {
            uStack_410._0_4_ = (char **)((int)pbVar19 - (int)pbVar8);
            iVar16 = (int)(char **)uStack_410 >> 0x1f;
          }
          ppcVar29 = apcStack_3c8 + 2;
          pbVar17 = pbStack_408 + (int)(char **)uStack_410;
          iVar15 = iStack_404 + iVar16 + (uint)CARRY4((uint)pbStack_408,(uint)(char **)uStack_410);
          if ((int)(uint)(pbVar17 < pbVar19) <= iVar15) {
            uStack_410._0_4_ = (char **)((int)pbVar19 - (int)pbVar8);
          }
          bVar40 = iVar15 < (int)(uint)(pbVar17 < pbVar19);
          uVar7 = (int)(char **)uStack_410 - uVar7;
          ppcVar13 = apcStack_1f4;
          puVar30 = &DAT_41e3e550;
          uVar11 = 1;
          iVar15 = 0;
          ppcVar22 = ppcVar13;
          ppcVar10 = ppcVar29;
          do {
            while( true ) {
              __dest = ppcVar22;
              ppcVar22 = __dest;
              if ((uVar11 & uVar7) != 0) break;
LAB_41d9e016:
              uVar11 = uVar11 << 1;
              puVar30 = puVar30 + 4;
              if (uVar7 == 0) goto LAB_41d9e068;
            }
            uVar7 = uVar7 ^ uVar11;
            if (iVar15 == 0) {
              iVar15 = puVar30[-3] + -2;
              memcpy(__dest,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,iVar15 * 4);
              goto LAB_41d9e016;
            }
            iVar16 = FUN_41da24e8(ppcVar10,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,puVar30[-3] + -2,
                                  __dest,iVar15);
            iVar15 = iVar15 + puVar30[-3] + -2;
            ppcVar22 = ppcVar10;
            if (iVar16 != 0) {
              ppcVar10 = __dest;
              goto LAB_41d9e016;
            }
            iVar15 = iVar15 + -1;
            uVar11 = uVar11 << 1;
            puVar30 = puVar30 + 4;
            ppcVar10 = __dest;
          } while (uVar7 != 0);
LAB_41d9e068:
          pcVar31 = (char *)0x0;
          if (ppcVar22 == ppcVar29) {
            memcpy(ppcVar13,ppcVar29,iVar15 << 2);
          }
          iVar16 = iVar15 + -1;
          FUN_41d9d6ac(pbVar27,(char **)uStack_410,ppcVar29,&iStack_3d4,&uStack_3d0,sVar6,
                       pbStack_3fc);
          iVar25 = LZCOUNT(ppcVar13[iVar16]);
          if (iVar25 != 0) {
            FUN_41da2000(ppcVar13,ppcVar13,iVar15,iVar25);
            pcVar9 = (char *)FUN_41da2000(ppcVar29,ppcVar29,iStack_3d4,iVar25);
            if (pcVar9 != (char *)0x0) {
              ppcVar29[iStack_3d4] = pcVar9;
              iStack_3d4 = iStack_3d4 + 1;
            }
          }
          pcVar9 = apcStack_3c8[0];
          uStack_410 = VectorShiftRight(CONCAT44(ppcStack_418,ppcStack_418),0x20);
          uStack_3d0 = uStack_410;
          if (iVar15 == 1) {
            bVar39 = iStack_3d4 == 1 && apcStack_3c8[2] < apcStack_1f4[0];
            if (iStack_3d4 != 1 || apcStack_3c8[2] >= apcStack_1f4[0]) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("numsize == 1 && n < d","strtod_l.c",0x5d9,"____strtod_l_internal");
            }
            bVar4 = false;
            pbStack_3fc = (byte *)apcStack_3c8[1];
            pcVar31 = apcStack_3c8[2];
            bVar42 = false;
            do {
              uVar45 = FUN_41e2f064(pcVar31,(uint)apcStack_1f4[0] >> 0x10);
              iVar25 = (int)((ulonglong)uVar45 >> 0x20);
              iVar16 = (int)uVar45;
              pcVar26 = (char *)(iVar25 * 0x10000);
              pcVar31 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * iVar16);
              iVar15 = iVar16;
              if ((char *)(iVar25 * 0x10000) < pcVar31) {
                bVar41 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar26);
                pcVar26 = apcStack_1f4[0] + (int)pcVar26;
                iVar15 = iVar16 + -1;
                if (pcVar26 < pcVar31 && !bVar41) {
                  iVar15 = iVar16 + -2;
                  pcVar26 = pcVar26 + (int)apcStack_1f4[0];
                }
              }
              uVar45 = FUN_41e2f064((int)pcVar26 - (int)pcVar31,(uint)apcStack_1f4[0] >> 0x10);
              iVar16 = (int)((ulonglong)uVar45 >> 0x20);
              uVar11 = (uint)uVar45;
              pcVar26 = (char *)(((uint)apcStack_1f4[0] & 0xffff) * uVar11);
              pcVar31 = (char *)(iVar16 * 0x10000);
              uVar7 = uVar11;
              if ((char *)(iVar16 * 0x10000) < pcVar26) {
                bVar41 = CARRY4((uint)apcStack_1f4[0],(uint)pcVar31);
                pcVar31 = apcStack_1f4[0] + (int)pcVar31;
                uVar7 = uVar11 - 1;
                if (pcVar31 < pcVar26 && !bVar41) {
                  uVar7 = uVar11 - 2;
                  pcVar31 = pcVar31 + (int)apcStack_1f4[0];
                }
              }
              pcVar31 = pcVar31 + -(int)pcVar26;
              pcVar26 = (char *)(uVar7 | iVar15 << 0x10);
              if (ppcStack_418 == (char **)0x0) {
                uVar7 = 0x20;
                if (pcVar26 != (char *)0x0) {
                  uVar7 = LZCOUNT(pcVar26);
                  ppcStack_418 = (char **)(0x20 - uVar7);
                }
                uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar7),
                                      (int)(char **)uStack_410 - uVar7);
                pbStack_3fc = (byte *)0x0;
                bVar4 = bVar39;
              }
              else {
                if (0x15 < (int)ppcStack_418) goto code_r0x41d9ec28;
                ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
                pbStack_3fc = (byte *)pcVar9;
              }
              pcVar9 = pcVar26;
              bVar42 = bVar39;
            } while( true );
          }
          uStack_3d0._4_4_ = (uint)((ulonglong)uStack_410 >> 0x20);
          if (iVar15 == 2) {
            if (iStack_3d4 < 2) {
              if (apcStack_3c8[2] < apcStack_1f4[1]) {
                if ((int)ppcStack_418 < 1) {
                  uStack_3d0 = CONCAT44(uStack_3d0._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                                        (int)(char **)uStack_410 - 0x20);
                  pcVar9 = apcStack_3c8[2];
                  apcStack_3c8[2] = (char *)0x0;
                }
                else {
                  if ((int)ppcStack_418 < 0x16) {
                    iVar15 = 0;
                    apcStack_3c8[0] = (char *)0x0;
                    apcStack_3c8[1] = pcVar9;
                  }
                  else {
                    iVar15 = 0x35 - (int)ppcStack_418;
                    if (iVar15 != 0) {
                      FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar15);
                      ppcVar13 = extraout_r1;
                    }
                  }
                  ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
                  pcVar9 = apcStack_3c8[2];
                  if (0x35 < (int)ppcStack_418) {
                    pcVar26 = (char *)0x0;
LAB_41d9eb0e:
                    if ((bVar40 || pcVar31 != (char *)0x0) || pcVar9 != (char *)0x0) {
                      ppcVar13 = (char **)0x1;
                    }
                    if ((!bVar40 && pcVar31 == (char *)0x0) && pcVar9 == (char *)0x0) {
                      ppcVar13 = (char **)0x0;
                    }
                    uStack_410._0_4_ = (char **)uStack_3d0;
                    uStack_410._4_4_ = (int)((ulonglong)uStack_3d0 >> 0x20);
                    uVar7 = FUN_41d9d390(apcStack_3c8,ppcVar13,(int)(char **)uStack_410 + -1,
                                         uStack_410._4_4_ + -1 +
                                         (uint)((char **)uStack_410 != (char **)0x0),uVar14,pcVar26,
                                         0x1f - iVar15,ppcVar13);
                    dVar44 = (double)(ulonglong)uVar7;
                    goto LAB_41d9d960;
                  }
                  apcStack_3c8[2] = (char *)0x0;
                }
              }
              else {
                pcVar9 = (char *)0x0;
              }
            }
            else {
              pcVar9 = apcStack_3c8[3];
            }
            pcStack_3f8 = apcStack_3c8[1];
            pcStack_400 = apcStack_3c8[0];
            bVar39 = false;
            bVar4 = false;
            pcVar31 = apcStack_3c8[2];
            uStack_410 = uStack_3d0;
            if (apcStack_1f4[1] != pcVar9) goto LAB_41d9edd0;
LAB_41d9ed98:
            pcVar9 = pcVar31 + (int)apcStack_1f4[1];
            if (!CARRY4((uint)pcVar31,(uint)apcStack_1f4[1])) {
              if (apcStack_1f4[0] == (char *)0x0) {
                pcVar31 = (char *)0x0;
              }
              else {
                pcVar31 = apcStack_1f4[0] + -1;
              }
              lVar46 = CONCAT44(pcVar31,-(int)apcStack_1f4[0]);
              pcVar26 = (char *)0xffffffff;
              goto LAB_41d9ee50;
            }
            pcVar9 = pcVar9 + -(int)apcStack_1f4[0];
            pcVar26 = (char *)0xffffffff;
            pcVar31 = apcStack_1f4[0];
            if (ppcStack_418 != (char **)0x0) goto LAB_41d9ee94;
            ppcStack_418 = (char **)0x20;
            pcStack_400 = (char *)0xffffffff;
LAB_41d9edbe:
            bVar39 = true;
            pcStack_3f8 = (char *)0x0;
            do {
              bVar4 = true;
              if (apcStack_1f4[1] == pcVar9) goto LAB_41d9ed98;
LAB_41d9edd0:
              uVar45 = FUN_41e2f064(pcVar9,(uint)apcStack_1f4[1] >> 0x10);
              iVar15 = (int)uVar45;
              pcVar26 = (char *)((uint)pcVar31 >> 0x10 | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
              pcVar9 = (char *)(iVar15 * ((uint)apcStack_1f4[1] & 0xffff));
              if (pcVar26 < pcVar9) {
                bVar42 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar26);
                pcVar26 = apcStack_1f4[1] + (int)pcVar26;
                if (pcVar26 < pcVar9 && !bVar42) {
                  iVar15 = iVar15 + -2;
                  pcVar26 = pcVar26 + (int)apcStack_1f4[1];
                }
                else {
                  iVar15 = iVar15 + -1;
                }
              }
              uVar45 = FUN_41e2f064((int)pcVar26 - (int)pcVar9,(uint)apcStack_1f4[1] >> 0x10);
              uVar7 = (uint)uVar45;
              pcVar34 = (char *)(uVar7 * ((uint)apcStack_1f4[1] & 0xffff));
              pcVar9 = (char *)((uint)pcVar31 & 0xffff | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
              if (pcVar9 < pcVar34) {
                bVar42 = CARRY4((uint)apcStack_1f4[1],(uint)pcVar9);
                pcVar9 = apcStack_1f4[1] + (int)pcVar9;
                if (pcVar9 < pcVar34 && !bVar42) {
                  uVar7 = uVar7 - 2;
                  pcVar9 = pcVar9 + (int)apcStack_1f4[1];
                }
                else {
                  uVar7 = uVar7 - 1;
                }
              }
              pcVar26 = (char *)(uVar7 | iVar15 << 0x10);
              pcVar9 = pcVar9 + -(int)pcVar34;
              lVar46 = ZEXT48(apcStack_1f4[0]) * ZEXT48(pcVar26);
LAB_41d9ee50:
              do {
                pcVar34 = (char *)((ulonglong)lVar46 >> 0x20);
                pcVar31 = (char *)lVar46;
                if ((pcVar34 <= pcVar9) && (pcVar31 == (char *)0x0 || pcVar34 != pcVar9)) break;
                lVar46 = CONCAT44((int)pcVar34 - (uint)(pcVar31 < apcStack_1f4[0]),
                                  (int)pcVar31 - (int)apcStack_1f4[0]);
                bVar42 = CARRY4((uint)pcVar9,(uint)apcStack_1f4[1]);
                pcVar9 = pcVar9 + (int)apcStack_1f4[1];
                pcVar26 = pcVar26 + -1;
              } while (!bVar42);
              ppcVar13 = (char **)((ulonglong)lVar46 >> 0x20);
              pcVar31 = (char *)-(int)lVar46;
              pcVar9 = pcVar9 + (-(uint)((int)lVar46 != 0) - (int)ppcVar13);
              if (ppcStack_418 == (char **)0x0) goto code_r0x41d9ee7c;
LAB_41d9ee94:
              ppcStack_3f4 = apcStack_3c8;
              if (0x15 < (int)ppcStack_418) {
                if (bVar4) {
                  apcStack_3c8[0] = pcStack_400;
                  if (bVar39) {
                    uStack_3d0 = uStack_410;
                  }
                  apcStack_3c8[1] = pcStack_3f8;
                }
                else if (bVar39) {
                  uStack_3d0 = uStack_410;
                }
                iVar15 = 0x35 - (int)ppcStack_418;
                if (iVar15 != 0) {
                  FUN_41da2000(ppcStack_3f4,ppcStack_3f4,2,iVar15);
                  apcStack_3c8[0] =
                       (char *)((uint)pcVar26 >> (0x20U - iVar15 & 0xff) | (uint)apcStack_3c8[0]);
                  ppcVar13 = extraout_r1_00;
                }
                goto LAB_41d9eb0e;
              }
              ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
              pcStack_3f8 = pcStack_400;
              pcStack_400 = pcVar26;
            } while( true );
          }
          pcVar34 = ppcVar13[iVar15 + -2];
          pcVar26 = ppcVar13[iVar16];
          iVar25 = FUN_41da15b8(ppcVar29,ppcVar13 + (iVar15 - iStack_3d4));
          pcVar9 = apcStack_3c8[0];
          if (0 < iVar25) {
            ppcVar29[iStack_3d4] = (char *)0x0;
            iStack_3d4 = iStack_3d4 + 1;
          }
          if (iStack_3d4 < iVar15) {
            iVar25 = iVar15 - iStack_3d4;
            if ((int)ppcStack_418 < 1) {
              uStack_3d0 = CONCAT44((uStack_3d0._4_4_ - (iVar25 * 0x20 >> 0x1f)) -
                                    (uint)((byte *)uStack_3d0 < (uint)(iVar25 * 0x20)),
                                    (int)(byte *)uStack_3d0 + iVar25 * -0x20);
            }
            else {
              iVar36 = (int)ppcStack_418 + iVar25 * 0x20;
              if (iVar36 < 0x36) {
                if (iVar25 != 1) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("empty == 1","strtod_l.c",0x687,"____strtod_l_internal");
                }
                apcStack_3c8[0] = (char *)0x0;
                apcStack_3c8[1] = pcVar9;
                ppcStack_418 = (char **)iVar36;
              }
              else {
                pcVar31 = (char *)(0x35 - (int)ppcStack_418);
                if ((int)pcVar31 < 0x20) {
                  if (pcVar31 == (char *)0x0) {
                    ppcStack_418 = (char **)iVar36;
                  }
                  else {
                    FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar31);
                    ppcStack_418 = (char **)iVar36;
                  }
                }
                else {
                  FUN_41da2000(apcStack_3c8 + 1,apcStack_3c8,1,(uint)pcVar31 & 0x1f);
                  apcStack_3c8[0] = (char *)0x0;
                  ppcStack_418 = (char **)iVar36;
                }
              }
            }
            uStack_410._0_4_ = apcStack_3c8 + 1;
            if (0 < iStack_3d4) {
              ppcVar22 = ppcVar29 + iStack_3d4;
              ppcVar10 = ppcVar29 + iVar25 + iStack_3d4 + 1;
              do {
                ppcVar22 = ppcVar22 + -1;
                ppcVar10 = ppcVar10 + -1;
                *ppcVar10 = *ppcVar22;
              } while (ppcVar29 != ppcVar22);
            }
            do {
              uStack_410._0_4_ = (char **)uStack_410 + 1;
              *(char **)uStack_410 = (char *)0x0;
            } while (ppcVar29 + iVar25 != (char **)uStack_410);
            pcVar9 = ppcVar29[iVar15];
            ppcVar13[iVar15] = (char *)0x0;
            if (0x35 < (int)ppcStack_418) {
              pcVar32 = (char *)0x0;
LAB_41d9e798:
              if (-1 < iVar15) {
                ppcVar29 = ppcVar29 + iVar15 + 1;
                do {
                  ppcVar29 = ppcVar29 + -1;
                  if (*ppcVar29 != (char *)0x0) break;
                  bVar39 = iVar15 != 0;
                  iVar15 = iVar15 + -1;
                } while (bVar39);
              }
              uVar7 = FUN_41d9d390(apcStack_3c8,uVar14,(int)(byte *)uStack_3d0 + -1,
                                   uStack_3d0._4_4_ + -1 + (uint)((byte *)uStack_3d0 != (byte *)0x0)
                                   ,uVar14,pcVar32,0x1f - (int)pcVar31,-1 < iVar15 || bVar40);
              dVar44 = (double)(ulonglong)uVar7;
              goto LAB_41d9d960;
            }
          }
          else {
            if (iVar15 != iStack_3d4) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("numsize == densize","strtod_l.c",0x6ac,"____strtod_l_internal");
            }
            if (0 < iVar15) {
              ppcVar22 = ppcVar29 + iVar15;
              do {
                ppcVar10 = ppcVar22 + -1;
                *ppcVar22 = ppcVar22[-1];
                ppcVar22 = ppcVar10;
              } while (ppcVar29 != ppcVar10);
            }
            apcStack_3c8[2] = (char *)0x0;
            pcVar9 = ppcVar29[iVar15];
            ppcVar13[iVar15] = (char *)0x0;
          }
LAB_41d9e18e:
          if (pcVar26 == pcVar9) {
            pcVar31 = (char *)0xffffffff;
            goto LAB_41d9e198;
          }
LAB_41d9e21c:
          uVar45 = FUN_41e2f064(pcVar9,(uint)pcVar26 >> 0x10);
          iVar25 = (int)uVar45;
          pcVar32 = ppcVar29[iVar16];
          pcVar9 = (char *)((uint)pcVar32 >> 0x10 | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
          pcVar31 = (char *)(iVar25 * ((uint)pcVar26 & 0xffff));
          if (pcVar9 < pcVar31) {
            bVar39 = CARRY4((uint)pcVar26,(uint)pcVar9);
            pcVar9 = pcVar26 + (int)pcVar9;
            if (pcVar9 < pcVar31 && !bVar39) {
              iVar25 = iVar25 + -2;
              pcVar9 = pcVar9 + (int)pcVar26;
            }
            else {
              iVar25 = iVar25 + -1;
            }
          }
          uVar45 = FUN_41e2f064((int)pcVar9 - (int)pcVar31,(uint)pcVar26 >> 0x10);
          uVar7 = (uint)uVar45;
          pcVar37 = (char *)(uVar7 * ((uint)pcVar26 & 0xffff));
          pcVar9 = (char *)((uint)pcVar32 & 0xffff | (int)((ulonglong)uVar45 >> 0x20) << 0x10);
          if (pcVar9 < pcVar37) {
            bVar39 = CARRY4((uint)pcVar26,(uint)pcVar9);
            pcVar9 = pcVar26 + (int)pcVar9;
            if (pcVar9 < pcVar37 && !bVar39) {
              uVar7 = uVar7 - 2;
              pcVar9 = pcVar9 + (int)pcVar26;
            }
            else {
              uVar7 = uVar7 - 1;
            }
          }
          pcVar31 = (char *)(uVar7 | iVar25 << 0x10);
          pcVar9 = pcVar9 + -(int)pcVar37;
          lVar46 = ZEXT48(pcVar34) * ZEXT48(pcVar31);
          while( true ) {
            pcVar32 = (char *)((ulonglong)lVar46 >> 0x20);
            pcVar37 = (char *)lVar46;
            if ((pcVar32 <= pcVar9) && ((pcVar32 != pcVar9 || (pcVar37 <= ppcVar29[iVar15 + -2]))))
            break;
            bVar39 = CARRY4((uint)pcVar9,(uint)pcVar26);
            pcVar9 = pcVar9 + (int)pcVar26;
            pcVar31 = pcVar31 + -1;
            if (bVar39) break;
            if (pcVar37 < pcVar34) {
              pcVar32 = pcVar32 + -1;
            }
            lVar46 = CONCAT44(pcVar32,(int)pcVar37 - (int)pcVar34);
          }
LAB_41d9e198:
          do {
            ppcVar10 = (char **)FUN_41da2e40(ppcVar29,ppcVar13,iVar15 + 1,pcVar31);
            ppcVar22 = (char **)ppcVar29[iVar15];
            pcVar32 = pcVar31;
            if (ppcVar22 != ppcVar10) {
              iVar25 = FUN_41da1510(ppcVar29,ppcVar29,ppcVar13,iVar15);
              if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("cy != 0","strtod_l.c",0x6d6,"____strtod_l_internal");
              }
              pcVar32 = pcVar31 + -1;
              ppcVar22 = extraout_r3_00;
            }
            pcVar9 = ppcVar29[iVar16];
            if (0 < iVar16) {
              ppcVar22 = ppcVar29 + iVar15 + 0x3fffffff;
            }
            ppcVar29[iVar15] = pcVar9;
            if (0 < iVar16) {
              do {
                ppcVar10 = ppcVar22 + -1;
                *ppcVar22 = *ppcVar10;
                ppcVar22 = ppcVar10;
              } while (ppcVar29 != ppcVar10);
            }
            apcStack_3c8[2] = (char *)0x0;
            if (ppcStack_418 != (char **)0x0) {
              if ((int)ppcStack_418 < 0x16) {
                ppcStack_418 = (char **)((int)ppcStack_418 + 0x20);
                apcStack_3c8[1] = apcStack_3c8[0];
                apcStack_3c8[0] = pcVar32;
                goto LAB_41d9e18e;
              }
              pcVar31 = (char *)(0x35 - (int)ppcStack_418);
              if (pcVar31 != (char *)0x0) {
                FUN_41da2000(apcStack_3c8,apcStack_3c8,2,pcVar31);
                apcStack_3c8[0] =
                     (char *)((uint)pcVar32 >> (0x20U - (int)pcVar31 & 0xff) | (uint)apcStack_3c8[0]
                             );
              }
              goto LAB_41d9e798;
            }
            uVar45 = 0x20;
            if (pcVar32 != (char *)0x0) {
              iVar25 = LZCOUNT(pcVar32);
              ppcStack_418 = (char **)(0x20 - iVar25);
              uVar45 = VectorShiftRight(CONCAT44(iVar25,iVar25),0x20);
            }
            apcStack_3c8[1] = (char *)0x0;
            uStack_3d0 = VectorSub(uStack_3d0,uVar45,8);
            apcStack_3c8[0] = pcVar32;
            if (pcVar26 != pcVar9) goto LAB_41d9e21c;
            pcVar31 = (char *)0xffffffff;
          } while( true );
        }
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("dig_no > int_no && exponent <= 0 && exponent >= MIN_10_EXP - (DIG + 2)",
                    "strtod_l.c",0x54e,"____strtod_l_internal");
    }
    ppcVar29 = apcStack_3c8 + 2;
    pbVar27 = (byte *)FUN_41d9d6ac(pbVar27,pbVar8,ppcVar29,&iStack_3d4,&uStack_3d0,sVar6,pbStack_3fc
                                  );
    if ((int)uStack_3d0._4_4_ < (int)(uint)((byte *)uStack_3d0 == (byte *)0x0)) {
      iVar15 = iStack_3d4;
    }
    else {
      puVar30 = &DAT_41e3e550;
      uVar7 = 1;
      iVar15 = iStack_3d4;
      ppcVar22 = apcStack_1f4;
      ppcVar13 = ppcVar29;
      while( true ) {
        while( true ) {
          ppcStack_418 = ppcVar22;
          if (!((uVar7 & (uint)(byte *)uStack_3d0) == 0 &&
               ((int)uVar7 >> 0x1f & uStack_3d0._4_4_) == 0)) break;
          puVar30 = puVar30 + 4;
          uVar7 = uVar7 << 1;
          ppcVar22 = ppcStack_418;
        }
        uStack_3d0._0_4_ = (byte *)(uVar7 ^ (uint)(byte *)uStack_3d0);
        uStack_3d0._4_4_ = (int)uVar7 >> 0x1f ^ uStack_3d0._4_4_;
        iVar16 = puVar30[-3] + -2;
        if (iVar15 < iVar16) {
          iVar15 = FUN_41da24e8(ppcStack_418,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,iVar16,ppcVar13,
                                iVar15);
        }
        else {
          iVar15 = FUN_41da24e8(ppcStack_418,ppcVar13,iVar15,&DAT_41e3e5f0 + (puVar30[-4] + 2) * 4,
                                iVar16);
        }
        iStack_3d4 = iStack_3d4 + iVar16;
        if (iVar15 == 0) {
          iStack_3d4 = iStack_3d4 + -1;
        }
        iVar15 = iStack_3d4;
        uVar7 = uVar7 << 1;
        puVar30 = puVar30 + 4;
        if ((byte *)uStack_3d0 == (byte *)0x0 && uStack_3d0._4_4_ == 0) break;
        ppcVar22 = ppcVar13;
        ppcVar13 = ppcStack_418;
      }
      if (ppcStack_418 == apcStack_1f4) {
        memcpy(ppcVar29,ppcStack_418,iStack_3d4 << 2);
      }
    }
    iVar16 = iVar15 + -1;
    ppcStack_418 = (char **)(iVar15 * 0x20 - LZCOUNT(ppcVar29[iVar16]));
    if (0x400 < (int)ppcStack_418) {
      iVar15 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      dVar44 = -1.79769313486232e+308;
      if (uVar14 == 0) {
        dVar44 = 1.79769313486232e+308;
      }
      *(undefined4 *)((undefined *)0x8 + iVar15) = 0x22;
      dVar44 = dVar44 * 1.79769313486232e+308;
      goto LAB_41d9d960;
    }
    if (0x35 < (int)ppcStack_418) {
      iVar15 = (int)((int)ppcStack_418 - 0x35U) >> 5;
      uVar7 = (int)ppcStack_418 - 0x35U & 0x1f;
      if (uVar7 == 0) {
        iVar36 = 0x1f;
        apcStack_3c8[0] = apcStack_3c8[iVar15 + 2];
        apcStack_3c8[1] = apcStack_3c8[iVar15 + 3];
        iVar15 = iVar15 + -1;
      }
      else {
        iVar36 = uVar7 - 1;
        iVar25 = iVar15;
        if (iVar15 < iVar16) {
          apcStack_3c8[0] =
               (char *)((uint)ppcVar29[iVar15] >> uVar7 |
                       (int)ppcVar29[iVar15 + 1] << (0x20 - uVar7 & 0xff));
          if (iVar15 + 1 < iVar16) {
            apcStack_3c8[1] =
                 (char *)((int)ppcVar29[iVar15 + 2] << (0x20 - uVar7 & 0xff) |
                         (uint)ppcVar29[iVar15 + 1] >> uVar7);
          }
          iVar25 = iVar16;
          if (1 < iVar16 - iVar15) goto LAB_41d9f02c;
        }
        apcStack_3c8[1] = (char *)((uint)ppcVar29[iVar25] >> uVar7);
      }
LAB_41d9f02c:
      if (apcStack_3c8[2] == (char *)0x0) {
        iVar16 = 0;
        ppcVar13 = apcStack_3c8 + 3;
        do {
          pcVar31 = *ppcVar13;
          iVar16 = iVar16 + 1;
          ppcVar13 = ppcVar13 + 1;
        } while (pcVar31 == (char *)0x0);
      }
      else {
        iVar16 = 0;
      }
      uVar7 = FUN_41d9d390(apcStack_3c8,uVar14,(int)ppcStack_418 + -1,(int)ppcStack_418 + -1 >> 0x1f
                           ,uVar14,ppcVar29[iVar15],iVar36,pbVar8 < pbVar19 || iVar16 < iVar15);
      dVar44 = (double)(ulonglong)uVar7;
      goto LAB_41d9d960;
    }
    if (pbVar19 != pbVar8) {
      memcpy(apcStack_3c8,ppcVar29,iVar15 << 2);
      if (iVar15 < 2) {
        apcStack_3c8[iVar15] = (char *)0x0;
      }
      goto LAB_41d9df2a;
    }
    uVar11 = (int)ppcStack_418 - 1;
    uVar7 = uVar11 & 0x1f;
    if (-1 < (int)-uVar11) {
      uVar7 = -(-uVar11 & 0x1f);
    }
    if (uVar7 == 0x14) {
      iVar16 = 2 - iVar15;
      memcpy(apcStack_3c8 + iVar16,ppcVar29,iVar15 << 2);
joined_r0x41d9f2d0:
      if ((0 < iVar16) && (apcStack_3c8[0] = (char *)0x0, iVar16 != 1)) {
        apcStack_3c8[0] = (char *)0x0;
        apcStack_3c8[1] = (char *)0x0;
      }
    }
    else {
      if (0x13 < (int)uVar7) {
        if (1 < iVar15) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("numsize < RETURN_LIMB_SIZE","strtod_l.c",0x524,"____strtod_l_internal");
        }
        pcVar31 = (char *)FUN_41da2044(apcStack_3c8 + (2 - iVar15),ppcVar29,iVar15,uVar7 - 0x14);
        iVar16 = 1 - iStack_3d4;
        apcStack_3c8[iVar16] = pcVar31;
        goto joined_r0x41d9f2d0;
      }
      FUN_41da2000(apcStack_3c8 + (2 - iVar15),ppcVar29,iVar15,0x14 - uVar7);
      if ((0 < 2 - iStack_3d4) && (apcStack_3c8[0] = (char *)0x0, 2 - iStack_3d4 != 1)) {
        apcStack_3c8[1] = (char *)0x0;
      }
    }
    uVar7 = FUN_41d9d390(apcStack_3c8,0,uVar11,(int)uVar11 >> 0x1f,uVar14,0,0,0);
    dVar44 = (double)(ulonglong)uVar7;
    goto LAB_41d9d960;
  }
  uVar7 = (uint)*pbVar27;
  iVar16 = *(int *)(iVar15 + 0x34);
  uVar2 = *(ushort *)(iVar16 + uVar7 * 2);
  while (-1 < (int)((uint)uVar2 << 0x13)) {
    pbVar27 = pbVar27 + 1;
    uVar7 = (uint)*pbVar27;
    uVar2 = *(ushort *)(iVar16 + uVar7 * 2);
  }
  while (uVar7 == 0x30) {
    pbVar27 = pbVar27 + 1;
    uVar7 = (uint)*pbVar27;
  }
  uVar11 = uVar7 - 0x30;
  if (9 < uVar11) {
    uVar11 = *(int *)(*(int *)(iVar15 + 0x38) + uVar7 * 4) - 0x57;
  }
  pbVar27 = pbVar27 + 1;
  uVar7 = *(uint *)(&DAT_41e3e438 + uVar11 * 4);
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bits != 0","strtod_l.c",0x44c,"____strtod_l_internal");
  }
  pcVar31 = (char *)(uVar11 << (0x15 - uVar7 & 0xff));
  iVar25 = 0x14 - uVar7;
  apcStack_3c8[1] = pcVar31;
  if ((-1 < uStack_3d0) &&
     (uVar11 = (-(int)(byte *)uStack_3d0 - 1U) - uVar7, uVar18 = uVar11 + 1,
     iVar36 = (((0x7fffffff - uStack_3d0._4_4_) - ((int)uVar7 >> 0x1f)) -
              (uint)(-(int)(byte *)uStack_3d0 - 1U < uVar7)) + (uint)(0xfffffffe < uVar11),
     uVar11 = iVar36 >> 0x1f & 3, iVar36 = iVar36 + (uint)CARRY4(uVar18,uVar11),
     iVar36 >> 2 == 0 && (byte *)(uVar18 + uVar11 >> 2 | iVar36 * 0x40000000) < pbVar8)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("int_no <= (uintmax_t) (exponent < 0 ? (INTMAX_MAX - bits + 1) / 4 : (INTMAX_MAX - exponent - bits + 1) / 4)"
                  ,"strtod_l.c",0x45f,"____strtod_l_internal");
  }
  uVar7 = uVar7 - 1;
  pbVar17 = pbVar8 + -1;
  uVar11 = (int)pbVar17 * 4 + uVar7;
  iVar36 = (int)(byte *)uStack_3d0 + uVar11;
  iVar35 = uStack_3d0._4_4_ +
           (((pbVar8 != (byte *)0x0) - 1) * 2 + (uint)CARRY4((uint)pbVar17,(uint)pbVar17)) * 2 +
           (uint)CARRY4((int)pbVar17 * 2,(int)pbVar17 * 2) +
           ((int)uVar7 >> 0x1f) + (uint)CARRY4((int)pbVar17 * 4,uVar7) +
           (uint)CARRY4((uint)(byte *)uStack_3d0,uVar11);
  pbVar19 = pbVar19 + -1;
  uStack_3d0 = CONCAT44(iVar35,iVar36);
  if (pbVar19 == (byte *)0x0) {
LAB_41d9e616:
    apcStack_3c8[0] = (char *)0x0;
  }
  else {
    iVar12 = 1;
    while( true ) {
      uVar7 = (uint)*pbVar27;
      bVar40 = (*(ushort *)(iVar16 + uVar7 * 2) & 0x1000) == 0;
      pbVar17 = pbVar27;
      if (bVar40) {
        pbVar17 = pbVar27 + sVar6;
      }
      pbVar27 = pbVar17 + 1;
      if (bVar40) {
        uVar7 = (uint)*pbVar17;
      }
      uVar11 = uVar7 - 0x30;
      if (9 < uVar11) {
        uVar11 = *(int *)(*(int *)(iVar15 + 0x38) + uVar7 * 4) - 0x57;
      }
      if (iVar25 < 3) {
        pcVar9 = (char *)(uVar11 << (iVar25 + 0x1dU & 0xff));
        apcStack_3c8[iVar12] = (char *)(uVar11 >> (3U - iVar25 & 0xff) | (uint)pcVar31);
        if (iVar12 == 0) {
          uVar43 = 0;
          if (pbVar19 != (byte *)0x1) goto LAB_41d9ef8c;
          goto LAB_41d9ef98;
        }
        iVar25 = iVar25 + 0x1c;
        iVar12 = 0;
        apcStack_3c8[0] = pcVar9;
      }
      else {
        uVar7 = iVar25 - 3;
        iVar25 = iVar25 + -4;
        apcStack_3c8[iVar12] = (char *)((uint)pcVar31 | uVar11 << (uVar7 & 0xff));
      }
      pbVar19 = pbVar19 + -1;
      if (pbVar19 == (byte *)0x0) break;
      pcVar31 = apcStack_3c8[iVar12];
    }
    if (iVar12 != 0) goto LAB_41d9e616;
  }
  uVar7 = FUN_41d9d390(apcStack_3c8,0,iVar36,iVar35,uVar14,0,0,0);
  dVar44 = (double)(ulonglong)uVar7;
  goto LAB_41d9d960;
code_r0x41d9ec28:
  if (bVar42) {
    if (bVar4) {
      uStack_3d0 = uStack_410;
    }
    apcStack_3c8[1] = (char *)pbStack_3fc;
    apcStack_3c8[0] = pcVar9;
  }
  else if (bVar4) {
    uStack_3d0 = uStack_410;
  }
  iVar15 = 0x35 - (int)ppcStack_418;
  if (iVar15 != 0) {
    FUN_41da2000(apcStack_3c8,apcStack_3c8,2,iVar15);
    apcStack_3c8[0] = (char *)((uint)pcVar26 >> (0x20U - iVar15 & 0xff) | (uint)apcStack_3c8[0]);
  }
  bVar40 = bVar40 || pcVar31 != (char *)0x0;
  uVar7 = FUN_41d9d390(apcStack_3c8,bVar40,(int)(byte *)uStack_3d0 + -1,
                       uStack_3d0._4_4_ + -1 + (uint)((byte *)uStack_3d0 != (byte *)0x0),uVar14,
                       pcVar26,(int)ppcStack_418 + -0x16,bVar40);
  dVar44 = (double)(ulonglong)uVar7;
  goto LAB_41d9d960;
code_r0x41d9ee7c:
  if (pcVar26 == (char *)0x0) {
    uStack_410 = CONCAT44(uStack_410._4_4_ + -1 + (uint)(0x1f < (char **)uStack_410),
                          (int)(char **)uStack_410 - 0x20);
    pcStack_400 = (char *)0x0;
  }
  else {
    uVar7 = LZCOUNT(pcVar26);
    ppcStack_418 = (char **)(0x20 - uVar7);
    ppcVar13 = (char **)((int)(char **)uStack_410 - uVar7);
    uStack_410 = CONCAT44(uStack_410._4_4_ - (uint)((char **)uStack_410 < uVar7),ppcVar13);
    pcStack_400 = pcVar26;
  }
  goto LAB_41d9edbe;
  while (pbVar27 + (int)(pbVar19 + (-2 - (int)pbVar17)) != (byte *)0x0) {
LAB_41d9ef8c:
    pbVar17 = pbVar17 + 1;
    if (*pbVar17 != 0x30) {
      uVar43 = 1;
      break;
    }
  }
LAB_41d9ef98:
  uVar7 = FUN_41d9d390(apcStack_3c8,0x1f,iVar36,iVar35,uVar14,pcVar9,0x1f,uVar43);
  dVar44 = (double)(ulonglong)uVar7;
LAB_41d9d960:
  return SUB84(dVar44,0);
}
