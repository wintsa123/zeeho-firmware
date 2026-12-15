// 功能：实现 _gfortran_cshift1_4：处理相关业务逻辑；调用 _gfortran_runtime_error、_gfortran_size0、FUN_000229a8、FUN_00022560、FUN_00022498，使用字符串 "Argument \'DIM\' is out of range in call to \…"，并访问全局量 LAB_00066d72，根据条件分支处理。
// 名称：_gfortran_cshift1_4
// 地址：0x66d98
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void _gfortran_cshift1_4(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  int *extraout_r1;
  undefined1 *puVar8;
  size_t extraout_r1_00;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 *puVar11;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  size_t sVar12;
  undefined4 *puVar13;
  int extraout_r1_07;
  undefined1 *puVar14;
  size_t sVar15;
  size_t sVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  undefined1 *__src;
  int iVar22;
  size_t *psVar23;
  int iVar24;
  void *__src_00;
  undefined4 uVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  void *pvVar31;
  undefined2 *__dest;
  undefined4 *puVar32;
  undefined4 uVar33;
  int iVar34;
  undefined1 *__dest_00;
  size_t *psVar35;
  size_t *psVar36;
  undefined2 *puVar37;
  size_t *psVar38;
  int iStack_238;
  int iStack_230;
  int iStack_220;
  int iStack_20c;
  int aiStack_208 [15];
  int aiStack_1cc [9];
  char *pcStack_1a8;
  size_t *psStack_19c;
  int iStack_198;
  int iStack_194;
  size_t asStack_190 [2];
  uint uStack_188;
  size_t sStack_184;
  size_t sStack_180;
  size_t sStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  size_t sStack_164;
  int *piStack_160;
  int *piStack_15c;
  size_t asStack_154 [15];
  size_t asStack_118 [15];
  int aiStack_dc [15];
  int aiStack_a0 [15];
  int aiStack_64 [16];

  if (param_4 == (int *)0x0) {
    iVar34 = 0;
  }
  else {
    iVar34 = *param_4 + -1;
    if (iVar34 < 0) goto LAB_00066d72;
  }
  if (*(char *)(param_2 + 4) <= iVar34) {
LAB_00066d72:
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Argument \'DIM\' is out of range in call to \'CSHIFT\'");
  }
  asStack_190[0] = param_2[2];
  iVar4 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    iVar22 = FUN_000229a8(iVar4,asStack_190[0]);
    cVar1 = *(char *)(param_2 + 4);
    *param_1 = iVar22;
    param_1[1] = 0;
    iVar22 = param_2[3];
    iVar28 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar22;
    param_1[4] = iVar28;
    if ('\0' < cVar1) {
      iVar28 = param_2[8] - param_2[7];
      iVar22 = 1;
      piVar27 = param_2 + 10;
      piVar20 = param_1;
      while( true ) {
        piVar20[7] = 0;
        piVar20[8] = iVar28;
        piVar20[6] = iVar22;
        if (param_1 + (short)cVar1 * 3 == piVar20 + 3) break;
        iVar22 = (piVar20[8] - piVar20[7]) * iVar22 + iVar22;
        iVar28 = piVar27[1] - *piVar27;
        piVar27 = piVar27 + 3;
        piVar20 = piVar20 + 3;
      }
    }
LAB_00066c28:
    if (DAT_000c49cc != 0) {
      pcStack_1a8 = "CSHIFT";
      FUN_00022560(param_3,param_2,iVar34,"SHIFT argument");
    }
  }
  else if (DAT_000c49cc != 0) {
    FUN_00022498(param_1,param_2,"return value","CSHIFT");
    goto LAB_00066c28;
  }
  if (iVar4 != 0) {
    iVar4 = param_2[2];
    uVar17 = iVar4 << 7 | (int)*(char *)((int)param_2 + 0x11) << 4;
    if (uVar17 == 0x230) {
      iVar34 = 0;
      if (param_4 != (int *)0x0) {
        iVar34 = *param_4 + -1;
      }
      iVar4 = 0;
      iVar22 = (int)*(char *)(param_2 + 4);
      asStack_154[0] = 0;
      asStack_118[0] = 1;
      if (iVar22 < 1) {
        iVar28 = 1;
        iStack_20c = 1;
        iStack_238 = 0;
      }
      else {
        iVar28 = 1;
        iStack_20c = 1;
        iVar6 = 0;
        iStack_238 = 0;
        puVar32 = param_2;
        piVar27 = param_1;
        do {
          if (iVar34 == iVar6) {
            iVar28 = piVar27[6];
            iStack_20c = puVar32[6];
            if (iVar28 == 0) {
              iVar28 = 1;
            }
            iStack_238 = (puVar32[8] + 1) - puVar32[7];
            if (iStack_20c == 0) {
              iStack_20c = 1;
            }
          }
          else {
            sVar12 = param_3[iVar4 * 3 + 6];
            sVar15 = (puVar32[8] + 1) - puVar32[7];
            iVar24 = piVar27[6];
            asStack_190[iVar4] = sVar12;
            asStack_118[iVar4] = sVar15;
            asStack_154[iVar4] = 0;
            iVar18 = puVar32[6];
            aiStack_64[iVar4] = sVar12 * sVar15;
            aiStack_dc[iVar4] = iVar24 * sVar15;
            aiStack_208[iVar4] = iVar24;
            aiStack_a0[iVar4] = iVar18 * sVar15;
            aiStack_1cc[iVar4] = puVar32[6];
            iVar4 = iVar4 + 1;
          }
          iVar6 = iVar6 + 1;
          puVar32 = puVar32 + 3;
          piVar27 = piVar27 + 3;
        } while (iVar6 != iVar22);
      }
      sVar15 = asStack_118[0];
      puVar32 = (undefined4 *)*param_1;
      iVar34 = aiStack_1cc[0];
      if (aiStack_1cc[0] == 0) {
        iVar34 = 1;
      }
      iVar4 = aiStack_208[0];
      if (aiStack_208[0] == 0) {
        iVar4 = 1;
      }
      param_3 = (int *)*param_3;
      param_2 = (undefined4 *)*param_2;
      sVar12 = asStack_190[0];
      if (asStack_190[0] == 0) {
        sVar12 = 1;
      }
      if (puVar32 != (undefined4 *)0x0) {
        while( true ) {
          do {
            iVar6 = *param_3;
            if (iVar6 < 0) {
              iVar6 = iVar6 + iStack_238;
            }
            if (iStack_238 <= iVar6 || iVar6 < 0) {
              __aeabi_idivmod(iVar6,iStack_238);
              iVar6 = extraout_r1_04;
              if (extraout_r1_04 < 0) {
                iVar6 = extraout_r1_04 + iStack_238;
              }
            }
            if (iVar28 == 1 && iStack_20c == 1) {
              memcpy(puVar32,param_2 + iVar6,(iStack_238 - iVar6) * 4);
              memcpy(puVar32 + (iStack_238 - iVar6),param_2,iVar6 * 4);
            }
            else {
              puVar13 = puVar32;
              if (0 < iStack_238 - iVar6) {
                puVar11 = param_2 + iStack_20c * iVar6;
                iVar18 = 0;
                do {
                  uVar25 = *puVar11;
                  iVar18 = iVar18 + 1;
                  puVar11 = puVar11 + iStack_20c;
                  *puVar13 = uVar25;
                  puVar13 = puVar13 + iVar28;
                } while (iVar18 != iStack_238 - iVar6);
                puVar13 = (undefined4 *)(iVar28 * 4 * iVar18 + (int)puVar32);
              }
              if (0 < iVar6) {
                iVar18 = 0;
                puVar11 = param_2;
                do {
                  uVar25 = *puVar11;
                  iVar18 = iVar18 + 1;
                  puVar11 = puVar11 + iStack_20c;
                  *puVar13 = uVar25;
                  puVar13 = puVar13 + iVar28;
                } while (iVar6 != iVar18);
              }
            }
            puVar32 = puVar32 + iVar4;
            param_2 = param_2 + iVar34;
            param_3 = param_3 + sVar12;
            asStack_154[0] = asStack_154[0] + 1;
          } while (asStack_154[0] != sVar15);
          asStack_154[0] = 0;
          param_2 = param_2 + -aiStack_a0[0];
          param_3 = param_3 + -aiStack_64[0];
          if (iVar22 < 3) break;
          psVar35 = asStack_154;
          piVar27 = aiStack_1cc;
          psVar36 = asStack_190;
          psVar38 = asStack_118;
          iVar18 = 1;
          iVar6 = aiStack_dc[0];
          while( true ) {
            piVar27 = piVar27 + 1;
            psVar36 = psVar36 + 1;
            psVar38 = psVar38 + 1;
            psVar35 = psVar35 + 1;
            sVar7 = *psVar35;
            iVar24 = *piVar27;
            puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6);
            sVar16 = *psVar38;
            param_3 = param_3 + *psVar36;
            *psVar35 = sVar7 + 1;
            param_2 = param_2 + iVar24;
            if (sVar7 + 1 != sVar16) break;
            iVar6 = aiStack_a0[iVar18];
            *psVar35 = 0;
            param_2 = param_2 + -iVar6;
            piVar20 = aiStack_64 + iVar18;
            iVar6 = aiStack_dc[iVar18];
            iVar18 = iVar18 + 1;
            param_3 = param_3 + -*piVar20;
            if (iVar22 + -1 == iVar18) {
              return;
            }
          }
        }
      }
      return;
    }
    if (uVar17 < 0x231) {
      if (uVar17 == 0x120) {
LAB_00071bec:
        iVar34 = 0;
        if (param_4 != (int *)0x0) {
          iVar34 = *param_4 + -1;
        }
        iVar4 = 0;
        iVar22 = (int)*(char *)(param_2 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        if (iVar22 < 1) {
          iVar28 = 1;
          iStack_20c = 1;
          iStack_238 = 0;
        }
        else {
          iVar28 = 1;
          iStack_20c = 1;
          iVar6 = 0;
          iStack_238 = 0;
          puVar32 = param_2;
          piVar27 = param_1;
          do {
            if (iVar34 == iVar6) {
              iVar28 = piVar27[6];
              iStack_20c = puVar32[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_238 = (puVar32[8] + 1) - puVar32[7];
              if (iStack_20c == 0) {
                iStack_20c = 1;
              }
            }
            else {
              sVar12 = param_3[iVar4 * 3 + 6];
              sVar15 = (puVar32[8] + 1) - puVar32[7];
              iVar24 = piVar27[6];
              asStack_190[iVar4] = sVar12;
              asStack_118[iVar4] = sVar15;
              asStack_154[iVar4] = 0;
              iVar18 = puVar32[6];
              aiStack_64[iVar4] = sVar12 * sVar15;
              aiStack_dc[iVar4] = iVar24 * sVar15;
              aiStack_208[iVar4] = iVar24;
              aiStack_a0[iVar4] = iVar18 * sVar15;
              aiStack_1cc[iVar4] = puVar32[6];
              iVar4 = iVar4 + 1;
            }
            iVar6 = iVar6 + 1;
            puVar32 = puVar32 + 3;
            piVar27 = piVar27 + 3;
          } while (iVar6 != iVar22);
        }
        sVar15 = asStack_118[0];
        __dest = (undefined2 *)*param_1;
        iVar34 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar34 = 1;
        }
        iVar4 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar4 = 1;
        }
        param_3 = (int *)*param_3;
        puVar37 = (undefined2 *)*param_2;
        sVar12 = asStack_190[0];
        if (asStack_190[0] == 0) {
          sVar12 = 1;
        }
        if (__dest != (undefined2 *)0x0) {
          while( true ) {
            do {
              iVar6 = *param_3;
              if (iVar6 < 0) {
                iVar6 = iVar6 + iStack_238;
              }
              if (iStack_238 <= iVar6 || iVar6 < 0) {
                __aeabi_idivmod(iVar6,iStack_238);
                iVar6 = extraout_r1_01;
                if (extraout_r1_01 < 0) {
                  iVar6 = extraout_r1_01 + iStack_238;
                }
              }
              if (iVar28 == 1 && iStack_20c == 1) {
                memcpy(__dest,puVar37 + iVar6,(iStack_238 - iVar6) * 2);
                memcpy(__dest + (iStack_238 - iVar6),puVar37,iVar6 * 2);
              }
              else {
                puVar9 = __dest;
                if (0 < iStack_238 - iVar6) {
                  puVar10 = puVar37 + iStack_20c * iVar6;
                  iVar18 = 0;
                  do {
                    uVar3 = *puVar10;
                    iVar18 = iVar18 + 1;
                    puVar10 = puVar10 + iStack_20c;
                    *puVar9 = uVar3;
                    puVar9 = puVar9 + iVar28;
                  } while (iVar18 != iStack_238 - iVar6);
                  puVar9 = (undefined2 *)(iVar28 * 2 * iVar18 + (int)__dest);
                }
                if (0 < iVar6) {
                  iVar18 = 0;
                  puVar10 = puVar37;
                  do {
                    uVar3 = *puVar10;
                    iVar18 = iVar18 + 1;
                    puVar10 = puVar10 + iStack_20c;
                    *puVar9 = uVar3;
                    puVar9 = puVar9 + iVar28;
                  } while (iVar6 != iVar18);
                }
              }
              __dest = __dest + iVar4;
              puVar37 = puVar37 + iVar34;
              param_3 = param_3 + sVar12;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar15);
            asStack_154[0] = 0;
            puVar37 = puVar37 + -aiStack_a0[0];
            param_3 = param_3 + -aiStack_64[0];
            if (iVar22 < 3) break;
            psVar35 = asStack_154;
            piVar27 = aiStack_1cc;
            psVar36 = asStack_190;
            psVar38 = asStack_118;
            iVar18 = 1;
            iVar6 = aiStack_dc[0];
            while( true ) {
              piVar27 = piVar27 + 1;
              psVar36 = psVar36 + 1;
              psVar38 = psVar38 + 1;
              psVar35 = psVar35 + 1;
              sVar7 = *psVar35;
              iVar24 = *piVar27;
              __dest = __dest + (aiStack_208[iVar18] - iVar6);
              sVar16 = *psVar38;
              param_3 = param_3 + *psVar36;
              *psVar35 = sVar7 + 1;
              puVar37 = puVar37 + iVar24;
              if (sVar7 + 1 != sVar16) break;
              iVar6 = aiStack_a0[iVar18];
              *psVar35 = 0;
              puVar37 = puVar37 + -iVar6;
              piVar20 = aiStack_64 + iVar18;
              iVar6 = aiStack_dc[iVar18];
              iVar18 = iVar18 + 1;
              param_3 = param_3 + -*piVar20;
              if (iVar22 + -1 == iVar18) {
                return;
              }
            }
          }
        }
        return;
      }
      if (uVar17 < 0x121) {
        if (uVar17 == 0xa0) {
LAB_00071944:
          iVar34 = 0;
          if (param_4 != (int *)0x0) {
            iVar34 = *param_4 + -1;
          }
          iVar4 = 0;
          iVar22 = (int)*(char *)(param_2 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          if (iVar22 < 1) {
            iStack_20c = 1;
            iStack_230 = 0;
            iStack_220 = 1;
          }
          else {
            iStack_220 = 1;
            iVar28 = 0;
            iStack_20c = 1;
            iStack_230 = 0;
            puVar32 = param_2;
            piVar27 = param_1;
            do {
              if (iVar34 == iVar28) {
                iStack_220 = piVar27[6];
                iStack_20c = puVar32[6];
                if (iStack_220 == 0) {
                  iStack_220 = 1;
                }
                iStack_230 = (puVar32[8] + 1) - puVar32[7];
                if (iStack_20c == 0) {
                  iStack_20c = 1;
                }
              }
              else {
                sVar12 = param_3[iVar4 * 3 + 6];
                sVar15 = (puVar32[8] + 1) - puVar32[7];
                iVar18 = piVar27[6];
                asStack_190[iVar4] = sVar12;
                asStack_118[iVar4] = sVar15;
                asStack_154[iVar4] = 0;
                iVar6 = puVar32[6];
                aiStack_64[iVar4] = sVar12 * sVar15;
                aiStack_dc[iVar4] = iVar18 * sVar15;
                aiStack_208[iVar4] = iVar18;
                aiStack_a0[iVar4] = iVar6 * sVar15;
                aiStack_1cc[iVar4] = puVar32[6];
                iVar4 = iVar4 + 1;
              }
              iVar28 = iVar28 + 1;
              puVar32 = puVar32 + 3;
              piVar27 = piVar27 + 3;
            } while (iVar28 != iVar22);
          }
          sVar15 = asStack_118[0];
          __dest_00 = (undefined1 *)*param_1;
          psVar35 = (size_t *)*param_3;
          iVar34 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar34 = 1;
          }
          __src = (undefined1 *)*param_2;
          iVar4 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar4 = 1;
          }
          sVar12 = asStack_190[0];
          if (asStack_190[0] == 0) {
            sVar12 = 1;
          }
          if (__dest_00 != (undefined1 *)0x0) {
            while( true ) {
              do {
                sVar7 = *psVar35;
                if ((int)sVar7 < 0) {
                  sVar7 = sVar7 + iStack_230;
                }
                if (iStack_230 <= (int)sVar7 || (int)sVar7 < 0) {
                  __aeabi_idivmod(sVar7,iStack_230);
                  sVar7 = extraout_r1_00;
                  if ((int)extraout_r1_00 < 0) {
                    sVar7 = extraout_r1_00 + iStack_230;
                  }
                }
                if (iStack_220 == 1 && iStack_20c == 1) {
                  memcpy(__dest_00,__src + sVar7,iStack_230 - sVar7);
                  memcpy(__dest_00 + (iStack_230 - sVar7),__src,sVar7);
                }
                else {
                  puVar14 = __dest_00;
                  if (0 < (int)(iStack_230 - sVar7)) {
                    puVar8 = __src + iStack_20c * sVar7;
                    iVar28 = 0;
                    do {
                      uVar2 = *puVar8;
                      iVar28 = iVar28 + 1;
                      puVar8 = puVar8 + iStack_20c;
                      *puVar14 = uVar2;
                      puVar14 = puVar14 + iStack_220;
                    } while (iVar28 != iStack_230 - sVar7);
                    puVar14 = __dest_00 + iStack_220 * iVar28;
                  }
                  if (0 < (int)sVar7) {
                    sVar16 = 0;
                    puVar8 = __src;
                    do {
                      uVar2 = *puVar8;
                      sVar16 = sVar16 + 1;
                      puVar8 = puVar8 + iStack_20c;
                      *puVar14 = uVar2;
                      puVar14 = puVar14 + iStack_220;
                    } while (sVar7 != sVar16);
                  }
                }
                __dest_00 = __dest_00 + iVar4;
                __src = __src + iVar34;
                psVar35 = psVar35 + sVar12;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar15);
              iVar28 = (int)__src - aiStack_a0[0];
              asStack_154[0] = 0;
              psVar35 = psVar35 + -aiStack_64[0];
              if (iVar22 < 3) break;
              psVar36 = asStack_190;
              psVar38 = asStack_118;
              psVar23 = asStack_154;
              piVar27 = aiStack_1cc;
              iVar18 = 1;
              iVar6 = aiStack_dc[0];
              while( true ) {
                piVar27 = piVar27 + 1;
                psVar38 = psVar38 + 1;
                psVar36 = psVar36 + 1;
                psVar23 = psVar23 + 1;
                sVar16 = *psVar23;
                __dest_00 = __dest_00 + (aiStack_208[iVar18] - iVar6);
                sVar7 = *psVar38;
                psVar35 = psVar35 + *psVar36;
                __src = (undefined1 *)(iVar28 + *piVar27);
                *psVar23 = sVar16 + 1;
                if (sVar16 + 1 != sVar7) break;
                iVar6 = aiStack_64[iVar18];
                iVar28 = aiStack_a0[iVar18];
                *psVar23 = 0;
                psVar35 = psVar35 + -iVar6;
                iVar28 = (int)__src - iVar28;
                iVar6 = aiStack_dc[iVar18];
                iVar18 = iVar18 + 1;
                if (iVar22 + -1 == iVar18) {
                  return;
                }
              }
            }
          }
          return;
        }
        if (uVar17 == 0x110) goto LAB_00071bec;
        if (uVar17 == 0x90) goto LAB_00071944;
      }
      else if ((uVar17 - 0x210 & 0xffffffe0) == 0) {
        iVar34 = 0;
        if (param_4 != (int *)0x0) {
          iVar34 = *param_4 + -1;
        }
        iVar4 = 0;
        iVar22 = (int)*(char *)(param_2 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        if (iVar22 < 1) {
          iVar28 = 1;
          iStack_20c = 1;
          iStack_238 = 0;
        }
        else {
          iVar28 = 1;
          iStack_20c = 1;
          iVar6 = 0;
          iStack_238 = 0;
          puVar32 = param_2;
          piVar27 = param_1;
          do {
            if (iVar34 == iVar6) {
              iVar28 = piVar27[6];
              iStack_20c = puVar32[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_238 = (puVar32[8] + 1) - puVar32[7];
              if (iStack_20c == 0) {
                iStack_20c = 1;
              }
            }
            else {
              sVar12 = param_3[iVar4 * 3 + 6];
              sVar15 = (puVar32[8] + 1) - puVar32[7];
              iVar24 = piVar27[6];
              asStack_190[iVar4] = sVar12;
              asStack_118[iVar4] = sVar15;
              asStack_154[iVar4] = 0;
              iVar18 = puVar32[6];
              aiStack_64[iVar4] = sVar12 * sVar15;
              aiStack_dc[iVar4] = iVar24 * sVar15;
              aiStack_208[iVar4] = iVar24;
              aiStack_a0[iVar4] = iVar18 * sVar15;
              aiStack_1cc[iVar4] = puVar32[6];
              iVar4 = iVar4 + 1;
            }
            iVar6 = iVar6 + 1;
            puVar32 = puVar32 + 3;
            piVar27 = piVar27 + 3;
          } while (iVar6 != iVar22);
        }
        sVar15 = asStack_118[0];
        puVar32 = (undefined4 *)*param_1;
        iVar34 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar34 = 1;
        }
        iVar4 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar4 = 1;
        }
        param_3 = (int *)*param_3;
        param_2 = (undefined4 *)*param_2;
        sVar12 = asStack_190[0];
        if (asStack_190[0] == 0) {
          sVar12 = 1;
        }
        if (puVar32 != (undefined4 *)0x0) {
          while( true ) {
            do {
              iVar6 = *param_3;
              if (iVar6 < 0) {
                iVar6 = iVar6 + iStack_238;
              }
              if (iStack_238 <= iVar6 || iVar6 < 0) {
                __aeabi_idivmod(iVar6,iStack_238);
                iVar6 = extraout_r1_02;
                if (extraout_r1_02 < 0) {
                  iVar6 = extraout_r1_02 + iStack_238;
                }
              }
              if (iVar28 == 1 && iStack_20c == 1) {
                memcpy(puVar32,param_2 + iVar6,(iStack_238 - iVar6) * 4);
                memcpy(puVar32 + (iStack_238 - iVar6),param_2,iVar6 * 4);
              }
              else {
                puVar13 = puVar32;
                if (0 < iStack_238 - iVar6) {
                  puVar11 = param_2 + iStack_20c * iVar6;
                  iVar18 = 0;
                  do {
                    uVar25 = *puVar11;
                    iVar18 = iVar18 + 1;
                    puVar11 = puVar11 + iStack_20c;
                    *puVar13 = uVar25;
                    puVar13 = puVar13 + iVar28;
                  } while (iVar18 != iStack_238 - iVar6);
                  puVar13 = (undefined4 *)(iVar28 * 4 * iVar18 + (int)puVar32);
                }
                if (0 < iVar6) {
                  iVar18 = 0;
                  puVar11 = param_2;
                  do {
                    uVar25 = *puVar11;
                    iVar18 = iVar18 + 1;
                    puVar11 = puVar11 + iStack_20c;
                    *puVar13 = uVar25;
                    puVar13 = puVar13 + iVar28;
                  } while (iVar6 != iVar18);
                }
              }
              puVar32 = puVar32 + iVar4;
              param_2 = param_2 + iVar34;
              param_3 = param_3 + sVar12;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar15);
            asStack_154[0] = 0;
            param_2 = param_2 + -aiStack_a0[0];
            param_3 = param_3 + -aiStack_64[0];
            if (iVar22 < 3) break;
            psVar35 = asStack_154;
            piVar27 = aiStack_1cc;
            psVar36 = asStack_190;
            psVar38 = asStack_118;
            iVar18 = 1;
            iVar6 = aiStack_dc[0];
            while( true ) {
              piVar27 = piVar27 + 1;
              psVar36 = psVar36 + 1;
              psVar38 = psVar38 + 1;
              psVar35 = psVar35 + 1;
              sVar7 = *psVar35;
              iVar24 = *piVar27;
              puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6);
              sVar16 = *psVar38;
              param_3 = param_3 + *psVar36;
              *psVar35 = sVar7 + 1;
              param_2 = param_2 + iVar24;
              if (sVar7 + 1 != sVar16) break;
              iVar6 = aiStack_a0[iVar18];
              *psVar35 = 0;
              param_2 = param_2 + -iVar6;
              piVar20 = aiStack_64 + iVar18;
              iVar6 = aiStack_dc[iVar18];
              iVar18 = iVar18 + 1;
              param_3 = param_3 + -*piVar20;
              if (iVar22 + -1 == iVar18) {
                return;
              }
            }
          }
        }
        return;
      }
    }
    else {
      if (uVar17 == 0x430) {
        iVar34 = 0;
        if (param_4 != (int *)0x0) {
          iVar34 = *param_4 + -1;
        }
        iVar4 = 0;
        iVar22 = (int)*(char *)(param_2 + 4);
        asStack_154[0] = 0;
        asStack_118[0] = 1;
        if (iVar22 < 1) {
          iVar28 = 1;
          iStack_20c = 1;
          iStack_238 = 0;
        }
        else {
          iVar28 = 1;
          iStack_20c = 1;
          iVar6 = 0;
          iStack_238 = 0;
          puVar32 = param_2;
          piVar27 = param_1;
          do {
            if (iVar34 == iVar6) {
              iVar28 = piVar27[6];
              iStack_20c = puVar32[6];
              if (iVar28 == 0) {
                iVar28 = 1;
              }
              iStack_238 = (puVar32[8] + 1) - puVar32[7];
              if (iStack_20c == 0) {
                iStack_20c = 1;
              }
            }
            else {
              sVar12 = param_3[iVar4 * 3 + 6];
              sVar15 = (puVar32[8] + 1) - puVar32[7];
              iVar24 = piVar27[6];
              asStack_190[iVar4] = sVar12;
              asStack_118[iVar4] = sVar15;
              asStack_154[iVar4] = 0;
              iVar18 = puVar32[6];
              aiStack_64[iVar4] = sVar12 * sVar15;
              aiStack_dc[iVar4] = iVar24 * sVar15;
              aiStack_208[iVar4] = iVar24;
              aiStack_a0[iVar4] = iVar18 * sVar15;
              aiStack_1cc[iVar4] = puVar32[6];
              iVar4 = iVar4 + 1;
            }
            iVar6 = iVar6 + 1;
            puVar32 = puVar32 + 3;
            piVar27 = piVar27 + 3;
          } while (iVar6 != iVar22);
        }
        sVar15 = asStack_118[0];
        puVar32 = (undefined4 *)*param_1;
        iVar34 = aiStack_1cc[0];
        if (aiStack_1cc[0] == 0) {
          iVar34 = 1;
        }
        iVar4 = aiStack_208[0];
        if (aiStack_208[0] == 0) {
          iVar4 = 1;
        }
        param_3 = (int *)*param_3;
        param_2 = (undefined4 *)*param_2;
        sVar12 = asStack_190[0];
        if (asStack_190[0] == 0) {
          sVar12 = 1;
        }
        if (puVar32 != (undefined4 *)0x0) {
          while( true ) {
            do {
              iVar6 = *param_3;
              if (iVar6 < 0) {
                iVar6 = iVar6 + iStack_238;
              }
              if (iStack_238 <= iVar6 || iVar6 < 0) {
                __aeabi_idivmod(iVar6,iStack_238);
                iVar6 = extraout_r1_05;
                if (extraout_r1_05 < 0) {
                  iVar6 = extraout_r1_05 + iStack_238;
                }
              }
              if (iVar28 == 1 && iStack_20c == 1) {
                memcpy(puVar32,param_2 + iVar6 * 2,(iStack_238 - iVar6) * 8);
                memcpy(puVar32 + (iStack_238 - iVar6) * 2,param_2,iVar6 * 8);
              }
              else {
                puVar13 = puVar32;
                if (0 < iStack_238 - iVar6) {
                  puVar11 = param_2 + iStack_20c * iVar6 * 2;
                  iVar18 = 0;
                  do {
                    uVar25 = *puVar11;
                    uVar29 = puVar11[1];
                    iVar18 = iVar18 + 1;
                    puVar11 = puVar11 + iStack_20c * 2;
                    *puVar13 = uVar25;
                    puVar13[1] = uVar29;
                    puVar13 = puVar13 + iVar28 * 2;
                  } while (iVar18 != iStack_238 - iVar6);
                  puVar13 = (undefined4 *)(iVar28 * 8 * iVar18 + (int)puVar32);
                }
                if (0 < iVar6) {
                  iVar18 = 0;
                  puVar11 = param_2;
                  do {
                    uVar25 = *puVar11;
                    uVar29 = puVar11[1];
                    iVar18 = iVar18 + 1;
                    puVar11 = puVar11 + iStack_20c * 2;
                    *puVar13 = uVar25;
                    puVar13[1] = uVar29;
                    puVar13 = puVar13 + iVar28 * 2;
                  } while (iVar6 != iVar18);
                }
              }
              puVar32 = puVar32 + iVar4 * 2;
              param_2 = param_2 + iVar34 * 2;
              param_3 = param_3 + sVar12;
              asStack_154[0] = asStack_154[0] + 1;
            } while (asStack_154[0] != sVar15);
            asStack_154[0] = 0;
            param_2 = param_2 + aiStack_a0[0] * -2;
            param_3 = param_3 + -aiStack_64[0];
            if (iVar22 < 3) break;
            psVar35 = asStack_154;
            piVar27 = aiStack_1cc;
            psVar36 = asStack_190;
            psVar38 = asStack_118;
            iVar18 = 1;
            iVar6 = aiStack_dc[0];
            while( true ) {
              piVar27 = piVar27 + 1;
              psVar36 = psVar36 + 1;
              psVar38 = psVar38 + 1;
              psVar35 = psVar35 + 1;
              sVar7 = *psVar35;
              iVar24 = *piVar27;
              puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6) * 2;
              sVar16 = *psVar38;
              param_3 = param_3 + *psVar36;
              *psVar35 = sVar7 + 1;
              param_2 = param_2 + iVar24 * 2;
              if (sVar7 + 1 != sVar16) break;
              iVar6 = aiStack_a0[iVar18];
              *psVar35 = 0;
              param_2 = param_2 + iVar6 * -2;
              piVar20 = aiStack_64 + iVar18;
              iVar6 = aiStack_dc[iVar18];
              iVar18 = iVar18 + 1;
              param_3 = param_3 + -*piVar20;
              if (iVar22 + -1 == iVar18) {
                return;
              }
            }
          }
        }
        return;
      }
      if (uVar17 < 0x431) {
        if ((uVar17 - 0x410 & 0xffffffe0) == 0) {
          iVar34 = 0;
          if (param_4 != (int *)0x0) {
            iVar34 = *param_4 + -1;
          }
          iVar4 = 0;
          iVar22 = (int)*(char *)(param_2 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          if (iVar22 < 1) {
            iVar28 = 1;
            iStack_20c = 1;
            iStack_238 = 0;
          }
          else {
            iVar28 = 1;
            iStack_20c = 1;
            iVar6 = 0;
            iStack_238 = 0;
            puVar32 = param_2;
            piVar27 = param_1;
            do {
              if (iVar34 == iVar6) {
                iVar28 = piVar27[6];
                iStack_20c = puVar32[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_238 = (puVar32[8] + 1) - puVar32[7];
                if (iStack_20c == 0) {
                  iStack_20c = 1;
                }
              }
              else {
                sVar12 = param_3[iVar4 * 3 + 6];
                sVar15 = (puVar32[8] + 1) - puVar32[7];
                iVar24 = piVar27[6];
                asStack_190[iVar4] = sVar12;
                asStack_118[iVar4] = sVar15;
                asStack_154[iVar4] = 0;
                iVar18 = puVar32[6];
                aiStack_64[iVar4] = sVar12 * sVar15;
                aiStack_dc[iVar4] = iVar24 * sVar15;
                aiStack_208[iVar4] = iVar24;
                aiStack_a0[iVar4] = iVar18 * sVar15;
                aiStack_1cc[iVar4] = puVar32[6];
                iVar4 = iVar4 + 1;
              }
              iVar6 = iVar6 + 1;
              puVar32 = puVar32 + 3;
              piVar27 = piVar27 + 3;
            } while (iVar6 != iVar22);
          }
          sVar15 = asStack_118[0];
          puVar32 = (undefined4 *)*param_1;
          iVar34 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar34 = 1;
          }
          iVar4 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar4 = 1;
          }
          param_3 = (int *)*param_3;
          param_2 = (undefined4 *)*param_2;
          sVar12 = asStack_190[0];
          if (asStack_190[0] == 0) {
            sVar12 = 1;
          }
          if (puVar32 != (undefined4 *)0x0) {
            while( true ) {
              do {
                iVar6 = *param_3;
                if (iVar6 < 0) {
                  iVar6 = iVar6 + iStack_238;
                }
                if (iStack_238 <= iVar6 || iVar6 < 0) {
                  __aeabi_idivmod(iVar6,iStack_238);
                  iVar6 = extraout_r1_03;
                  if (extraout_r1_03 < 0) {
                    iVar6 = extraout_r1_03 + iStack_238;
                  }
                }
                if (iVar28 == 1 && iStack_20c == 1) {
                  memcpy(puVar32,param_2 + iVar6 * 2,(iStack_238 - iVar6) * 8);
                  memcpy(puVar32 + (iStack_238 - iVar6) * 2,param_2,iVar6 * 8);
                }
                else {
                  puVar13 = puVar32;
                  if (0 < iStack_238 - iVar6) {
                    puVar11 = param_2 + iStack_20c * iVar6 * 2;
                    iVar18 = 0;
                    do {
                      uVar25 = *puVar11;
                      uVar29 = puVar11[1];
                      iVar18 = iVar18 + 1;
                      puVar11 = puVar11 + iStack_20c * 2;
                      *puVar13 = uVar25;
                      puVar13[1] = uVar29;
                      puVar13 = puVar13 + iVar28 * 2;
                    } while (iVar18 != iStack_238 - iVar6);
                    puVar13 = (undefined4 *)(iVar28 * 8 * iVar18 + (int)puVar32);
                  }
                  if (0 < iVar6) {
                    iVar18 = 0;
                    puVar11 = param_2;
                    do {
                      uVar25 = *puVar11;
                      uVar29 = puVar11[1];
                      iVar18 = iVar18 + 1;
                      puVar11 = puVar11 + iStack_20c * 2;
                      *puVar13 = uVar25;
                      puVar13[1] = uVar29;
                      puVar13 = puVar13 + iVar28 * 2;
                    } while (iVar6 != iVar18);
                  }
                }
                puVar32 = puVar32 + iVar4 * 2;
                param_2 = param_2 + iVar34 * 2;
                param_3 = param_3 + sVar12;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar15);
              asStack_154[0] = 0;
              param_2 = param_2 + aiStack_a0[0] * -2;
              param_3 = param_3 + -aiStack_64[0];
              if (iVar22 < 3) break;
              psVar35 = asStack_154;
              piVar27 = aiStack_1cc;
              psVar36 = asStack_190;
              psVar38 = asStack_118;
              iVar18 = 1;
              iVar6 = aiStack_dc[0];
              while( true ) {
                piVar27 = piVar27 + 1;
                psVar36 = psVar36 + 1;
                psVar38 = psVar38 + 1;
                psVar35 = psVar35 + 1;
                sVar7 = *psVar35;
                iVar24 = *piVar27;
                puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6) * 2;
                sVar16 = *psVar38;
                param_3 = param_3 + *psVar36;
                *psVar35 = sVar7 + 1;
                param_2 = param_2 + iVar24 * 2;
                if (sVar7 + 1 != sVar16) break;
                iVar6 = aiStack_a0[iVar18];
                *psVar35 = 0;
                param_2 = param_2 + iVar6 * -2;
                piVar20 = aiStack_64 + iVar18;
                iVar6 = aiStack_dc[iVar18];
                iVar18 = iVar18 + 1;
                param_3 = param_3 + -*piVar20;
                if (iVar22 + -1 == iVar18) {
                  return;
                }
              }
            }
          }
          return;
        }
      }
      else {
        if (uVar17 == 0x440) {
          iVar34 = 0;
          if (param_4 != (int *)0x0) {
            iVar34 = *param_4 + -1;
          }
          iVar4 = 0;
          iVar22 = (int)*(char *)(param_2 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          if (iVar22 < 1) {
            iVar28 = 1;
            iStack_20c = 1;
            iStack_238 = 0;
          }
          else {
            iVar28 = 1;
            iStack_20c = 1;
            iVar6 = 0;
            iStack_238 = 0;
            puVar32 = param_2;
            piVar27 = param_1;
            do {
              if (iVar34 == iVar6) {
                iVar28 = piVar27[6];
                iStack_20c = puVar32[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_238 = (puVar32[8] + 1) - puVar32[7];
                if (iStack_20c == 0) {
                  iStack_20c = 1;
                }
              }
              else {
                sVar12 = param_3[iVar4 * 3 + 6];
                sVar15 = (puVar32[8] + 1) - puVar32[7];
                iVar24 = piVar27[6];
                asStack_190[iVar4] = sVar12;
                asStack_118[iVar4] = sVar15;
                asStack_154[iVar4] = 0;
                iVar18 = puVar32[6];
                aiStack_64[iVar4] = sVar12 * sVar15;
                aiStack_dc[iVar4] = iVar24 * sVar15;
                aiStack_208[iVar4] = iVar24;
                aiStack_a0[iVar4] = iVar18 * sVar15;
                aiStack_1cc[iVar4] = puVar32[6];
                iVar4 = iVar4 + 1;
              }
              iVar6 = iVar6 + 1;
              puVar32 = puVar32 + 3;
              piVar27 = piVar27 + 3;
            } while (iVar6 != iVar22);
          }
          sVar15 = asStack_118[0];
          puVar32 = (undefined4 *)*param_1;
          iVar34 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar34 = 1;
          }
          iVar4 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar4 = 1;
          }
          param_3 = (int *)*param_3;
          param_2 = (undefined4 *)*param_2;
          sVar12 = asStack_190[0];
          if (asStack_190[0] == 0) {
            sVar12 = 1;
          }
          if (puVar32 != (undefined4 *)0x0) {
            while( true ) {
              do {
                iVar6 = *param_3;
                if (iVar6 < 0) {
                  iVar6 = iVar6 + iStack_238;
                }
                if (iStack_238 <= iVar6 || iVar6 < 0) {
                  __aeabi_idivmod(iVar6,iStack_238);
                  iVar6 = extraout_r1_06;
                  if (extraout_r1_06 < 0) {
                    iVar6 = extraout_r1_06 + iStack_238;
                  }
                }
                if (iVar28 == 1 && iStack_20c == 1) {
                  memcpy(puVar32,param_2 + iVar6 * 2,(iStack_238 - iVar6) * 8);
                  memcpy(puVar32 + (iStack_238 - iVar6) * 2,param_2,iVar6 * 8);
                }
                else {
                  puVar13 = puVar32;
                  if (0 < iStack_238 - iVar6) {
                    puVar11 = param_2 + iStack_20c * iVar6 * 2;
                    iVar18 = 0;
                    do {
                      uVar29 = *puVar11;
                      iVar18 = iVar18 + 1;
                      uVar25 = puVar11[1];
                      puVar11 = puVar11 + iStack_20c * 2;
                      *puVar13 = uVar29;
                      puVar13[1] = uVar25;
                      puVar13 = puVar13 + iVar28 * 2;
                    } while (iVar18 != iStack_238 - iVar6);
                    puVar13 = (undefined4 *)(iVar28 * 8 * iVar18 + (int)puVar32);
                  }
                  if (0 < iVar6) {
                    iVar18 = 0;
                    puVar11 = param_2;
                    do {
                      uVar29 = *puVar11;
                      iVar18 = iVar18 + 1;
                      uVar25 = puVar11[1];
                      puVar11 = puVar11 + iStack_20c * 2;
                      *puVar13 = uVar29;
                      puVar13[1] = uVar25;
                      puVar13 = puVar13 + iVar28 * 2;
                    } while (iVar6 != iVar18);
                  }
                }
                puVar32 = puVar32 + iVar4 * 2;
                param_2 = param_2 + iVar34 * 2;
                param_3 = param_3 + sVar12;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar15);
              asStack_154[0] = 0;
              param_2 = param_2 + aiStack_a0[0] * -2;
              param_3 = param_3 + -aiStack_64[0];
              if (iVar22 < 3) break;
              psVar35 = asStack_154;
              piVar27 = aiStack_1cc;
              psVar36 = asStack_190;
              psVar38 = asStack_118;
              iVar18 = 1;
              iVar6 = aiStack_dc[0];
              while( true ) {
                piVar27 = piVar27 + 1;
                psVar36 = psVar36 + 1;
                psVar38 = psVar38 + 1;
                psVar35 = psVar35 + 1;
                sVar7 = *psVar35;
                iVar24 = *piVar27;
                puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6) * 2;
                sVar16 = *psVar38;
                param_3 = param_3 + *psVar36;
                *psVar35 = sVar7 + 1;
                param_2 = param_2 + iVar24 * 2;
                if (sVar7 + 1 != sVar16) break;
                iVar6 = aiStack_a0[iVar18];
                *psVar35 = 0;
                param_2 = param_2 + iVar6 * -2;
                piVar20 = aiStack_64 + iVar18;
                iVar6 = aiStack_dc[iVar18];
                iVar18 = iVar18 + 1;
                param_3 = param_3 + -*piVar20;
                if (iVar22 + -1 == iVar18) {
                  return;
                }
              }
            }
          }
          return;
        }
        if (uVar17 == 0x840) {
          iVar34 = 0;
          if (param_4 != (int *)0x0) {
            iVar34 = *param_4 + -1;
          }
          iVar4 = 0;
          iVar22 = (int)*(char *)(param_2 + 4);
          asStack_154[0] = 0;
          asStack_118[0] = 1;
          if (iVar22 < 1) {
            iVar28 = 1;
            iStack_20c = 1;
            iStack_238 = 0;
          }
          else {
            iVar28 = 1;
            iStack_20c = 1;
            iVar6 = 0;
            iStack_238 = 0;
            puVar32 = param_2;
            piVar27 = param_1;
            do {
              if (iVar34 == iVar6) {
                iVar28 = piVar27[6];
                iStack_20c = puVar32[6];
                if (iVar28 == 0) {
                  iVar28 = 1;
                }
                iStack_238 = (puVar32[8] + 1) - puVar32[7];
                if (iStack_20c == 0) {
                  iStack_20c = 1;
                }
              }
              else {
                sVar12 = param_3[iVar4 * 3 + 6];
                sVar15 = (puVar32[8] + 1) - puVar32[7];
                iVar24 = piVar27[6];
                asStack_190[iVar4] = sVar12;
                asStack_118[iVar4] = sVar15;
                asStack_154[iVar4] = 0;
                iVar18 = puVar32[6];
                aiStack_64[iVar4] = sVar12 * sVar15;
                aiStack_dc[iVar4] = iVar24 * sVar15;
                aiStack_208[iVar4] = iVar24;
                aiStack_a0[iVar4] = iVar18 * sVar15;
                aiStack_1cc[iVar4] = puVar32[6];
                iVar4 = iVar4 + 1;
              }
              iVar6 = iVar6 + 1;
              puVar32 = puVar32 + 3;
              piVar27 = piVar27 + 3;
            } while (iVar6 != iVar22);
          }
          sVar15 = asStack_118[0];
          puVar32 = (undefined4 *)*param_1;
          iVar34 = aiStack_1cc[0];
          if (aiStack_1cc[0] == 0) {
            iVar34 = 1;
          }
          iVar4 = aiStack_208[0];
          if (aiStack_208[0] == 0) {
            iVar4 = 1;
          }
          param_3 = (int *)*param_3;
          param_2 = (undefined4 *)*param_2;
          sVar12 = asStack_190[0];
          if (asStack_190[0] == 0) {
            sVar12 = 1;
          }
          if (puVar32 != (undefined4 *)0x0) {
            while( true ) {
              do {
                iVar6 = *param_3;
                if (iVar6 < 0) {
                  iVar6 = iVar6 + iStack_238;
                }
                if (iStack_238 <= iVar6 || iVar6 < 0) {
                  __aeabi_idivmod(iVar6,iStack_238);
                  iVar6 = extraout_r1_07;
                  if (extraout_r1_07 < 0) {
                    iVar6 = extraout_r1_07 + iStack_238;
                  }
                }
                if (iVar28 == 1 && iStack_20c == 1) {
                  memcpy(puVar32,param_2 + iVar6 * 4,(iStack_238 - iVar6) * 0x10);
                  memcpy(puVar32 + (iStack_238 - iVar6) * 4,param_2,iVar6 * 0x10);
                }
                else {
                  puVar13 = puVar32;
                  if (0 < iStack_238 - iVar6) {
                    puVar11 = param_2 + iStack_20c * iVar6 * 4;
                    iVar18 = 0;
                    do {
                      uVar30 = *puVar11;
                      uVar33 = puVar11[1];
                      iVar18 = iVar18 + 1;
                      uVar25 = puVar11[2];
                      uVar29 = puVar11[3];
                      puVar11 = puVar11 + iStack_20c * 4;
                      *puVar13 = uVar30;
                      puVar13[1] = uVar33;
                      puVar13[2] = uVar25;
                      puVar13[3] = uVar29;
                      puVar13 = puVar13 + iVar28 * 4;
                    } while (iVar18 != iStack_238 - iVar6);
                    puVar13 = (undefined4 *)(iVar28 * 0x10 * iVar18 + (int)puVar32);
                  }
                  if (0 < iVar6) {
                    iVar18 = 0;
                    puVar11 = param_2;
                    do {
                      uVar30 = *puVar11;
                      uVar33 = puVar11[1];
                      iVar18 = iVar18 + 1;
                      uVar25 = puVar11[2];
                      uVar29 = puVar11[3];
                      puVar11 = puVar11 + iStack_20c * 4;
                      *puVar13 = uVar30;
                      puVar13[1] = uVar33;
                      puVar13[2] = uVar25;
                      puVar13[3] = uVar29;
                      puVar13 = puVar13 + iVar28 * 4;
                    } while (iVar6 != iVar18);
                  }
                }
                puVar32 = puVar32 + iVar4 * 4;
                param_2 = param_2 + iVar34 * 4;
                param_3 = param_3 + sVar12;
                asStack_154[0] = asStack_154[0] + 1;
              } while (asStack_154[0] != sVar15);
              asStack_154[0] = 0;
              param_2 = param_2 + aiStack_a0[0] * -4;
              param_3 = param_3 + -aiStack_64[0];
              if (iVar22 < 3) break;
              psVar35 = asStack_154;
              piVar27 = aiStack_1cc;
              psVar36 = asStack_190;
              psVar38 = asStack_118;
              iVar18 = 1;
              iVar6 = aiStack_dc[0];
              while( true ) {
                piVar27 = piVar27 + 1;
                psVar36 = psVar36 + 1;
                psVar38 = psVar38 + 1;
                psVar35 = psVar35 + 1;
                sVar7 = *psVar35;
                iVar24 = *piVar27;
                puVar32 = puVar32 + (aiStack_208[iVar18] - iVar6) * 4;
                sVar16 = *psVar38;
                param_3 = param_3 + *psVar36;
                *psVar35 = sVar7 + 1;
                param_2 = param_2 + iVar24 * 4;
                if (sVar7 + 1 != sVar16) break;
                iVar6 = aiStack_a0[iVar18];
                *psVar35 = 0;
                param_2 = param_2 + iVar6 * -4;
                piVar20 = aiStack_64 + iVar18;
                iVar6 = aiStack_dc[iVar18];
                iVar18 = iVar18 + 1;
                param_3 = param_3 + -*piVar20;
                if (iVar22 + -1 == iVar18) {
                  return;
                }
              }
            }
          }
          return;
        }
      }
    }
    asStack_190[1] = (size_t)*(char *)(param_2 + 4);
    aiStack_a0[0] = 0;
    aiStack_64[0] = 1;
    if ((int)asStack_190[1] < 1) {
      psStack_19c = asStack_154;
      iStack_194 = 0;
      sStack_164 = asStack_190[0];
      sStack_184 = asStack_190[0];
    }
    else {
      iVar28 = param_1[2];
      iVar22 = 0;
      iVar6 = 0;
      psStack_19c = asStack_154;
      iStack_194 = 0;
      puVar32 = param_2;
      sStack_164 = asStack_190[0];
      sStack_184 = asStack_190[0];
      piVar27 = param_1;
      do {
        if (iVar34 == iVar6) {
          sStack_184 = iVar28 * piVar27[6];
          if (sStack_184 == 0) {
            sStack_184 = asStack_190[0];
          }
          iStack_194 = (puVar32[8] + 1) - puVar32[7];
          sStack_164 = puVar32[6] * iVar4;
          if (puVar32[6] * iVar4 == 0) {
            sStack_164 = asStack_190[0];
          }
        }
        else {
          iVar19 = piVar27[6];
          iVar18 = puVar32[6];
          iVar24 = puVar32[8];
          aiStack_a0[iVar22] = 0;
          asStack_118[iVar22] = iVar4 * iVar18;
          iVar26 = param_3[iVar22 * 3 + 6];
          asStack_154[iVar22] = iVar28 * iVar19;
          iVar18 = puVar32[7];
          aiStack_dc[iVar22] = iVar26;
          aiStack_64[iVar22] = (iVar24 + 1) - iVar18;
          iVar22 = iVar22 + 1;
        }
        iVar6 = iVar6 + 1;
        puVar32 = puVar32 + 3;
        piVar27 = piVar27 + 3;
      } while (iVar6 != asStack_190[1]);
    }
    param_1 = (int *)*param_1;
    if (asStack_118[0] == 0) {
      asStack_118[0] = asStack_190[0];
    }
    sStack_17c = *psStack_19c;
    if (*psStack_19c == 0) {
      sStack_17c = asStack_190[0];
    }
    sStack_180 = asStack_118[0];
    __src_00 = (void *)*param_2;
    if (aiStack_dc[0] == 0) {
      aiStack_dc[0] = 1;
    }
    param_3 = (int *)*param_3;
    if (param_1 != (int *)0x0) {
      iStack_178 = aiStack_dc[0] << 2;
      uStack_188 = (uint)(asStack_190[0] == sStack_184 && asStack_190[0] == sStack_164);
      iStack_198 = asStack_190[1] + -1;
      iStack_174 = aiStack_64[0];
      iStack_16c = aiStack_64[0] * aiStack_dc[0] * -4;
      iStack_168 = aiStack_64[0] * sStack_17c;
      iStack_170 = -(aiStack_64[0] * asStack_118[0]);
      while( true ) {
        do {
          iVar34 = iStack_194;
          piVar27 = (int *)*param_3;
          if ((int)piVar27 < 0) {
            piVar27 = (int *)((int)piVar27 + iStack_194);
          }
          if (iStack_194 <= (int)piVar27 || (int)piVar27 < 0) {
            __aeabi_idivmod(piVar27,iStack_194);
            piVar27 = extraout_r1;
            if ((int)extraout_r1 < 0) {
              piVar27 = (int *)((int)extraout_r1 + iVar34);
            }
          }
          sVar7 = sStack_164;
          sVar12 = sStack_184;
          sVar15 = asStack_190[0];
          piVar20 = param_1;
          if (uStack_188 == 0) {
            iVar34 = iStack_194 - (int)piVar27;
            if (iVar34 < 1) {
            }
            else {
              pvVar31 = (void *)(sStack_164 * (int)piVar27 + (int)__src_00);
              iVar4 = 0;
              piStack_160 = piVar27;
              piStack_15c = param_1;
              do {
                iVar4 = iVar4 + 1;
                pvVar5 = memcpy(param_1,pvVar31,sVar15);
                pvVar31 = (void *)((int)pvVar31 + sVar7);
                param_1 = (int *)((int)pvVar5 + sVar12);
              } while (iVar4 != iVar34);
              param_1 = (int *)(sStack_184 * iVar4 + (int)piStack_15c);
              piVar27 = piStack_160;
              piVar20 = piStack_15c;
            }
            sVar7 = sStack_164;
            sVar12 = sStack_184;
            sVar15 = asStack_190[0];
            if (0 < (int)piVar27) {
              piVar21 = (int *)0x0;
              pvVar31 = __src_00;
              piStack_160 = piVar20;
              piStack_15c = param_3;
              do {
                piVar21 = (int *)((int)piVar21 + 1);
                memcpy(param_1,pvVar31,sVar15);
                pvVar31 = (void *)((int)pvVar31 + sVar7);
                param_1 = (int *)((int)param_1 + sVar12);
              } while (piVar27 != piVar21);
              param_3 = piStack_15c;
              piVar20 = piStack_160;
            }
          }
          else {
            sVar15 = asStack_190[0] * (iStack_194 - (int)piVar27);
            sVar12 = asStack_190[0] * (int)piVar27;
            memcpy(param_1,(void *)((int)__src_00 + sVar12),sVar15);
            memcpy((int *)((int)param_1 + sVar15),__src_00,sVar12);
          }
          param_1 = (int *)((int)piVar20 + sStack_17c);
          aiStack_a0[0] = aiStack_a0[0] + 1;
          __src_00 = (void *)((int)__src_00 + sStack_180);
          param_3 = (int *)((int)param_3 + iStack_178);
        } while (aiStack_a0[0] != iStack_174);
        aiStack_a0[0] = 0;
        iVar34 = (int)__src_00 + iStack_170;
        param_3 = (int *)((int)param_3 + iStack_16c);
        if ((int)asStack_190[1] < 3) break;
        piVar27 = aiStack_a0;
        psVar35 = asStack_118;
        piVar20 = aiStack_dc;
        piVar21 = aiStack_64;
        iVar22 = 1;
        iVar4 = iStack_168;
        while( true ) {
          piVar21 = piVar21 + 1;
          psVar35 = psVar35 + 1;
          piVar20 = piVar20 + 1;
          piVar27 = piVar27 + 1;
          iVar18 = *piVar21;
          sVar15 = psStack_19c[iVar22];
          iVar6 = *piVar27 + 1;
          iVar28 = *piVar20;
          sVar12 = *psVar35;
          param_1 = (int *)((int)param_1 + (sVar15 - iVar4));
          *piVar27 = iVar6;
          param_3 = param_3 + iVar28;
          __src_00 = (void *)(iVar34 + sVar12);
          if (iVar6 != iVar18) break;
          iVar34 = (int)__src_00 - iVar6 * sVar12;
          *piVar27 = 0;
          iVar4 = iVar6 * sVar15;
          iVar22 = iVar22 + 1;
          param_3 = param_3 + -(iVar6 * iVar28);
          if (iStack_198 == iVar22) {
            return;
          }
        }
      }
    }
  }
  return;
}
