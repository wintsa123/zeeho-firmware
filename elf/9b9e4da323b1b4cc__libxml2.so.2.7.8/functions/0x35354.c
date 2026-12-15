// 功能：实现 xmlStringLenDecodeEntities：解析输入并执行相应处理流程；调用 xmlStringCurrentChar、FUN_0003282c、FUN_00033f28、xmlCopyCharMultiByte、__xmlParserDebugEntities，使用字符串 "xmlParseStringCharRef: invalid xmlChar value …"，并访问全局量 LAB_000354e4，根据条件分支处理。
// 名称：xmlStringLenDecodeEntities
// 地址：0x35354
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlStringLenDecodeEntities
              (int *param_1,byte *param_2,int param_3,int param_4,byte param_5,byte param_6,
              byte param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  code *pcVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  bool bVar22;
  int local_54;
  char *local_50;
  int local_30;
  byte *local_2c [2];

  if (((param_1 != (int *)0x0) && (param_2 != (byte *)0x0)) && (-1 < param_3)) {
    if ((param_1[0x3e] < 0x29) || ((param_1[0x5a] << 0xc < 0 && (param_1[0x3e] < 0x401)))) {
      iVar2 = (*xmlMallocAtomic)(300);
      if (iVar2 != 0) {
        pbVar14 = param_2 + param_3;
        if (param_2 < pbVar14) {
          iVar17 = 0;
          uVar3 = xmlStringCurrentChar(param_1,param_2,&local_30);
          iVar21 = 300;
          while (((uVar3 != 0 && (param_5 != uVar3)) && ((param_6 != uVar3 && (param_7 != uVar3)))))
          {
            if (uVar3 == 0x26) {
              if (param_2[1] == 0x23) {
                if (*param_2 != 0x26) {
                  FUN_0003282c(param_1,8,0);
                  goto LAB_000354e4;
                }
                uVar3 = (uint)param_2[2];
                if (uVar3 == 0x78) {
                  bVar1 = param_2[3];
                  param_2 = param_2 + 3;
                  uVar15 = 0;
                  uVar11 = 0;
                  while (uVar3 = (uint)bVar1, uVar3 != 0x3b) {
                    if (uVar3 - 0x30 < 10) {
                      uVar15 = (uVar3 + uVar15 * 0x10) - 0x30;
                    }
                    else if (uVar3 - 0x61 < 6) {
                      uVar15 = (uVar3 + uVar15 * 0x10) - 0x57;
                    }
                    else {
                      if (5 < uVar3 - 0x41) {
                        uVar8 = 6;
                        goto LAB_00035492;
                      }
                      uVar15 = (uVar3 + uVar15 * 0x10) - 0x37;
                    }
                    param_2 = param_2 + 1;
                    bVar1 = *param_2;
                    if (0x10ffff < uVar15) {
                      uVar11 = uVar15;
                    }
                  }
                }
                else {
                  param_2 = param_2 + 2;
                  uVar15 = 0;
                  uVar11 = 0;
LAB_000354b2:
                  if (uVar3 != 0x3b) {
                    if (uVar3 - 0x30 < 10) goto code_r0x000354c0;
                    uVar8 = 7;
LAB_00035492:
                    FUN_0003282c(param_1,uVar8,0);
                    uVar15 = 0;
                    goto LAB_0003549a;
                  }
                }
                param_2 = param_2 + 1;
                if (0xff < uVar15) {
                  if (((uVar15 - 0x100 < 0xd700) || (uVar15 - 0xe000 < 0x1ffe)) ||
                     (uVar15 - 0x10000 < 0x100000)) goto LAB_00035444;
LAB_0003549a:
                  FUN_00033f28(param_1,9,"xmlParseStringCharRef: invalid xmlChar value %d\n",uVar15)
                  ;
                  goto LAB_000354e4;
                }
                if (((1 < uVar15 - 9) && (uVar15 != 0xd)) && (uVar15 < 0x20)) goto LAB_0003549a;
LAB_00035444:
                if (uVar11 != 0) goto LAB_0003549a;
LAB_00035448:
                iVar4 = xmlCopyCharMultiByte(iVar2 + iVar17,uVar15);
                iVar17 = iVar17 + iVar4;
                goto LAB_000354e4;
              }
              if (-1 < param_4 << 0x1f) goto LAB_00035b74;
              piVar6 = (int *)__xmlParserDebugEntities();
              if (*piVar6 != 0) {
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar18)(*puVar7,"String decoding Entity Reference: %.30s\n",param_2);
              }
              local_2c[0] = param_2;
              if (*param_2 == 0x26) {
                local_2c[0] = param_2 + 1;
                iVar4 = FUN_00033b9c(param_1,local_2c);
                if (iVar4 == 0) {
                  FUN_00033ec8(param_1,0x44,"xmlParseStringEntityRef: no name\n");
                  goto LAB_00035582;
                }
                if (*local_2c[0] != 0x3b) {
                  FUN_0003282c(param_1,0x17,0);
                  (*xmlFree)(iVar4);
                  goto LAB_00035582;
                }
                local_2c[0] = local_2c[0] + 1;
                if ((param_1[0x5a] << 0xb < 0) || (iVar5 = xmlGetPredefinedEntity(), iVar5 == 0)) {
                  param_1[0x6e] = param_1[0x6e] + 1;
                  if ((*param_1 == 0) ||
                     ((((pcVar18 = *(code **)(*param_1 + 0x14), pcVar18 == (code *)0x0 ||
                        (iVar5 = (*pcVar18)(param_1[1],iVar4), iVar5 == 0)) &&
                       ((-1 < param_1[0x5a] << 0xb ||
                        (iVar5 = xmlGetPredefinedEntity(iVar4), iVar5 == 0)))) &&
                      ((param_1 != (int *)param_1[1] ||
                       (iVar5 = xmlSAX2GetEntity(param_1,iVar4), iVar5 == 0)))))) {
                    if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
                      FUN_00033f7e(param_1,0x1a,"Entity \'%s\' not defined\n",iVar4);
                    }
                    else {
                      FUN_0003300c(param_1,0x1b,"Entity \'%s\' not defined\n",iVar4);
                    }
                    iVar5 = 0;
                  }
                  else {
                    iVar13 = *(int *)(iVar5 + 0x30);
                    if (iVar13 == 3) {
                      uVar8 = 0x1c;
                      pcVar12 = "Entity reference to unparsed entity %s\n";
                    }
                    else {
                      if (param_1[0x2b] == 0xc) {
                        if (iVar13 == 2) {
                          uVar8 = 0x1d;
                          pcVar12 = "Attribute references external entity \'%s\'\n";
                          goto LAB_00035674;
                        }
                        if (*(int *)(iVar5 + 0x28) != 0) {
                          if (iVar13 == 6) goto LAB_000355be;
                          iVar13 = xmlStrchr(*(int *)(iVar5 + 0x28),0x3c);
                          if (iVar13 != 0) {
                            uVar8 = 0x26;
                            pcVar12 = "\'<\' in entity \'%s\' is not allowed in attributes values\n"
                            ;
                            goto LAB_00035674;
                          }
                        }
                      }
                      if (1 < *(int *)(iVar5 + 0x30) - 4U) goto LAB_000355be;
                      uVar8 = 0x1e;
                      pcVar12 = "Attempt to reference the parameter entity \'%s\'\n";
                    }
LAB_00035674:
                    FUN_00033f7e(param_1,uVar8,pcVar12,iVar4);
                  }
                }
LAB_000355be:
                (*xmlFree)(iVar4);
              }
              else {
LAB_00035582:
                iVar5 = 0;
              }
              param_2 = local_2c[0];
              if ((param_1[0x61] == 0x59) || (param_1[0x61] == 1)) goto LAB_000357ec;
              if (iVar5 != 0) {
                pbVar9 = *(byte **)(iVar5 + 0x28);
                param_1[0x6e] = param_1[0x6e] + *(int *)(iVar5 + 0x48);
                if (*(int *)(iVar5 + 0x30) != 6) {
                  if (pbVar9 != (byte *)0x0) {
                    param_1[0x3e] = param_1[0x3e] + 1;
                    iVar4 = xmlStringDecodeEntities(param_1,pbVar9,param_4,0,0,0);
                    param_1[0x3e] = param_1[0x3e] + -1;
                    if (iVar4 == 0) goto LAB_000356f4;
                    local_50 = (char *)(iVar4 + -1);
                    while( true ) {
                      local_50 = local_50 + 1;
                      if (*local_50 == '\0') break;
                      iVar13 = iVar17 + 1;
                      *(char *)(iVar2 + iVar17) = *local_50;
                      iVar17 = iVar2;
                      if (iVar21 + -99 <= iVar13) {
                        iVar17 = FUN_000337d2(param_1,iVar13,iVar5);
                        if (iVar17 != 0) goto LAB_000357da;
                        iVar21 = iVar21 * 2 + 100;
                        iVar17 = (*xmlRealloc)(iVar2,iVar21);
                        if (iVar17 == 0) goto LAB_000357cc;
                      }
                      iVar2 = iVar17;
                      iVar17 = iVar13;
                    }
                    goto LAB_00035744;
                  }
                  uVar3 = xmlStrlen(*(undefined4 *)(iVar5 + 8));
                  iVar13 = iVar17 + 1;
                  puVar19 = *(undefined1 **)(iVar5 + 8);
                  *(undefined1 *)(iVar2 + iVar17) = 0x26;
                  if (iVar17 + 1 < (int)((iVar21 - uVar3) + -99)) {
                    iVar5 = iVar2;
                  }
                  else {
                    iVar21 = iVar21 * 2 + 100;
                    iVar5 = (*xmlRealloc)(iVar2,iVar21);
                    iVar4 = 0;
                    if (iVar5 == 0) goto LAB_000357cc;
                  }
                  puVar16 = (undefined1 *)(iVar5 + iVar17);
                  for (puVar20 = puVar19; 0 < (int)(puVar19 + (uVar3 - (int)puVar20));
                      puVar20 = puVar20 + 1) {
                    puVar16 = puVar16 + 1;
                    *puVar16 = *puVar20;
                  }
                  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
                  iVar17 = iVar17 + 2 + uVar3;
                  *(undefined1 *)(iVar5 + uVar3 + iVar13) = 0x3b;
                  goto LAB_0003581e;
                }
                if (pbVar9 != (byte *)0x0) {
                  uVar15 = (uint)*pbVar9;
                  goto LAB_00035448;
                }
                FUN_00033ec8(param_1,1,"predefined entity has no content\n");
              }
            }
            else if ((uVar3 == 0x25) && (param_4 << 0x1e < 0)) {
              piVar6 = (int *)__xmlParserDebugEntities();
              if (*piVar6 != 0) {
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar18 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar18)(*puVar7,"String decoding PE Reference: %.30s\n",param_2);
              }
              if (param_2 == (byte *)0x0) {
LAB_0003596a:
                iVar5 = 0;
              }
              else {
                local_2c[0] = param_2;
                if (*param_2 != 0x25) goto LAB_0003596a;
                local_2c[0] = param_2 + 1;
                iVar4 = FUN_00033b9c(param_1,local_2c);
                if (iVar4 == 0) {
                  FUN_00033ec8(param_1,0x44,"xmlParseStringPEReference: no name\n");
                  iVar5 = 0;
                  param_2 = local_2c[0];
                }
                else {
                  if (*local_2c[0] != 0x3b) {
                    FUN_0003282c(param_1,0x17,0);
                    (*xmlFree)(iVar4);
                    param_2 = local_2c[0];
                    goto LAB_0003596a;
                  }
                  local_2c[0] = local_2c[0] + 1;
                  param_1[0x6e] = param_1[0x6e] + 1;
                  if (((*param_1 == 0) ||
                      (pcVar18 = *(code **)(*param_1 + 0x60), pcVar18 == (code *)0x0)) ||
                     (iVar5 = (*pcVar18)(param_1[1],iVar4), iVar5 == 0)) {
                    if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
                      FUN_00033f7e(param_1,0x1a,"PEReference: %%%s; not found\n",iVar4);
                    }
                    else {
                      FUN_00033e40(param_1,0x1b,"PEReference: %%%s; not found\n",iVar4);
                      param_1[0x19] = 0;
                    }
                    iVar5 = 0;
                  }
                  else if (1 < *(int *)(iVar5 + 0x30) - 4U) {
                    FUN_00033e40(param_1,0x1b,"%%%s; is not a parameter entity\n",iVar4);
                  }
                  param_1[0x17] = 1;
                  (*xmlFree)(iVar4);
                  param_2 = local_2c[0];
                }
              }
              if (param_1[0x61] == 0x59) goto LAB_000357ec;
              if (iVar5 == 0) goto LAB_000356f4;
              param_1[0x6e] = param_1[0x6e] + *(int *)(iVar5 + 0x48);
              if (*(int *)(iVar5 + 0x28) == 0) {
                if ((*(int *)(iVar5 + 0x30) == 5) || (*(int *)(iVar5 + 0x30) == 2)) {
                  piVar6 = (int *)__xmlParserDebugEntities();
                  if (*piVar6 != 0) {
                    puVar7 = (undefined4 *)__xmlGenericError();
                    pcVar18 = (code *)*puVar7;
                    puVar7 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar18)(*puVar7,"Reading %s entity content input\n",
                               *(undefined4 *)(iVar5 + 8));
                  }
                  puVar7 = (undefined4 *)xmlBufferCreate();
                  if (puVar7 != (undefined4 *)0x0) {
                    iVar4 = xmlNewEntityInputStream(param_1,iVar5);
                    if (iVar4 == 0) {
                      FUN_0003282c(param_1,1,"xmlLoadEntityContent input error");
                    }
                    else {
                      iVar13 = xmlPushInput(param_1,iVar4);
                      if (-1 < iVar13) {
                        if ((param_1[0x49] == 0) &&
                           (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
                          FUN_00034440(param_1);
                        }
                        iVar13 = xmlCurrentChar(param_1);
                        local_54 = 0;
                        while (iVar4 == param_1[9]) {
                          if (*(uint *)(iVar4 + 0x14) <= *(uint *)(iVar4 + 0x10)) {
                            xmlPopInput(param_1);
                            goto LAB_00035b9c;
                          }
                          if (iVar13 < 0x100) {
                            if (((1 < iVar13 - 9U) && (iVar13 != 0xd)) && (iVar13 < 0x20))
                            goto LAB_00035a98;
                          }
                          else if (((0xd6ff < iVar13 - 0x100U) && (0x1ffd < iVar13 - 0xe000U)) &&
                                  (0xfffff < iVar13 - 0x10000U)) goto LAB_00035b3a;
                          xmlBufferAdd(puVar7,*(uint *)(iVar4 + 0x10),local_2c[0]);
                          if (local_54 < 0x65) {
                            local_54 = local_54 + 1;
                          }
                          else if (param_1[0x49] == 0) {
                            local_54 = 0;
                            if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
                              FUN_00034440(param_1);
                            }
                          }
                          else {
                            local_54 = 0;
                          }
                          iVar13 = param_1[9];
                          pcVar12 = *(char **)(iVar13 + 0x10);
                          if (*pcVar12 == '\n') {
                            *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
                            iVar10 = 1;
                          }
                          else {
                            iVar10 = *(int *)(iVar13 + 0x20) + 1;
                          }
                          *(int *)(iVar13 + 0x20) = iVar10;
                          *(char **)(iVar13 + 0x10) = pcVar12 + (int)local_2c[0];
                          if (pcVar12[(int)local_2c[0]] == '%') {
                            xmlParserHandlePEReference(param_1);
                          }
                          iVar13 = xmlCurrentChar(param_1,local_2c);
                        }
                        if (iVar13 < 0x100) {
                          if ((iVar13 - 9U < 2) || (iVar13 == 0xd)) goto LAB_00035b70;
LAB_00035a98:
                          if (iVar13 < 0x20) {
                            bVar22 = true;
                          }
                          else {
                            bVar22 = false;
                          }
                        }
                        else {
LAB_00035b3a:
                          if ((iVar13 - 0x100U < 0xd700) || (iVar13 - 0xe000U < 0x1ffe)) {
LAB_00035b70:
                            bVar22 = false;
                          }
                          else {
                            bVar22 = 0xfffff < iVar13 - 0x10000U;
                          }
                        }
                        if (bVar22) {
                          FUN_00033f28(param_1,9,"xmlLoadEntityContent: invalid char value %d\n");
                        }
                        else {
LAB_00035b9c:
                          *(undefined4 *)(iVar5 + 0x28) = *puVar7;
                          *puVar7 = 0;
                        }
                      }
                    }
                    xmlBufferFree(puVar7);
                    goto LAB_000358ca;
                  }
                }
                FUN_0003282c(param_1,1,"xmlLoadEntityContent parameter error");
              }
LAB_000358ca:
              param_1[0x3e] = param_1[0x3e] + 1;
              iVar4 = xmlStringDecodeEntities(param_1,*(undefined4 *)(iVar5 + 0x28),param_4,0,0,0);
              param_1[0x3e] = param_1[0x3e] + -1;
              if (iVar4 != 0) {
                local_50 = (char *)(iVar4 + -1);
                while( true ) {
                  local_50 = local_50 + 1;
                  if (*local_50 == '\0') break;
                  iVar13 = iVar17 + 1;
                  *(char *)(iVar2 + iVar17) = *local_50;
                  iVar17 = iVar2;
                  if (iVar21 + -99 <= iVar13) {
                    iVar17 = FUN_000337d2(param_1,iVar13,iVar5);
                    if (iVar17 != 0) goto LAB_000357da;
                    iVar21 = iVar21 * 2 + 100;
                    iVar17 = (*xmlRealloc)(iVar2,iVar21);
                    if (iVar17 == 0) goto LAB_000357cc;
                  }
                  iVar2 = iVar17;
                  iVar17 = iVar13;
                }
LAB_00035744:
                (*xmlFree)(iVar4);
              }
            }
            else {
LAB_00035b74:
              puVar19 = (undefined1 *)(iVar2 + iVar17);
              if (local_30 == 1) {
                iVar17 = iVar17 + 1;
                *puVar19 = (char)uVar3;
              }
              else {
                iVar4 = xmlCopyCharMultiByte();
                iVar17 = iVar17 + iVar4;
              }
              param_2 = param_2 + local_30;
LAB_000354e4:
              if (iVar17 < iVar21 + -99) goto LAB_000356f4;
              iVar21 = iVar21 * 2 + 100;
              iVar5 = (*xmlRealloc)(iVar2,iVar21);
              if (iVar5 == 0) {
                iVar4 = 0;
                goto LAB_000357cc;
              }
LAB_0003581e:
              iVar2 = iVar5;
            }
LAB_000356f4:
            if (pbVar14 <= param_2) break;
            uVar3 = xmlStringCurrentChar(param_1,param_2,&local_30);
          }
        }
        else {
          iVar17 = 0;
        }
        *(undefined1 *)(iVar2 + iVar17) = 0;
        return iVar2;
      }
      iVar4 = 0;
LAB_000357cc:
      xmlErrMemory(param_1,0);
      if (iVar4 != 0) {
LAB_000357da:
        (*xmlFree)(iVar4);
      }
      if (iVar2 != 0) {
LAB_000357ec:
        (*xmlFree)(iVar2);
      }
    }
    else {
      FUN_0003282c(param_1,0x59,0);
    }
  }
  return 0;
code_r0x000354c0:
  iVar4 = uVar15 * 10 + uVar3;
  param_2 = param_2 + 1;
  uVar3 = (uint)*param_2;
  uVar15 = iVar4 - 0x30;
  if (0x10ffff < uVar15) {
    uVar11 = uVar15;
  }
  goto LAB_000354b2;
}
