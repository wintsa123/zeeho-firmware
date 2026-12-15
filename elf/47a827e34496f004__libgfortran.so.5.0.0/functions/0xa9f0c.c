// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000ab0dc、FUN_000ab184、VectorShiftRight、memset、FUN_000a8fe0，使用字符串 "ELF section name out of range"，并访问全局量 LAB_000a9f56，根据条件分支处理。
// 名称：FUN_000a9f0c
// 地址：0xa9f0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000a9f0c(int param_1,undefined4 param_2,int param_3,int param_4,code *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 *param_9,
                undefined4 param_10,int param_11,uint param_12,void *param_13,size_t param_14)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint uVar8;
  char cVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 *puVar22;
  char *pcVar23;
  void *__s1;
  uint uVar24;
  int *piVar25;
  uint uVar26;
  undefined **ppuVar27;
  size_t __maxlen;
  int *piVar28;
  uint uVar29;
  uint *__s;
  int iVar30;
  int *piVar31;
  int *piVar32;
  bool bVar33;
  undefined8 uVar34;
  uint local_2b0;
  uint *local_2a8;
  int local_298;
  uint local_280;
  uint local_268;
  char *local_264;
  uint local_258;
  char *local_254;
  int local_250;
  char *local_24c;
  size_t local_248;
  byte *local_244;
  undefined4 local_240;
  uint local_23c;
  int *local_238 [3];
  uint *local_22c [3];
  int local_220 [3];
  uint *local_214 [3];
  int local_208 [3];
  int *local_1fc [3];
  char *local_1f0 [3];
  char *local_1e4 [3];
  byte *local_1d8 [3];
  uint local_1cc;
  undefined4 local_1c8;
  uint uStack_1c4;
  undefined4 local_1c0 [3];
  int local_1b4;
  char local_1b0;
  byte local_1af;
  char local_1ae;
  int aiStack_1ac [2];
  short local_1a4;
  short sStack_1a2;
  int local_194;
  int local_190;
  ushort local_184;
  ushort local_182;
  stat64 local_180;
  uint local_118 [60];
  uint uStack_28;

  if (param_12 == 0) {
    *param_8 = 0;
    *param_9 = 0;
  }
  iVar5 = FUN_000ab0dc(param_1,param_3,0,0,0x34,0,param_5,param_6,local_238);
  if (iVar5 == 0) {
LAB_000a9f56:
    local_2b0 = 0;
  }
  else {
    piVar28 = local_238[0];
    piVar31 = &local_1b4;
    do {
      piVar25 = piVar28 + 4;
      iVar5 = piVar28[1];
      iVar12 = piVar28[2];
      piVar32 = piVar31 + 4;
      iVar17 = piVar28[3];
      *piVar31 = *piVar28;
      piVar31[1] = iVar5;
      piVar31[2] = iVar12;
      piVar31[3] = iVar17;
      piVar28 = piVar25;
      piVar31 = piVar32;
    } while (piVar25 != local_238[0] + 0xc);
    *piVar32 = *piVar25;
    FUN_000ab184(param_1,local_238,param_5,param_6);
    if (local_1b4 == 0x464c457f) {
      if (local_1ae == '\x01') {
        if (local_1b0 == '\x01') {
          if (local_1af - 1 < 2) {
            if ((param_11 != 0) && (local_1a4 == 3)) {
              return -1;
            }
            local_280 = (uint)local_184;
            uVar29 = (uint)local_182;
            uVar34 = VectorShiftRight(CONCAT44(local_194,local_194),0x20);
            uVar26 = (uint)uVar34;
            iVar5 = (int)((ulonglong)uVar34 >> 0x20);
            if (local_194 != 0 && (local_280 == 0 || uVar29 == 0xffff)) {
              local_2b0 = FUN_000ab0dc(param_1,param_3,uVar26,iVar5,4,0,param_5,param_6,local_118);
              if (local_2b0 == 0) goto LAB_000a9f5a;
              if (((local_280 != 0) ||
                  (local_280 = *(uint *)(local_118[0] + 0x14), uVar29 == 0xffff)) &&
                 (uVar29 = *(uint *)(local_118[0] + 0x18), 0xffff < uVar29 && local_280 <= uVar29))
              {
                uVar29 = uVar29 - 0x100;
              }
              FUN_000ab184(param_1,local_118,param_5,param_6);
            }
            iVar5 = FUN_000ab0dc(param_1,param_3,uVar26 + 0x28,iVar5 + (uint)(0xffffffd7 < uVar26),
                                 local_280 * 0x28 + -0x28,0,param_5,param_6,local_22c);
            if (iVar5 == 0) goto LAB_000a9f56;
            uVar26 = local_22c[0][uVar29 * 10 + -5];
            iVar5 = FUN_000ab0dc(param_1,param_3,local_22c[0][uVar29 * 10 + -6],0,uVar26,0,param_5,
                                 param_6,local_220);
            if (iVar5 != 0) {
              __s = local_118;
              memset(__s,0,0xf0);
              if (local_280 < 2) {
                bVar4 = false;
                FUN_000ab184(param_1,local_22c,param_5,param_6);
                FUN_000ab184(param_1,local_220,param_5,param_6);
                bVar3 = false;
                local_254 = (char *)0x0;
                local_250 = 0;
                bVar33 = false;
                local_264 = (char *)0x0;
LAB_000aa7ce:
                if (bVar4) {
                  FUN_000ab184(param_1,local_1f0,param_5,param_6);
                }
                local_240 = 0;
                if ((local_264 == (char *)0x0) ||
                   (iVar12 = FUN_000a8fe0(param_1,param_2,local_264,param_5,param_6), iVar12 < 0)) {
                  if (bVar3) {
                    FUN_000ab184(param_1,local_1e4,param_5,param_6);
                  }
                }
                else {
                  iVar5 = FUN_000a9f0c(param_1,param_2,iVar12,param_4,param_5,param_6,param_7,
                                       param_8,param_9,&local_240,0,1,local_254,local_250);
                  FUN_000ab184(param_1,local_1e4,param_5,param_6);
                  if (iVar5 < 0) {
LAB_000aae26:
                    FUN_000a883c(iVar12,param_5,param_6);
                    return iVar5;
                  }
                }
                uVar29 = 0;
                uVar26 = 0;
                uVar18 = 0;
                iVar5 = 0;
                puVar21 = __s;
                do {
                  uVar24 = puVar21[2];
                  if (uVar24 != 0) {
                    uVar19 = *puVar21;
                    uVar11 = puVar21[1];
                    if (uVar29 == 0 && uVar26 == 0) {
LAB_000aa878:
                      uVar29 = uVar19;
                      uVar26 = uVar11;
                    }
                    else if ((int)((uVar11 - uVar26) - (uint)(uVar19 < uVar29)) < 0 !=
                             (SBORROW4(uVar11,uVar26) !=
                             SBORROW4(uVar11 - uVar26,(uint)(uVar19 < uVar29)))) goto LAB_000aa878;
                    uVar8 = uVar19 + uVar24;
                    iVar12 = uVar11 + CARRY4(uVar19,uVar24);
                    if ((int)((iVar5 - iVar12) - (uint)(uVar18 < uVar8)) < 0 !=
                        (SBORROW4(iVar5,iVar12) != SBORROW4(iVar5 - iVar12,(uint)(uVar18 < uVar8))))
                    {
                      uVar18 = uVar8;
                      iVar5 = iVar12;
                    }
                  }
                  puVar21 = puVar21 + 6;
                } while (puVar21 != &uStack_28);
                if ((uVar29 == 0 && uVar26 == 0) ||
                   (uVar24 = (uint)(uVar18 == 0 && iVar5 == 0), uVar18 == 0 && iVar5 == 0)) {
                  local_2b0 = FUN_000a883c(param_3,param_5,param_6);
                  if (local_2b0 != 0) {
                    return 1;
                  }
                }
                else {
                  local_2b0 = FUN_000ab0dc(param_1,param_3,uVar29,uVar26,uVar18 - uVar29,
                                           (iVar5 - uVar26) - (uint)(uVar18 < uVar29),param_5,
                                           param_6,&local_180);
                  if (local_2b0 != 0) {
                    iVar5 = FUN_000a883c(param_3,param_5,param_6);
                    if (iVar5 != 0) {
                      iVar5 = 1;
                      puVar21 = __s;
                      do {
                        if (puVar21[2] == 0) {
                          puVar21[3] = 0;
LAB_000aaaca:
                          if (iVar5 == 10) goto LAB_000aab90;
                        }
                        else {
                          puVar21[3] = (*puVar21 - uVar29) + (int)local_180.st_dev;
                          if (4 < iVar5 - 1U) goto LAB_000aaaca;
                          uVar24 = uVar24 + 1;
                        }
                        puVar21 = puVar21 + 6;
                        iVar5 = iVar5 + 1;
                      } while( true );
                    }
                    local_2b0 = 1;
                  }
                }
                goto LAB_000aa8e6;
              }
              local_2a8 = (uint *)0x0;
              local_254 = (char *)0x0;
              local_250 = 0;
              uVar18 = (param_12 ^ 1) & 1;
              local_264 = (char *)0x0;
              local_258 = 0;
              bVar3 = false;
              local_24c = (char *)0x0;
              uVar29 = 0;
              bVar4 = false;
              local_248 = 0;
              local_244 = (byte *)0x0;
              bVar2 = false;
              local_268 = 0;
              uVar24 = 1;
              puVar21 = local_22c[0];
              do {
                if (puVar21[1] == 2) {
                  local_268 = uVar24;
                }
                else if (puVar21[1] == 0xb) {
                  uVar29 = uVar24;
                }
                if (uVar26 <= *puVar21) {
                  pcVar10 = "ELF section name out of range";
                  goto LAB_000aa2d6;
                }
                iVar5 = 0;
                pcVar23 = (char *)(*puVar21 + local_220[0]);
                pcVar10 = ".debug_info";
                ppuVar27 = &PTR_s__debug_line_000c3ec4;
                while (iVar12 = strcmp(pcVar23,pcVar10), iVar12 != 0) {
                  iVar5 = iVar5 + 1;
                  if (iVar5 == 10) goto LAB_000aa226;
                  pcVar10 = *ppuVar27;
                  ppuVar27 = ppuVar27 + 1;
                }
                uVar19 = puVar21[4];
                local_118[iVar5 * 6 + 2] = puVar21[5];
                uVar11 = puVar21[2];
                local_118[iVar5 * 6] = uVar19;
                local_118[iVar5 * 6 + 1] = 0;
                local_118[iVar5 * 6 + 4] = (uVar11 & 0xfff) >> 0xb;
LAB_000aa226:
                uVar19 = uVar18;
                if (param_13 != (void *)0x0) {
                  uVar19 = 1;
                }
                if (uVar19 != 0) {
                  if ((!bVar2) && (iVar5 = strcmp(pcVar23,".note.gnu.build-id"), iVar5 == 0)) {
                    iVar5 = FUN_000ab0dc(param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6,
                                         local_1fc);
                    piVar28 = local_1fc[0];
                    if (iVar5 == 0) {
                      bVar33 = false;
                      local_2b0 = 0;
                      goto LAB_000aa2e0;
                    }
                    if ((local_1fc[0][2] == 3) && (*local_1fc[0] == 4)) {
                      iVar5 = strcmp((char *)(local_1fc[0] + 3),"GNU");
                      if (iVar5 == 0) {
                        sVar6 = piVar28[1];
                        if (puVar21[5] <= sVar6 + 0x10) {
                          local_244 = (byte *)(piVar28 + 4);
                          local_248 = sVar6;
                        }
                      }
                    }
                    if ((param_14 != 0) &&
                       ((local_248 != param_14 ||
                        (iVar5 = memcmp(local_244,param_13,local_248), iVar5 != 0)))) {
                      local_2b0 = 0;
                      bVar2 = true;
                      bVar33 = false;
                      goto LAB_000aa2e0;
                    }
                    bVar2 = true;
                  }
                  if (!bVar4 && param_12 == 0) {
                    iVar5 = strcmp(pcVar23,".gnu_debuglink");
                    if (iVar5 == 0) {
                      iVar5 = FUN_000ab0dc(param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6
                                           ,local_1f0);
                      pcVar10 = local_1f0[0];
                      if (iVar5 == 0) {
                        bVar33 = false;
                        local_2b0 = 0;
                        bVar4 = false;
                        goto LAB_000aa2e0;
                      }
                      uVar11 = puVar21[5];
                      sVar6 = strnlen(local_1f0[0],uVar11);
                      uVar19 = sVar6 + 3 & 0xfffffffc;
                      if (uVar11 < uVar19 + 4) {
                        bVar4 = true;
                      }
                      else {
                        local_258 = *(uint *)(pcVar10 + uVar19);
                        local_24c = pcVar10;
                        bVar4 = true;
                      }
                    }
                    else {
                      bVar4 = false;
                    }
                  }
                }
                if ((!bVar3) && (iVar5 = strcmp(pcVar23,".gnu_debugaltlink"), iVar5 == 0)) {
                  iVar5 = FUN_000ab0dc(param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6,
                                       local_1e4);
                  pcVar10 = local_1e4[0];
                  if (iVar5 == 0) {
                    local_2b0 = 0;
                    bVar33 = false;
                    goto LAB_000aa2e0;
                  }
                  __maxlen = puVar21[5];
                  local_264 = local_1e4[0];
                  sVar6 = strnlen(local_1e4[0],__maxlen);
                  if (sVar6 < __maxlen) {
                    local_250 = __maxlen - (sVar6 + 1);
                    local_254 = pcVar10 + sVar6 + 1;
                  }
                  bVar3 = true;
                }
                if (((sStack_1a2 == 0x15) && (-1 < local_190 << 0x1e)) && (puVar21[1] == 1)) {
                  iVar5 = strcmp(pcVar23,".opd");
                  if (iVar5 == 0) {
                    iVar5 = FUN_000ab0dc(param_1,param_3,puVar21[4],0,puVar21[5],0,param_5,param_6,
                                         local_1c0);
                    if (iVar5 == 0) {
                      bVar33 = false;
                      local_2b0 = 0;
                      goto LAB_000aa2e0;
                    }
                    local_1cc = puVar21[3];
                    uStack_1c4 = puVar21[5];
                    local_1c8 = local_1c0[0];
                    local_2a8 = &local_1cc;
                  }
                }
                uVar24 = uVar24 + 1;
                puVar21 = puVar21 + 10;
              } while (local_280 != uVar24);
              if (local_268 == 0) {
                local_268 = uVar29;
              }
              if (local_268 == 0) {
                uVar18 = 0;
              }
              if (uVar18 == 0) {
                bVar33 = false;
LAB_000aa5d4:
                FUN_000ab184(param_1,local_22c,param_5,param_6);
                FUN_000ab184(param_1,local_220,param_5,param_6);
                if (local_244 != (byte *)0x0) {
                  iVar5 = local_248 * 2 + 0x21;
                  pcVar10 = (char *)FUN_000ab274(param_1,iVar5,param_5,param_6);
                  if (pcVar10 != (char *)0x0) {
                    pcVar23 = pcVar10 + 0x19;
                    builtin_strncpy(pcVar10,"/usr/lib/debug/.build-id/",0x19);
                    if (local_248 != 0) {
                      pbVar14 = local_244;
                      do {
                        pbVar13 = pbVar14 + 1;
                        bVar1 = *pbVar14;
                        bVar16 = bVar1 & 0xf;
                        cVar9 = (bVar1 >> 4) + 0x57;
                        if (bVar1 < 0xa0) {
                          cVar9 = (bVar1 >> 4) + 0x30;
                        }
                        *pcVar23 = cVar9;
                        cVar9 = bVar16 + 0x57;
                        if (bVar16 < 10) {
                          cVar9 = bVar16 + 0x30;
                        }
                        pcVar23[1] = cVar9;
                        if (pbVar13 + ~(uint)local_244 == (byte *)0x0) {
                          pcVar23[2] = '/';
                          pcVar23 = pcVar23 + 3;
                        }
                        else {
                          pcVar23 = pcVar23 + 2;
                        }
                        pbVar14 = pbVar13;
                      } while (local_244 + local_248 != pbVar13);
                    }
                    builtin_strncpy(pcVar23,".debug",7);
                    iVar12 = FUN_000a87d8(pcVar10,param_5,param_6,&local_180);
                    FUN_000ab200(param_1,pcVar10,iVar5,param_5,param_6);
                    if (-1 < iVar12) {
                      FUN_000ab184(param_1,local_1fc,param_5,param_6);
                      if (bVar4) {
                        FUN_000ab184(param_1,local_1f0,param_5,param_6);
                      }
                      if (bVar3) {
                        FUN_000ab184(param_1,local_1e4,param_5,param_6);
                      }
                      iVar5 = FUN_000a9f0c(param_1,"",iVar12,param_4,param_5,param_6,param_7,param_8
                                           ,param_9,0,0,1,0,0);
                      if (iVar5 < 0) {
                        FUN_000a883c(iVar12,param_5,param_6);
                        return iVar5;
                      }
                      goto LAB_000aa74a;
                    }
                  }
                }
                if (bVar2) {
                  FUN_000ab184(param_1,local_1fc,param_5,param_6);
                }
                if (local_2a8 != (uint *)0x0) {
                  FUN_000ab184(param_1,local_2a8 + 3,param_5,param_6);
                }
                if ((local_24c != (char *)0x0) &&
                   (iVar12 = FUN_000a8fe0(param_1,param_2,local_24c,param_5,param_6), -1 < iVar12))
                {
                  if (local_258 == 0) {
LAB_000aa6fc:
                    FUN_000ab184(param_1,local_1f0,param_5,param_6);
                    if (bVar3) {
                      FUN_000ab184(param_1,local_1e4,param_5,param_6);
                    }
                    iVar5 = FUN_000a9f0c(param_1,"",iVar12,param_4,param_5,param_6,param_7,param_8,
                                         param_9,0,0,1,0,0);
                    if (-1 < iVar5) {
LAB_000aa74a:
                      FUN_000a883c(param_3,param_5,param_6);
                      return iVar5;
                    }
                    goto LAB_000aae26;
                  }
                  iVar5 = __fxstat64(3,iVar12,&local_180);
                  if (iVar5 < 0) {
                    piVar28 = __errno_location();
                    (*param_5)(param_6,"fstat",*piVar28);
                  }
                  else {
                    iVar5 = FUN_000ab0dc(param_1,iVar12,0,0,(int)local_180.st_size,
                                         local_180.st_size._4_4_,param_5,param_6,local_1d8);
                    if (iVar5 != 0) {
                      uVar29 = 0xffffffff;
                      for (pbVar14 = local_1d8[0]; pbVar14 < local_1d8[0] + (int)local_180.st_size;
                          pbVar14 = pbVar14 + 1) {
                        uVar29 = *(uint *)(&DAT_000b309c + ((*pbVar14 ^ uVar29) & 0xff) * 4) ^
                                 uVar29 >> 8;
                      }
                      FUN_000ab184(param_1,local_1d8,param_5,param_6);
                      if (~uVar29 == local_258) goto LAB_000aa6fc;
                    }
                  }
                  FUN_000a883c(iVar12,param_5,param_6);
                }
                goto LAB_000aa7ce;
              }
              uVar29 = local_22c[0][local_268 * 10 + -4];
              if (uVar29 < local_280) {
                iVar5 = FUN_000ab0dc(param_1,param_3,local_22c[0][local_268 * 10 + -6],0,
                                     local_22c[0][local_268 * 10 + -5],0,param_5,param_6,local_214);
                if (iVar5 == 0) {
                  bVar33 = false;
                  local_2b0 = 0;
                }
                else {
                  iVar5 = FUN_000ab0dc(param_1,param_3,local_22c[0][uVar29 * 10 + -6],0,
                                       local_22c[0][uVar29 * 10 + -5],0,param_5,param_6,local_208);
                  if (iVar5 == 0) {
                    bVar33 = true;
                    local_2b0 = 0;
                  }
                  else {
                    puVar7 = (undefined4 *)FUN_000ab274(param_1,0xc,param_5,param_6);
                    if (puVar7 != (undefined4 *)0x0) {
                      uVar29 = local_22c[0][uVar29 * 10 + -5];
                      if (local_22c[0][local_268 * 10 + -5] >> 4 == 0) {
                        iVar5 = FUN_000ab274(param_1,0,param_5,param_6);
                        if (iVar5 == 0) goto LAB_000aad9c;
                        iVar12 = 0;
                      }
                      else {
                        puVar20 = local_214[0] + (local_22c[0][local_268 * 10 + -5] >> 4) * 4;
                        iVar12 = 0;
                        puVar21 = local_214[0];
                        do {
                          if ((((byte)puVar21[3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)puVar21 + 0xe) != 0)) {
                            iVar12 = iVar12 + 1;
                          }
                          puVar21 = puVar21 + 4;
                        } while (puVar21 != puVar20);
                        iVar5 = FUN_000ab274(param_1,iVar12 * 0xc,param_5,param_6);
                        if (iVar5 == 0) {
LAB_000aad9c:
                          local_2b0 = 1;
                          bVar33 = true;
                          FUN_000ab200(param_1,puVar7,0xc,param_5,param_6);
                          goto LAB_000aa2e0;
                        }
                        iVar17 = 0;
                        do {
                          if ((((byte)local_214[0][3] & 0xf) - 1 < 2) &&
                             (*(short *)((int)local_214[0] + 0xe) != 0)) {
                            if (uVar29 <= *local_214[0]) {
                              (*param_5)(param_6,"symbol string index out of range",0);
                              FUN_000ab200(param_1,iVar5,iVar12 * 0xc,param_5,param_6);
                              goto LAB_000aad9c;
                            }
                            iVar30 = iVar5 + iVar17 * 0xc;
                            *(uint *)(iVar5 + iVar17 * 0xc) = *local_214[0] + local_208[0];
                            uVar26 = local_214[0][1];
                            if (((local_2a8 != (uint *)0x0) &&
                                (uVar18 = *local_2a8, uVar18 <= uVar26)) &&
                               (uVar26 < local_2a8[2] + uVar18)) {
                              uVar26 = *(uint *)(local_2a8[1] + (uVar26 - uVar18));
                            }
                            iVar17 = iVar17 + 1;
                            *(uint *)(iVar30 + 4) = uVar26 + param_4;
                            *(uint *)(iVar30 + 8) = local_214[0][2];
                          }
                          local_214[0] = local_214[0] + 4;
                        } while (local_214[0] != puVar20);
                      }
                      FUN_000a8938(iVar5,iVar12,0xc,&LAB_000a8bb4_1);
                      puVar7[1] = iVar5;
                      puVar7[2] = iVar12;
                      *puVar7 = 0;
                      FUN_000ab184(param_1,local_214,param_5,param_6);
                      *param_8 = 1;
                      if (*(int *)(param_1 + 4) == 0) {
                        puVar15 = (undefined4 *)(param_1 + 0x18);
                        for (puVar22 = *(undefined4 **)(param_1 + 0x18);
                            puVar22 != (undefined4 *)0x0; puVar22 = (undefined4 *)*puVar22) {
                          puVar15 = puVar22;
                        }
                        *puVar15 = puVar7;
                        bVar33 = true;
                      }
                      else {
                        do {
                          piVar28 = (int *)(param_1 + 0x18);
                          while( true ) {
                            DataMemoryBarrier(0x1b);
                            if ((int *)*piVar28 == (int *)0x0) break;
                            piVar28 = (int *)*piVar28;
                          }
                          DataMemoryBarrier(0x1b);
                          do {
                            ExclusiveAccess(piVar28);
                            bVar33 = *piVar28 == 0;
                            if (!bVar33) goto LAB_000aae14;
                            bVar33 = (bool)hasExclusiveAccess(piVar28);
                          } while (!bVar33);
                          *piVar28 = (int)puVar7;
                          bVar33 = true;
LAB_000aae14:
                          DataMemoryBarrier(0x1b);
                        } while (!bVar33);
                        bVar33 = true;
                      }
                      goto LAB_000aa5d4;
                    }
                    local_2b0 = 1;
                    bVar33 = true;
                  }
                }
              }
              else {
                pcVar10 = "ELF symbol table strtab link out of range";
LAB_000aa2d6:
                local_2b0 = 0;
                (*param_5)(param_6,pcVar10);
                bVar33 = false;
              }
LAB_000aa2e0:
              FUN_000ab184(param_1,local_22c,param_5,param_6);
              FUN_000ab184(param_1,local_220,param_5,param_6);
              if (bVar33) {
                FUN_000ab184(param_1,local_214,param_5,param_6);
              }
              if (local_2b0 != 0) {
                local_2b0 = 0;
                goto LAB_000aa338;
              }
              goto LAB_000aa30e;
            }
            FUN_000ab184(param_1,local_22c,param_5,param_6);
            local_2a8 = (uint *)0x0;
            local_2b0 = 0;
            bVar2 = false;
            goto LAB_000aa108;
          }
          local_2b0 = 0;
          (*param_5)(param_6,"executable file has unknown endianness");
        }
        else {
          local_2b0 = 0;
          (*param_5)(param_6,"executable file is unexpected ELF class");
        }
      }
      else {
        local_2b0 = 0;
        (*param_5)(param_6,"executable file is unrecognized ELF version");
      }
    }
    else {
      local_2b0 = 0;
      (*param_5)(param_6,"executable file is not ELF");
    }
  }
  goto LAB_000a9f5a;
LAB_000aab90:
  iVar5 = 0;
  local_298 = 0;
  puVar21 = __s;
  do {
    if (puVar21[2] == 0) {
      uVar29 = puVar21[0x20];
      if (uVar29 != 0) {
        if ((iVar5 == 0) && (iVar5 = FUN_000ab274(param_1,0x13b4,param_5,param_6), iVar5 == 0)) {
LAB_000aae72:
          param_3 = -1;
          local_2b0 = 1;
          goto LAB_000aa8e6;
        }
        local_23c = 0;
        if (0xb < uVar29) {
          __s1 = (void *)puVar21[0x21];
          iVar12 = memcmp(__s1,&DAT_000b2b5c,4);
          if ((iVar12 == 0) &&
             (iVar12 = FUN_000a9eb0(param_1,__s1,uVar29,iVar5,param_5,param_6,&local_23c,local_1d8),
             iVar12 == 0)) goto LAB_000aae72;
        }
        puVar21[4] = 0;
        puVar21[2] = (uint)local_1d8[0];
        puVar21[3] = local_23c;
      }
    }
    puVar21 = puVar21 + 6;
    local_298 = local_298 + 1;
  } while (local_298 != 5);
  iVar12 = 0;
  local_2b0 = uVar24;
  do {
    uVar29 = __s[2];
    if ((uVar29 != 0) && (__s[4] != 0)) {
      if ((iVar5 == 0) && (iVar5 = FUN_000ab274(param_1,0x13b4,param_5,param_6), iVar5 == 0)) {
        param_3 = -1;
        local_2b0 = 1;
        goto LAB_000aa8e6;
      }
      if ((uVar29 < 0xc) || (piVar28 = (int *)__s[3], *piVar28 != 1)) {
LAB_000aac5a:
        uVar29 = 0;
        uVar26 = 0;
      }
      else {
        uVar26 = FUN_000ab274(param_1,piVar28[1],param_5,param_6);
        if (uVar26 == 0) {
          param_3 = -1;
          local_2b0 = 1;
          goto LAB_000aa8e6;
        }
        iVar17 = FUN_000a91c0(piVar28 + 3,uVar29 - 0xc,iVar5,uVar26,piVar28[1]);
        if (iVar17 == 0) goto LAB_000aac5a;
        uVar29 = piVar28[1];
      }
      __s[3] = uVar26;
      __s[2] = uVar29;
      local_2b0 = local_2b0 - 1;
      __s[4] = 0;
    }
    iVar12 = iVar12 + 1;
    __s = __s + 6;
  } while (iVar12 != 5);
  if (iVar5 != 0) {
    FUN_000ab200(param_1,iVar5,0x13b4,param_5,param_6);
  }
  if (local_2b0 == 0) {
    FUN_000ab184(param_1,&local_180,param_5,param_6);
  }
  else {
    local_2b0 = 1;
  }
  iVar5 = FUN_000a805c(param_1,param_4,local_118[3],local_118[2],local_118[9],local_118[8],
                       local_118[0xf],local_118[0xe],local_118[0x15],local_118[0x14],local_118[0x1b]
                       ,local_118[0x1a],local_1af == 2,local_240,param_5,param_6,param_7,param_10);
  if (iVar5 != 0) {
    *param_9 = 1;
    return 1;
  }
  param_3 = -1;
LAB_000aa8e6:
  if (bVar33) {
    local_2a8 = (uint *)0x0;
    bVar4 = false;
    bVar2 = false;
    bVar3 = false;
LAB_000aa338:
    FUN_000ab184(param_1,local_208,param_5,param_6);
LAB_000aa30e:
    if (bVar4) {
      FUN_000ab184(param_1,local_1f0,param_5,param_6);
    }
    if (bVar3) {
      FUN_000ab184(param_1,local_1e4,param_5,param_6);
    }
LAB_000aa108:
    if (bVar2) {
      FUN_000ab184(param_1,local_1fc,param_5,param_6);
    }
    goto LAB_000a9f5e;
  }
LAB_000a9f5a:
  local_2a8 = (uint *)0x0;
LAB_000a9f5e:
  if (local_2b0 != 0) {
    FUN_000ab184(param_1,&local_180,param_5,param_6);
  }
  if (local_2a8 != (uint *)0x0) {
    FUN_000ab184(param_1,local_2a8 + 3,param_5,param_6);
  }
  if (param_3 != -1) {
    FUN_000a883c(param_3,param_5,param_6);
  }
  return 0;
}
