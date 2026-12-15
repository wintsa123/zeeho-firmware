// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037af0、FUN_00036bac、xmlStrndup、FUN_00035ac8、xmlNextChar，使用字符串 "AttValue length too long "，并访问全局量 LAB_0003b94a，根据条件分支处理。
// 名称：FUN_0003b3b0
// 地址：0x3b3b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0003b3b0(int param_1,uint *param_2,undefined4 *param_3,uint param_4)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint extraout_r2;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint local_4c;
  int local_2c [2];

  iVar10 = *(int *)(param_1 + 0x24);
  pbVar17 = *(byte **)(iVar10 + 0x10);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar10 + 0x14) - (int)pbVar17 < 0xfa)) {
    FUN_00037af0();
    iVar10 = *(int *)(param_1 + 0x24);
    pbVar17 = *(byte **)(iVar10 + 0x10);
  }
  iVar15 = *(int *)(iVar10 + 0x1c);
  iVar12 = *(int *)(iVar10 + 0x20);
  if (*pbVar17 != 0x22 && *pbVar17 != 0x27) goto LAB_0003b94a;
  pbVar8 = *(byte **)(iVar10 + 0x14);
  *(undefined4 *)(param_1 + 0xac) = 0xc;
  pbVar11 = pbVar17 + 1;
  uVar13 = (uint)*pbVar17;
  iVar12 = iVar12 + 1;
  if (pbVar11 < pbVar8) {
    if (param_4 != 0) {
LAB_0003b412:
      while (uVar6 = (uint)*pbVar11, uVar6 != uVar13) {
        while( true ) {
          uVar18 = uVar6 - 9 & 0xff;
          if ((0x17 < uVar18) || ((0x800013U >> uVar18 & 1) == 0)) {
            pbVar17 = pbVar11;
            if (pbVar11 < pbVar8) goto LAB_0003b43e;
            goto LAB_0003b4b4;
          }
          pbVar11 = pbVar11 + 1;
          if (uVar6 == 10) {
            iVar15 = iVar15 + 1;
            iVar12 = 1;
          }
          else {
            iVar12 = iVar12 + 1;
          }
          if (pbVar11 < pbVar8) break;
          if ((*(int *)(param_1 + 0x124) == 0) &&
             (*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) < 0xfa)) {
            iVar19 = *(int *)(iVar10 + 0xc);
            FUN_00037af0(param_1);
            if (*(int *)(param_1 + 0xac) == -1) {
              return (byte *)0x0;
            }
            iVar10 = *(int *)(param_1 + 0x24);
            if (*(int *)(iVar10 + 0xc) != iVar19) {
              pbVar11 = pbVar11 + (*(int *)(iVar10 + 0xc) - iVar19);
            }
          }
          else if (*(int *)(param_1 + 0xac) == -1) {
            return (byte *)0x0;
          }
          pbVar8 = *(byte **)(iVar10 + 0x14);
          if (pbVar8 <= pbVar11) goto LAB_0003b4b4;
          uVar6 = (uint)*pbVar11;
          if (uVar6 == uVar13) goto LAB_0003b5e4;
        }
      }
LAB_0003b5e4:
      if (pbVar11 < pbVar8) {
        pbVar17 = pbVar11;
        goto LAB_0003b5ee;
      }
      goto LAB_0003b4b4;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x124) == 0) && ((int)pbVar8 - (int)pbVar17 < 0xfa)) {
      iVar19 = *(int *)(iVar10 + 0xc);
      FUN_00037af0(param_1);
      iVar10 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar10 + 0xc) == iVar19) {
        pbVar8 = *(byte **)(iVar10 + 0x14);
      }
      else {
        pbVar11 = pbVar11 + (*(int *)(iVar10 + 0xc) - iVar19);
        pbVar8 = *(byte **)(iVar10 + 0x14);
      }
    }
    if (param_4 != 0) {
      if (pbVar11 < pbVar8) goto LAB_0003b412;
LAB_0003b4b4:
      pbVar4 = pbVar11;
      pbVar17 = pbVar11;
      goto LAB_0003b6c6;
    }
  }
  pbVar17 = pbVar11;
  if (pbVar11 < pbVar8) {
    do {
      do {
        uVar6 = (uint)*pbVar11;
        bVar22 = uVar13 <= uVar6;
        if (uVar6 != uVar13) {
          bVar22 = 0x1e < uVar6;
        }
        if (!bVar22 || (uVar6 == uVar13 || uVar6 == 0x1f)) {
          iVar19 = (int)pbVar11 - (int)pbVar17;
          goto joined_r0x0003bb9c;
        }
        if (((uint)(uVar6 != 0x3c && uVar6 != 0x26) & ~uVar6 >> 7) == 0) goto LAB_0003b8de;
        pbVar11 = pbVar11 + 1;
        iVar12 = iVar12 + 1;
      } while (pbVar11 < pbVar8);
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) < 0xfa)) {
        iVar19 = *(int *)(iVar10 + 0xc);
        FUN_00037af0(param_1);
        if (*(int *)(param_1 + 0xac) == -1) {
          return (byte *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar10 + 0xc) != iVar19) {
          iVar19 = *(int *)(iVar10 + 0xc) - iVar19;
          pbVar17 = pbVar17 + iVar19;
          pbVar11 = pbVar11 + iVar19;
        }
      }
      else if (*(int *)(param_1 + 0xac) == -1) {
        return (byte *)0x0;
      }
      iVar19 = (int)pbVar11 - (int)pbVar17;
      pbVar8 = *(byte **)(iVar10 + 0x14);
      if ((10000000 < iVar19) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) goto LAB_0003b8fa;
    } while (pbVar11 < pbVar8);
joined_r0x0003bb9c:
    if ((10000000 < iVar19) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
LAB_0003b8fa:
      FUN_00036bac(param_1,0x28,"AttValue length too long\n");
      return (byte *)0x0;
    }
  }
  if (*pbVar11 == uVar13) {
    pbVar4 = pbVar11;
LAB_0003b56c:
    if (param_2 == (uint *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 1;
      }
      pbVar17 = (byte *)xmlStrndup(pbVar17,(int)pbVar4 - (int)pbVar17);
      iVar10 = *(int *)(param_1 + 0x24);
    }
    else {
      *param_2 = (int)pbVar4 - (int)pbVar17;
    }
    *(byte **)(iVar10 + 0x10) = pbVar11 + 1;
    *(int *)(iVar10 + 0x1c) = iVar15;
    *(int *)(iVar10 + 0x20) = iVar12 + 1;
    if (param_3 == (undefined4 *)0x0) {
      return pbVar17;
    }
    *param_3 = 0;
    return pbVar17;
  }
LAB_0003b6ce:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  cVar3 = **(char **)(iVar10 + 0x10);
  if ((cVar3 != '\"') && (cVar3 != '\'')) {
LAB_0003b94a:
    FUN_00035ac8(param_1,0x27);
    return (byte *)0x0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xc;
  xmlNextChar(param_1);
  pbVar17 = (byte *)(*xmlMallocAtomic)(100);
  if (pbVar17 == (byte *)0x0) {
    xmlErrMemory(param_1,0);
    return (byte *)0x0;
  }
  iVar10 = xmlCurrentChar(param_1,local_2c);
  iVar15 = *(int *)(param_1 + 0x24);
  pcVar14 = *(char **)(iVar15 + 0x10);
  pbVar8 = pbVar17;
  if (*pcVar14 == cVar3) {
    if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003bd36;
    uVar13 = 0;
  }
  else {
    uVar6 = 0;
    local_4c = 100;
    uVar13 = 0;
    do {
      pbVar17 = pbVar8;
      uVar18 = uVar13;
      if (iVar10 < 0x100) {
        if ((1 < iVar10 - 9U && (iVar10 < 0x20 && iVar10 != 0xd)) || (iVar10 == 0x3c)) break;
      }
      else {
        uVar9 = iVar10 - 0xe000;
        bVar20 = 0x1ffc < uVar9;
        bVar22 = uVar9 == 0x1ffd;
        if (0x1ffd < uVar9) {
          bVar20 = 0xd6fe < iVar10 - 0x100U;
          bVar22 = iVar10 - 0x100U == 0xd6ff;
        }
        if ((bVar20 && !bVar22) && (0xfffff < iVar10 - 0x10000U)) break;
      }
      if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003bd36;
      if ((10000000 < uVar13) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) {
        FUN_00036bac(param_1,0x28,"AttValue length too long\n");
        goto LAB_0003bd2e;
      }
      if (iVar10 == 0) goto LAB_0003b992;
      if (iVar10 == 0x26) {
        if (pcVar14[1] == '#') {
          iVar10 = xmlParseCharRef(param_1);
          if (iVar10 == 0x26) {
            if (*(int *)(param_1 + 0x10) == 0) {
              if (local_4c < uVar13 + 10) {
                uVar6 = (local_4c + 5) * 2;
                if (((local_4c + 5) * 2 < local_4c) ||
                   (pbVar17 = (byte *)(*xmlRealloc)(pbVar8,uVar6), pbVar17 == (byte *)0x0))
                goto LAB_0003bd2e;
                local_4c = uVar6;
              }
              pbVar17[uVar13] = 0x26;
              uVar18 = uVar13 + 5;
              pbVar17[uVar13 + 1] = 0x23;
              pbVar17[uVar13 + 2] = 0x33;
              pbVar17[uVar13 + 3] = 0x38;
              pbVar17[uVar13 + 4] = 0x3b;
              uVar6 = 0;
            }
            else {
              if (local_4c < uVar13 + 10) {
                uVar6 = (local_4c + 5) * 2;
                if (((local_4c + 5) * 2 < local_4c) ||
                   (pbVar17 = (byte *)(*xmlRealloc)(pbVar8,uVar6), pbVar17 == (byte *)0x0))
                goto LAB_0003bd2e;
                local_4c = uVar6;
              }
              uVar6 = 0;
              pbVar17[uVar13] = 0x26;
              uVar18 = uVar13 + 1;
            }
          }
          else {
            uVar6 = 0;
            if (iVar10 != 0) {
              if (local_4c < uVar13 + 10) {
                uVar6 = (local_4c + 5) * 2;
                if ((local_4c + 5) * 2 < local_4c) goto LAB_0003bd2e;
                pbVar17 = (byte *)(*xmlRealloc)(pbVar8,uVar6);
                local_4c = uVar6;
                if (pbVar17 == (byte *)0x0) goto LAB_0003bd2e;
              }
              iVar10 = xmlCopyChar(0,pbVar17 + uVar13,iVar10);
              uVar6 = 0;
              uVar18 = uVar13 + iVar10;
            }
          }
        }
        else {
          iVar10 = xmlParseEntityRef();
          iVar15 = *(int *)(param_1 + 0x1b8) + 1;
          *(int *)(param_1 + 0x1b8) = iVar15;
          if (iVar10 == 0) {
            uVar6 = 0;
          }
          else {
            iVar12 = *(int *)(iVar10 + 0x30);
            *(int *)(param_1 + 0x1b8) = iVar15 + *(int *)(iVar10 + 0x44);
            if (iVar12 == 6) {
              if (local_4c < uVar13 + 10) {
                uVar6 = (local_4c + 5) * 2;
                if (((local_4c + 5) * 2 < local_4c) ||
                   (pbVar17 = (byte *)(*xmlRealloc)(pbVar8,uVar6), pbVar17 == (byte *)0x0))
                goto LAB_0003bd2e;
                local_4c = uVar6;
              }
              if ((*(int *)(param_1 + 0x10) == 0) && (**(byte **)(iVar10 + 0x28) == 0x26)) {
                pbVar17[uVar13] = 0x26;
                pbVar17[uVar13 + 1] = 0x23;
                pbVar17[uVar13 + 2] = 0x33;
                pbVar17[uVar13 + 3] = 0x38;
                pbVar17[uVar13 + 4] = 0x3b;
                uVar6 = 0;
                uVar18 = uVar13 + 5;
              }
              else {
                pbVar17[uVar13] = **(byte **)(iVar10 + 0x28);
                uVar6 = 0;
                uVar18 = uVar13 + 1;
              }
            }
            else if (*(int *)(param_1 + 0x10) == 0) {
              iVar15 = xmlStrlen(*(undefined4 *)(iVar10 + 8));
              pbVar17 = *(byte **)(iVar10 + 8);
              if (((*(int *)(iVar10 + 0x30) != 6) && (iVar12 = *(int *)(iVar10 + 0x28), iVar12 != 0)
                  ) && (*(int *)(iVar10 + 0x48) == 0)) {
                *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
                iVar19 = *(int *)(param_1 + 0x1b8);
                iVar12 = xmlStringDecodeEntities(param_1,iVar12,1,0,0,0);
                *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
                *(int *)(iVar10 + 0x48) = ((*(int *)(param_1 + 0x1b8) + 1) - iVar19) * 2;
                if (iVar12 != 0) {
                  iVar19 = xmlStrchr(iVar12,0x3c);
                  if (iVar19 != 0) {
                    *(uint *)(iVar10 + 0x48) = *(uint *)(iVar10 + 0x48) | 1;
                  }
                  (*xmlFree)(iVar12);
                }
              }
              pbVar8[uVar13] = 0x26;
              while (uVar6 = iVar15 + 10 + local_4c * 2, local_4c < uVar13 + 0xb + iVar15) {
                if ((uVar6 < local_4c) ||
                   (pbVar11 = (byte *)(*xmlRealloc)(pbVar8,uVar6), pbVar11 == (byte *)0x0))
                goto LAB_0003bd2e;
                pbVar8 = pbVar11;
                local_4c = uVar6;
              }
              iVar10 = uVar13 + 1;
              if (0 < iVar15) {
                pbVar11 = pbVar8 + uVar13;
                pbVar16 = pbVar17;
                do {
                  pbVar4 = pbVar16 + 1;
                  pbVar11 = pbVar11 + 1;
                  *pbVar11 = *pbVar16;
                  pbVar16 = pbVar4;
                } while (pbVar17 + iVar15 != pbVar4);
                iVar10 = iVar10 + iVar15;
              }
              pbVar8[iVar10] = 0x3b;
              uVar6 = 0;
              uVar18 = iVar10 + 1;
              pbVar17 = pbVar8;
            }
            else {
              uVar7 = *(undefined4 *)(iVar10 + 0x28);
              *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
              pbVar11 = (byte *)xmlStringDecodeEntities(param_1,uVar7,1,0,0,0);
              *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
              uVar6 = 0;
              if (pbVar11 != (byte *)0x0) {
                uVar6 = (uint)*pbVar11;
                if (uVar6 != 0) {
                  iVar10 = 1 - uVar13;
                  uVar18 = uVar6;
                  uVar9 = uVar13;
                  do {
                    bVar22 = 0xc < uVar6;
                    bVar20 = uVar6 == 0xd;
                    if (!bVar20) {
                      bVar22 = uVar6 != 9;
                    }
                    bVar21 = uVar6 != 10;
                    if (bVar22 && (!bVar20 && bVar21)) {
                      pbVar17[uVar9] = (byte)uVar6;
                    }
                    if (!bVar22 || (bVar20 || !bVar21)) {
                      uVar18 = 0x20;
                    }
                    if (!bVar22 || (bVar20 || !bVar21)) {
                      pbVar17[uVar9] = (byte)uVar18;
                    }
                    uVar13 = uVar9 + 1;
                    uVar6 = (local_4c + 5) * 2;
                    pbVar8 = pbVar17;
                    if (local_4c < uVar9 + 0xb) {
                      if (((local_4c + 5) * 2 < local_4c) ||
                         (pbVar8 = (byte *)(*xmlRealloc)(pbVar17,uVar6), pbVar8 == (byte *)0x0)) {
                        xmlErrMemory(param_1,0);
                        (*xmlFree)(pbVar17);
                        (*xmlFree)(pbVar11);
                        return (byte *)0x0;
                      }
                      uVar18 = extraout_r2;
                      local_4c = uVar6;
                    }
                    uVar6 = (uint)pbVar11[uVar9 + iVar10];
                    uVar9 = uVar9 + 1;
                    pbVar17 = pbVar8;
                  } while (uVar6 != 0);
                }
                uVar6 = 0;
                (*xmlFree)(pbVar11);
                uVar18 = uVar13;
                pbVar17 = pbVar8;
              }
            }
          }
        }
      }
      else {
        if ((iVar10 - 9U < 0x18) && ((int)((0x800013U >> (iVar10 - 9U & 0xff)) << 0x1f) < 0)) {
          uVar18 = (param_4 ^ 1) & 1;
          if (uVar13 != 0) {
            uVar18 = 1;
          }
          if (uVar18 == 0) {
            uVar13 = 0;
          }
          else {
            uVar6 = uVar6 ^ 1 | param_4 ^ 1;
            if (uVar6 == 0) {
              uVar6 = 1;
            }
            else {
              if (local_2c[0] == 1) {
                pbVar8[uVar13] = 0x20;
                uVar13 = uVar13 + 1;
              }
              else {
                iVar10 = xmlCopyCharMultiByte(pbVar8 + uVar13,0x20);
                uVar13 = uVar13 + iVar10;
              }
              while( true ) {
                if (uVar13 + 10 <= local_4c) break;
                if (((local_4c + 5) * 2 < local_4c) ||
                   (pbVar17 = (byte *)(*xmlRealloc)(), pbVar17 == (byte *)0x0)) goto LAB_0003bd2e;
                local_4c = (local_4c + 5) * 2;
                pbVar8 = pbVar17;
              }
              iVar15 = *(int *)(param_1 + 0x24);
            }
          }
        }
        else {
          if (local_2c[0] == 1) {
            pbVar8[uVar13] = (byte)iVar10;
            uVar13 = uVar13 + 1;
          }
          else {
            iVar10 = xmlCopyCharMultiByte(pbVar8 + uVar13,iVar10);
            uVar13 = uVar13 + iVar10;
          }
          if (local_4c < uVar13 + 10) {
            uVar18 = (local_4c + 5) * 2;
            if (((local_4c + 5) * 2 < local_4c) ||
               (pbVar17 = (byte *)(*xmlRealloc)(pbVar8,uVar18), pbVar17 == (byte *)0x0))
            goto LAB_0003bd2e;
            iVar15 = *(int *)(param_1 + 0x24);
            uVar6 = 0;
            pbVar8 = pbVar17;
            local_4c = uVar18;
          }
          else {
            iVar15 = *(int *)(param_1 + 0x24);
            uVar6 = 0;
          }
        }
        pcVar14 = *(char **)(iVar15 + 0x10);
        if (*pcVar14 == '\n') {
          *(undefined4 *)(iVar15 + 0x20) = 1;
          *(int *)(iVar15 + 0x1c) = *(int *)(iVar15 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + 1;
        }
        *(char **)(iVar15 + 0x10) = pcVar14 + local_2c[0];
        uVar18 = uVar13;
        pbVar17 = pbVar8;
        if (pcVar14[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
      }
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa)) {
        FUN_00037af0(param_1);
      }
      iVar10 = xmlCurrentChar(param_1,local_2c);
      iVar15 = *(int *)(param_1 + 0x24);
      pcVar14 = *(char **)(iVar15 + 0x10);
      uVar13 = uVar18;
      pbVar8 = pbVar17;
    } while (*pcVar14 != cVar3);
    uVar13 = uVar18;
    pbVar8 = pbVar17;
    if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003bd36;
LAB_0003b992:
    pbVar17 = pbVar8 + uVar13;
    if ((param_4 & uVar6) != 0) {
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        pbVar17 = pbVar17 + -1;
        if (*pbVar17 != 0x20) {
          pbVar17 = pbVar8 + uVar13;
          goto LAB_0003b99e;
        }
      }
      pbVar17 = pbVar8;
    }
  }
LAB_0003b99e:
  *pbVar17 = 0;
  cVar2 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar2 == '<') {
    FUN_00035ac8(param_1,0x26);
  }
  else if (cVar3 == cVar2) {
    xmlNextChar(param_1);
  }
  else {
    if (iVar10 != 0) {
      if (iVar10 < 0x100) {
        if (1 < iVar10 - 9U && (iVar10 != 0xd && iVar10 < 0x20)) goto LAB_0003be7c;
      }
      else {
        uVar6 = iVar10 - 0x100;
        bVar22 = uVar6 == 0xd700;
        if (0xd6ff < uVar6) {
          bVar22 = iVar10 - 0xe000U == 0x1ffd;
        }
        if (((0xd6ff < uVar6 && 0x1ffc < iVar10 - 0xe000U) && !bVar22) &&
           (0xfffff < iVar10 - 0x10000U)) {
LAB_0003be7c:
          FUN_00036bac(param_1,9,"invalid character in attribute value\n");
          goto LAB_0003b9ec;
        }
      }
    }
    FUN_00036bac(param_1,0x28,"AttValue: \' expected\n");
  }
LAB_0003b9ec:
  if (uVar13 < 0x7fffffff) {
    if (param_2 == (uint *)0x0) {
      return pbVar8;
    }
    *param_2 = uVar13;
    return pbVar8;
  }
  FUN_00036bac(param_1,0x28,"AttValue length too long\n");
LAB_0003bd2e:
  xmlErrMemory(param_1,0);
  pbVar17 = pbVar8;
LAB_0003bd36:
  (*xmlFree)(pbVar17);
  return (byte *)0x0;
LAB_0003b43e:
  if (uVar13 == uVar6 || 0x5f < uVar6 - 0x20) goto LAB_0003bf44;
  pbVar16 = pbVar11;
  if (uVar6 == 0x3c || uVar6 == 0x26) {
LAB_0003b8ae:
    bVar5 = pbVar16[-1];
    pbVar11 = pbVar16;
    goto LAB_0003b5f6;
  }
  iVar12 = iVar12 + 1;
  pbVar16 = pbVar11 + 1;
  if ((uVar6 == 0x20) && (pbVar11[1] == 0x20)) {
    bVar5 = 0x20;
    pbVar11 = pbVar16;
    goto LAB_0003b5f6;
  }
  if (pbVar8 <= pbVar16) {
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) < 0xfa)) {
      iVar19 = *(int *)(iVar10 + 0xc);
      FUN_00037af0(param_1);
      if (*(int *)(param_1 + 0xac) == -1) {
        return (byte *)0x0;
      }
      iVar10 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar10 + 0xc) != iVar19) {
        iVar19 = *(int *)(iVar10 + 0xc) - iVar19;
        pbVar17 = pbVar17 + iVar19;
        pbVar16 = pbVar16 + iVar19;
      }
    }
    else if (*(int *)(param_1 + 0xac) == -1) {
      return (byte *)0x0;
    }
    pbVar8 = *(byte **)(iVar10 + 0x14);
    if ((10000000 < (int)pbVar16 - (int)pbVar17) && (-1 < *(int *)(param_1 + 0x168) << 0xc))
    goto LAB_0003b8fa;
    if (pbVar8 <= pbVar16) goto LAB_0003b8ae;
  }
  uVar6 = (uint)*pbVar16;
  pbVar11 = pbVar16;
  goto LAB_0003b43e;
LAB_0003bf44:
LAB_0003b5ee:
  bVar5 = pbVar11[-1];
LAB_0003b5f6:
  pbVar16 = pbVar11;
  if (pbVar17 < pbVar11 && bVar5 == 0x20) {
    do {
      pbVar4 = pbVar16 + -1;
      pbVar1 = pbVar16 + -2;
      pbVar16 = pbVar4;
    } while (pbVar17 < pbVar4 && *pbVar1 == 0x20);
  }
  else {
    pbVar4 = pbVar11;
  }
  if (pbVar11 < pbVar8) {
    do {
      do {
        uVar6 = (uint)*pbVar11;
        if (uVar6 == uVar13) {
          if (((int)pbVar11 - (int)pbVar17 < 0x989681) || (*(int *)(param_1 + 0x168) << 0xc < 0))
          goto LAB_0003b56c;
          goto LAB_0003b8fa;
        }
        uVar18 = uVar6 - 9 & 0xff;
        if ((0x17 < uVar18) || (-1 < (int)((0x800013U >> uVar18) << 0x1f))) goto LAB_0003b8de;
        pbVar11 = pbVar11 + 1;
        if (uVar6 == 10) {
          iVar15 = iVar15 + 1;
          iVar12 = 1;
        }
        else {
          iVar12 = iVar12 + 1;
        }
      } while (pbVar11 < pbVar8);
      if ((*(int *)(param_1 + 0x124) == 0) &&
         (*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x10) < 0xfa)) {
        iVar19 = *(int *)(iVar10 + 0xc);
        FUN_00037af0(param_1);
        if (*(int *)(param_1 + 0xac) == -1) {
          return (byte *)0x0;
        }
        iVar10 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar10 + 0xc) != iVar19) {
          iVar19 = *(int *)(iVar10 + 0xc) - iVar19;
          pbVar17 = pbVar17 + iVar19;
          pbVar11 = pbVar11 + iVar19;
          pbVar4 = pbVar4 + iVar19;
        }
      }
      else if (*(int *)(param_1 + 0xac) == -1) {
        return (byte *)0x0;
      }
      iVar19 = (int)pbVar11 - (int)pbVar17;
      pbVar8 = *(byte **)(iVar10 + 0x14);
      if ((10000000 < iVar19) && (-1 < *(int *)(param_1 + 0x168) << 0xc)) goto LAB_0003b8fa;
    } while (pbVar11 < pbVar8);
  }
  else {
    iVar19 = (int)pbVar11 - (int)pbVar17;
  }
  if (10000000 < iVar19) {
    if (-1 < *(int *)(param_1 + 0x168) << 0xc) goto LAB_0003b8fa;
  }
LAB_0003b6c6:
  if (*pbVar11 == uVar13) goto LAB_0003b56c;
  goto LAB_0003b6ce;
LAB_0003b8de:
  if ((10000000 < (int)pbVar11 - (int)pbVar17) && (-1 < *(int *)(param_1 + 0x168) << 0xc))
  goto LAB_0003b8fa;
  goto LAB_0003b6ce;
}
