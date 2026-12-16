// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000762c4、FUN_00076280、xmlStrdup、FUN_0007634c、FUN_00076540，使用字符串 "detected a recursion in %s "，并访问全局量 LAB_000770c2，按多分支选择处理路径。
// 名称：FUN_0007702c
// 地址：0x7702c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0007702c(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  bool bVar24;
  bool bVar25;
  int local_84;
  int local_80;
  int local_7c;
  char *local_74;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  char *local_48;
  char *local_3c;
  int local_30;
  int *piStack_2c;

  if (param_3 == 0 || param_2 == 0) {
    return -1;
  }
  if (param_1 == (int *)0x0 || *(int *)(param_3 + 4) == 0x12) {
    return -1;
  }
  iVar22 = *(int *)(param_2 + 0x48);
  if (iVar22 == 0) {
    local_64 = 0;
    goto LAB_000770c2;
  }
  iVar20 = param_1[10];
  if (0x28 < iVar20) {
    FUN_000762c4(param_1,0,0x640,"detected a recursion in %s\n",iVar22);
    return -1;
  }
  iVar19 = param_1[0xc];
  if (iVar19 == 0) {
    param_1[10] = 0;
    param_1[0xb] = 4;
    iVar19 = (*xmlMalloc)(0x10);
    param_1[0xc] = iVar19;
    if (iVar19 == 0) goto LAB_000781a4;
    iVar20 = param_1[10];
    iVar9 = param_1[0xb];
    if (iVar9 <= iVar20) goto LAB_0007707e;
  }
  else {
    iVar9 = param_1[0xb];
    if (iVar9 <= iVar20) {
LAB_0007707e:
      param_1[0xb] = iVar9 << 1;
      iVar19 = (*xmlRealloc)(iVar19,iVar9 << 3);
      param_1[0xc] = iVar19;
      if (iVar19 == 0) {
LAB_000781a4:
        FUN_00076280(param_1,0,"adding URL");
        return -1;
      }
      iVar20 = param_1[10];
    }
  }
  iVar22 = xmlStrdup(iVar22);
  local_64 = param_1[10];
  *(int *)(iVar19 + iVar20 * 4) = iVar22;
  param_1[9] = iVar22;
  param_1[10] = local_64 + 1;
  if (local_64 < 0) {
    return -1;
  }
LAB_000770c2:
  local_84 = param_1[2];
  iVar22 = FUN_0007634c(param_1,param_3);
  if (iVar22 == 1) {
    FUN_00076540(param_1,param_3);
  }
  iVar20 = *(int *)(param_3 + 0x14);
  iVar22 = param_3;
LAB_000770e0:
  if (iVar20 != iVar22) {
    iVar19 = *(int *)(iVar22 + 0xc);
    if (iVar19 != 0) {
      uVar13 = *(uint *)(iVar19 + 4);
      bVar24 = 0x10 < uVar13;
      if (uVar13 != 0x11) {
        bVar24 = uVar13 != 0x13;
      }
      if (!bVar24 || (uVar13 == 0x11 || uVar13 == 0x14)) goto LAB_000770f6;
      goto LAB_000770fa;
    }
LAB_000770f6:
    iVar19 = *(int *)(iVar22 + 0x18);
    if (*(int *)(iVar22 + 0x18) != 0) goto LAB_000770fa;
    if (param_3 != iVar22) goto LAB_00077120;
  }
LAB_00077126:
  iVar22 = param_1[2];
  if (local_84 < iVar22) {
    do {
      if (local_84 < 0) {
LAB_00077f4a:
        local_84 = local_84 + 1;
      }
      else {
        iVar20 = local_84 * 4;
        iVar19 = *(int *)(*(int *)(param_1[4] + local_84 * 4) + 0xc);
        if (iVar19 == 0) goto LAB_00077f4a;
        local_68 = FUN_00076500(param_1 + 0xe,iVar19,&DAT_000c45cc);
        if ((local_68 == 0) && (local_68 = xmlStrdup(""), local_68 == 0)) {
LAB_00077972:
          local_84 = local_84 + 1;
          iVar22 = param_1[2];
        }
        else {
          iVar22 = FUN_00076500(param_1 + 0xe,iVar19,"parse");
          if ((iVar22 == 0) || (iVar9 = xmlStrEqual(iVar22,&DAT_000c5314), iVar9 != 0)) {
            bVar24 = true;
LAB_000771aa:
            iVar9 = xmlNodeGetBase(*param_1,iVar19);
            if (iVar9 == 0) {
              local_7c = xmlBuildURI(local_68,*(undefined4 *)(*param_1 + 0x48));
            }
            else {
              local_7c = xmlBuildURI(local_68,iVar9);
            }
            if (local_7c == 0) {
              iVar15 = xmlURIEscape(iVar9);
              iVar3 = xmlURIEscape(local_68);
              local_7c = xmlBuildURI(iVar3,iVar15);
              if (iVar15 != 0) {
                (*xmlFree)(iVar15);
              }
              if (iVar3 != 0) {
                (*xmlFree)(iVar3);
              }
              if (local_7c == 0) {
                FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x645,
                             "failed build URL\n",0);
                if (iVar22 != 0) {
                  (*xmlFree)(iVar22);
                }
                (*xmlFree)(local_68);
                if (iVar9 != 0) {
                  (*xmlFree)(iVar9);
                }
                goto LAB_00077972;
              }
            }
            iVar15 = param_1[0x10];
            param_1[0x10] = iVar9;
            if (bVar24) {
              iVar3 = xmlParseURI(local_7c);
              if (iVar3 == 0) {
                iVar3 = param_1[4];
                goto LAB_00078108;
              }
              pcVar23 = *(char **)(iVar3 + 0x20);
              if (pcVar23 != (char *)0x0) {
                *(undefined4 *)(iVar3 + 0x20) = 0;
              }
              if (((param_1[4] != 0) && (iVar16 = *(int *)(param_1[4] + iVar20), iVar16 != 0)) &&
                 (iVar16 = *(int *)(iVar16 + 4), iVar16 != 0)) {
                if (pcVar23 != (char *)0x0) {
                  (*xmlFree)(pcVar23);
                  iVar16 = *(int *)(*(int *)(param_1[4] + iVar20) + 4);
                }
                pcVar23 = (char *)xmlStrdup(iVar16);
              }
              pcVar4 = (char *)xmlSaveUri(iVar3);
              xmlFreeURI(iVar3);
              if (pcVar4 == (char *)0x0) {
                if (param_1[4] == 0) {
                  FUN_000762c4(param_1,0,0x645,"invalid value URI %s\n",local_7c);
                }
                else {
                  FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x645,
                               "invalid value URI %s\n",local_7c);
                }
              }
              else {
                if ((*pcVar4 == '#' || *pcVar4 == '\0') ||
                   ((*param_1 != 0 &&
                    (iVar3 = xmlStrEqual(pcVar4,*(undefined4 *)(*param_1 + 0x48)), iVar3 != 0)))) {
                  if (pcVar23 == (char *)0x0) {
                    iVar19 = *(int *)(param_1[4] + iVar20);
                    uVar10 = xmlCopyNodeList(*(undefined4 *)(*param_1 + 0xc));
                    *(undefined4 *)(iVar19 + 0x10) = uVar10;
LAB_00077646:
                    local_60 = local_84 + 1;
                    if (((local_84 < param_1[2]) &&
                        (*(int *)(*(int *)(param_1[4] + iVar20) + 8) != 0)) &&
                       (*(int *)(*(int *)(param_1[4] + iVar20) + 0x18) < 2)) {
                      xmlFreeDoc();
                      *(undefined4 *)(*(int *)(param_1[4] + iVar20) + 8) = 0;
                    }
                    local_84 = local_60;
                    (*xmlFree)(pcVar4);
                    param_1[0x10] = iVar15;
LAB_00077670:
                    (*xmlFree)(local_7c);
                    if (iVar22 != 0) {
                      (*xmlFree)(iVar22);
                    }
                    (*xmlFree)(local_68);
                    if (iVar9 != 0) {
                      (*xmlFree)(iVar9);
                    }
                    iVar22 = param_1[2];
                    goto LAB_0007769a;
                  }
                  local_80 = 0;
                  local_6c = xmlXPtrNewContext(*param_1,*(undefined4 *)
                                                         (*(int *)(param_1[4] + iVar20) + 0xc));
LAB_000774ae:
                  local_60 = local_84 + 1;
                  if (local_6c == 0) {
                    FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x64c,
                                 "could not create XPointer context\n",0);
                  }
                  else {
                    puVar6 = (undefined4 *)xmlXPtrEval(pcVar23,local_6c);
                    if (puVar6 == (undefined4 *)0x0) {
                      uVar10 = 0x64c;
                      iVar3 = param_1[4];
                      pcVar18 = "XPointer evaluation failed: #%s\n";
LAB_000774f2:
                      FUN_000762c4(param_1,*(undefined4 *)(*(int *)(iVar3 + iVar20) + 0xc),uVar10,
                                   pcVar18,pcVar23);
                    }
                    else {
                      switch(*puVar6) {
                      case 0:
                      case 2:
                      case 3:
                      case 4:
                      case 5:
                      case 8:
                      case 9:
                        uVar10 = 0x64d;
                        iVar3 = param_1[4];
                        pcVar18 = "XPointer is not a range: #%s\n";
                        goto LAB_000774f2;
                      case 1:
                        piVar5 = (int *)puVar6[1];
                        if ((piVar5 != (int *)0x0) && (0 < *piVar5)) {
LAB_00077776:
                          iVar3 = 0;
                          iVar19 = piVar5[2];
                          local_74 = "XPointer selects unexpected nodes: #%s\n";
                          local_48 = "XPointer selects a namespace: #%s\n";
                          local_3c = "XPointer selects an attribute: #%s\n";
                          do {
                            iVar16 = *(int *)(iVar19 + iVar3 * 4);
                            if (iVar16 != 0) {
                              switch(*(undefined4 *)(iVar16 + 4)) {
                              case 2:
                                iVar19 = param_1[4];
                                pcVar18 = local_3c;
                                break;
                              default:
                                goto switchD_000777ac_caseD_3;
                              case 10:
                              case 0xb:
                              case 0xc:
                              case 0xe:
                              case 0xf:
                              case 0x10:
                              case 0x11:
                              case 0x13:
                              case 0x14:
                                iVar19 = param_1[4];
                                pcVar18 = local_74;
                                break;
                              case 0x12:
                                iVar19 = param_1[4];
                                pcVar18 = local_48;
                              }
                              FUN_000762c4(param_1,*(undefined4 *)(*(int *)(iVar19 + iVar20) + 0xc),
                                           0x64d,pcVar18,pcVar23);
                              iVar19 = piVar5[2];
                              *(undefined4 *)(iVar19 + iVar3 * 4) = 0;
                            }
switchD_000777ac_caseD_3:
                            iVar3 = iVar3 + 1;
                          } while (iVar3 < *piVar5);
                          if (local_80 == 0) goto LAB_00077800;
LAB_00077602:
                          iVar19 = *(int *)(param_1[4] + iVar20);
                          uVar10 = FUN_00076b0c(param_1,*param_1,local_80,puVar6);
                          *(undefined4 *)(iVar19 + 0x10) = uVar10;
                          xmlXPathFreeObject(puVar6);
                          goto LAB_0007761e;
                        }
                        break;
                      default:
                        piVar5 = (int *)puVar6[1];
                        if ((piVar5 != (int *)0x0) && (0 < *piVar5)) goto LAB_00077776;
                        if (local_80 != 0) goto LAB_00077602;
LAB_00077800:
                        iVar19 = *(int *)(param_1[4] + iVar20);
                        *(undefined4 **)(iVar19 + 0x1c) = puVar6;
                        *(int *)(iVar19 + 0x10) = local_80;
LAB_0007761e:
                        xmlXPathFreeContext(local_6c);
                        (*xmlFree)(pcVar23);
                        goto LAB_0007762c;
                      }
                    }
                    xmlXPathFreeContext(local_6c);
                  }
                  local_84 = local_60;
                  (*xmlFree)(pcVar4);
                  (*xmlFree)(pcVar23);
                  param_1[0x10] = iVar15;
                  goto LAB_00077520;
                }
                if (0 < param_1[2]) {
                  iVar3 = 0;
                  do {
                    iVar16 = xmlStrEqual(pcVar4,**(undefined4 **)(param_1[4] + iVar3 * 4));
                    if ((iVar16 != 0) &&
                       (local_80 = *(int *)(*(int *)(param_1[4] + iVar3 * 4) + 8), local_80 != 0))
                    goto LAB_0007749a;
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < param_1[2]);
                }
                uVar13 = param_1[0xf];
                if (pcVar23 != (char *)0x0) {
                  param_1[0xf] = uVar13 | 2;
                }
                xmlInitParser();
                iVar3 = xmlNewParserCtxt();
                if (iVar3 == 0) {
                  FUN_00076280(param_1,0,"cannot allocate parser context");
                  param_1[0xf] = uVar13;
                }
                else {
                  iVar16 = *param_1;
                  *(int *)(iVar3 + 0x110) = param_1[0x11];
                  if ((iVar16 != 0) && (iVar16 = *(int *)(iVar16 + 0x50), iVar16 != 0)) {
                    if (*(int *)(iVar3 + 0x128) != 0) {
                      xmlDictFree(*(int *)(iVar3 + 0x128));
                      iVar16 = *(int *)(*param_1 + 0x50);
                    }
                    *(int *)(iVar3 + 0x128) = iVar16;
                    xmlDictReference();
                  }
                  xmlCtxtUseOptions(iVar3,param_1[0xf] | 4);
                  iVar16 = xmlLoadExternalEntity(pcVar4,0,iVar3);
                  if (iVar16 != 0) {
                    inputPush(iVar3);
                    if (*(int *)(iVar3 + 0xb4) == 0) {
                      uVar10 = xmlParserGetDirectory(pcVar4);
                      *(undefined4 *)(iVar3 + 0xb4) = uVar10;
                    }
                    *(uint *)(iVar3 + 0x114) = *(uint *)(iVar3 + 0x114) | 2;
                    xmlParseDocument(iVar3);
                    if (*(int *)(iVar3 + 0xc) != 0) {
                      local_80 = *(int *)(iVar3 + 8);
                      xmlFreeParserCtxt(iVar3);
                      param_1[0xf] = uVar13;
                      if (local_80 == 0) goto LAB_00077d22;
                      uVar10 = *(undefined4 *)(local_80 + 0x48);
                      *(int *)(*(int *)(param_1[4] + iVar20) + 8) = local_80;
                      iVar3 = xmlStrEqual(pcVar4,uVar10);
                      if (iVar3 == 0) {
                        (*xmlFree)(pcVar4);
                        pcVar4 = (char *)xmlStrdup(*(undefined4 *)(local_80 + 0x48));
                      }
                      iVar3 = local_84 + 1;
                      if (iVar3 < param_1[2]) {
                        do {
                          iVar16 = iVar3 * 4;
                          iVar3 = iVar3 + 1;
                          iVar16 = xmlStrEqual(pcVar4,**(undefined4 **)(param_1[4] + iVar16));
                          if (iVar16 != 0) {
                            *(int *)(*(int *)(param_1[4] + iVar20) + 0x18) =
                                 *(int *)(*(int *)(param_1[4] + iVar20) + 0x18) + 1;
                            break;
                          }
                        } while (iVar3 < param_1[2]);
                      }
                      iVar3 = *(int *)(local_80 + 0x2c);
                      if (iVar3 != 0) {
                        iVar21 = *param_1;
                        iVar16 = *(int *)(iVar21 + 0x2c);
                        if (iVar16 == 0) {
                          iVar3 = xmlDocGetRootElement(iVar21);
                          if ((iVar3 == 0) ||
                             (iVar16 = xmlCreateIntSubset(iVar21,*(undefined4 *)(iVar3 + 8),0,0),
                             iVar16 == 0)) goto LAB_000773e0;
                          iVar3 = *(int *)(local_80 + 0x2c);
                          if (iVar3 != 0) goto LAB_000773a4;
                        }
                        else {
LAB_000773a4:
                          if (*(int *)(iVar3 + 0x30) != 0) {
                            local_30 = iVar21;
                            piStack_2c = param_1;
                            xmlHashScan(*(int *)(iVar3 + 0x30),&LAB_000769a8_1,&local_30);
                          }
                        }
                        iVar3 = *(int *)(local_80 + 0x30);
                        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) {
                          local_30 = iVar21;
                          piStack_2c = param_1;
                          iVar21 = xmlStrEqual(*(undefined4 *)(iVar16 + 0x34),
                                               *(undefined4 *)(iVar3 + 0x34));
                          if ((iVar21 == 0) &&
                             (iVar16 = xmlStrEqual(*(undefined4 *)(iVar16 + 0x38),
                                                   *(undefined4 *)(iVar3 + 0x38)), iVar16 == 0)) {
                            xmlHashScan(*(undefined4 *)(iVar3 + 0x30),&LAB_000769a8_1,&local_30);
                          }
                        }
                      }
LAB_000773e0:
                      iVar3 = xmlXIncludeNewContext(local_80);
                      if (iVar3 != 0) {
                        iVar21 = param_1[2];
                        iVar16 = param_1[3];
                        *(int *)(iVar3 + 0x44) = param_1[0x11];
                        *(int *)(iVar3 + 0xc) = iVar16;
                        *(int *)(iVar3 + 8) = iVar21;
                        iVar16 = (*xmlMalloc)(iVar16 << 2);
                        *(int *)(iVar3 + 0x10) = iVar16;
                        if (iVar16 == 0) {
                          FUN_00076280(param_1,local_80,"processing doc");
                          (*xmlFree)(iVar3);
                        }
                        else {
                          iVar14 = param_1[10];
                          iVar21 = param_1[0xb];
                          iVar16 = param_1[0x10];
                          *(int *)(iVar3 + 0x30) = param_1[0xc];
                          *(int *)(iVar3 + 0x28) = iVar14;
                          *(int *)(iVar3 + 0x2c) = iVar21;
                          uVar10 = xmlStrdup(iVar16);
                          iVar16 = param_1[2];
                          *(int *)(iVar3 + 4) = iVar16;
                          *(undefined4 *)(iVar3 + 0x40) = uVar10;
                          if (0 < iVar16) {
                            piVar11 = (int *)param_1[4];
                            piVar5 = (int *)(*(int *)(iVar3 + 0x10) + -4);
                            piVar17 = piVar11;
                            do {
                              piVar12 = piVar17 + 1;
                              iVar14 = *piVar17;
                              iVar21 = *(int *)(iVar14 + 0x18);
                              piVar5 = piVar5 + 1;
                              *piVar5 = iVar14;
                              *(int *)(iVar14 + 0x18) = iVar21 + 1;
                              piVar17 = piVar12;
                            } while (piVar11 + iVar16 != piVar12);
                          }
                          *(int *)(iVar3 + 0x3c) = param_1[0xf];
                          uVar10 = xmlDocGetRootElement(local_80);
                          FUN_0007702c(iVar3,local_80,uVar10);
                          iVar16 = param_1[2];
                          if (0 < iVar16) {
                            piVar17 = *(int **)(iVar3 + 0x10);
                            piVar5 = piVar17;
                            do {
                              *(int *)(*piVar5 + 0x18) = *(int *)(*piVar5 + 0x18) + -1;
                              piVar11 = piVar5 + 1;
                              *piVar5 = 0;
                              piVar5 = piVar11;
                            } while (piVar11 != piVar17 + iVar16);
                          }
                          iVar16 = *(int *)(iVar3 + 0x30);
                          param_1[0xb] = *(int *)(iVar3 + 0x2c);
                          param_1[0xc] = iVar16;
                          *(undefined4 *)(iVar3 + 0x28) = 0;
                          *(undefined4 *)(iVar3 + 0x2c) = 0;
                          *(undefined4 *)(iVar3 + 0x30) = 0;
                          FUN_00076f28(iVar3);
                        }
                      }
LAB_0007749a:
                      if (pcVar23 != (char *)0x0) {
                        local_6c = xmlXPtrNewContext(local_80,0);
                        goto LAB_000774ae;
                      }
                      iVar19 = *(int *)(param_1[4] + iVar20);
                      uVar10 = FUN_00076a60(param_1,*param_1,local_80,
                                            *(undefined4 *)(local_80 + 0xc));
                      *(undefined4 *)(iVar19 + 0x10) = uVar10;
LAB_0007762c:
                      if (((local_80 != 0 && pcVar4 != (char *)0x0) && (-1 < param_1[0xf] << 0xd))
                         && (-1 < *(int *)(local_80 + 0x58) << 0xd)) {
                        iVar19 = xmlGetNsProp(*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),
                                              "base","http://www.w3.org/XML/1998/namespace");
                        if (iVar19 != 0) {
LAB_00077db4:
                          iVar3 = *(int *)(*(int *)(param_1[4] + iVar20) + 0x10);
joined_r0x00077dbc:
                          if (iVar3 != 0) {
                            do {
                              if (*(int *)(iVar3 + 4) == 1) {
                                iVar16 = xmlNodeGetBase(*(undefined4 *)(iVar3 + 0x20),iVar3);
                                if (iVar16 != 0) goto code_r0x00077df0;
                                xmlNodeSetBase(iVar3,iVar19);
                              }
                              iVar3 = *(int *)(iVar3 + 0x18);
                              if (iVar3 == 0) break;
                            } while( true );
                          }
                          goto LAB_00077e16;
                        }
                        iVar19 = xmlBuildRelativeURI(pcVar4,param_1[0x10]);
                        if (iVar19 == 0) {
                          FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),
                                       0x645,"trying to build relative URI from %s\n",pcVar4);
                        }
                        else {
                          iVar3 = xmlStrchr(iVar19,0x2f);
                          if (iVar3 != 0) goto LAB_00077db4;
LAB_00077e16:
                          (*xmlFree)(iVar19);
                        }
                      }
                      goto LAB_00077646;
                    }
                    if (*(int *)(iVar3 + 8) != 0) {
                      xmlFreeDoc();
                    }
                    *(undefined4 *)(iVar3 + 8) = 0;
                  }
                  xmlFreeParserCtxt(iVar3);
                  param_1[0xf] = uVar13;
                }
LAB_00077d22:
                (*xmlFree)(pcVar4);
              }
              if (pcVar23 == (char *)0x0) {
                param_1[0x10] = iVar15;
                local_84 = local_84 + 1;
                goto LAB_00077520;
              }
LAB_00077d34:
              local_84 = local_84 + 1;
              (*xmlFree)(pcVar23);
              param_1[0x10] = iVar15;
            }
            else {
              iVar3 = xmlParseURI(local_7c);
              if (iVar3 == 0) {
                iVar3 = param_1[4];
LAB_00078108:
                local_84 = local_84 + 1;
                FUN_000762c4(param_1,*(undefined4 *)(*(int *)(iVar3 + iVar20) + 0xc),0x645,
                             "invalid value URI %s\n",local_7c);
                param_1[0x10] = iVar15;
                goto LAB_00077520;
              }
              if (*(int *)(iVar3 + 0x20) != 0) {
                local_84 = local_84 + 1;
                FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x646,
                             "fragment identifier forbidden for text: %s\n",*(int *)(iVar3 + 0x20));
                xmlFreeURI(iVar3);
                param_1[0x10] = iVar15;
                goto LAB_00077520;
              }
              pcVar23 = (char *)xmlSaveUri();
              xmlFreeURI(iVar3);
              if (pcVar23 == (char *)0x0) {
                iVar3 = param_1[4];
                goto LAB_00078108;
              }
              if (*pcVar23 == '\0') {
                FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x647,
                             "text serialization of document not available\n",0);
              }
              else {
                if (0 < param_1[5]) {
                  iVar3 = 0;
                  do {
                    iVar21 = iVar3 * 4;
                    iVar16 = iVar3 * 4;
                    iVar3 = iVar3 + 1;
                    iVar16 = xmlStrEqual(pcVar23,*(undefined4 *)(param_1[8] + iVar16));
                    if (iVar16 != 0) {
                      local_6c = xmlCopyNode(*(undefined4 *)(param_1[7] + iVar21),1);
                      goto LAB_000778a2;
                    }
                  } while (iVar3 < param_1[5]);
                }
                if (((*(int *)(param_1[4] + iVar20) == 0) ||
                    (iVar3 = *(int *)(*(int *)(param_1[4] + iVar20) + 0xc), iVar3 == 0)) ||
                   (iVar3 = xmlGetProp(iVar3,"encoding"), iVar3 == 0)) {
                  iVar16 = 0;
                }
                else {
                  iVar16 = xmlParseCharEncoding();
                  if (iVar16 == -1) {
                    FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x64a,
                                 "encoding %s not supported\n",iVar3);
                    (*xmlFree)(iVar3);
                    goto LAB_00078064;
                  }
                  (*xmlFree)(iVar3);
                }
                uVar10 = xmlNewParserCtxt();
                piVar5 = (int *)xmlLoadExternalEntity(pcVar23,0,uVar10);
                if (piVar5 != (int *)0x0) {
                  iVar3 = *piVar5;
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0xc) != 0) {
                      xmlCharEncCloseFunc();
                    }
                    bVar1 = 0;
                    uVar7 = xmlGetCharEncodingHandler(iVar16);
                    *(undefined4 *)(iVar3 + 0xc) = uVar7;
                    local_6c = xmlNewText(0);
                    while (iVar16 = xmlParserInputBufferRead(iVar3,0x80), 0 < iVar16) {
LAB_00077a30:
                      iVar16 = xmlBufContent(*(undefined4 *)(iVar3 + 0x10));
                      iVar21 = xmlBufLength(*(undefined4 *)(iVar3 + 0x10));
                      if (0 < iVar21) {
                        iVar14 = 0;
                        do {
                          iVar8 = xmlStringCurrentChar(0,iVar16 + iVar14,&local_30);
                          uVar13 = iVar8 - 0x100;
                          if (iVar8 < 0x100) {
                            if (1 < iVar8 - 9U && (iVar8 != 0xd && iVar8 < 0x20)) goto LAB_00077b0e;
                          }
                          else {
                            bVar25 = 0xd6fe < uVar13;
                            bVar24 = uVar13 == 0xd6ff;
                            if (0xd6ff < uVar13) {
                              bVar25 = 0x1ffc < iVar8 - 0xe000U;
                              bVar24 = iVar8 - 0xe000U == 0x1ffd;
                            }
                            if ((bVar25 && !bVar24) && (0xfffff < iVar8 - 0x10000U))
                            goto LAB_00077b0e;
                          }
                          bVar1 = 0;
                          xmlNodeAddContentLen(local_6c,iVar16 + iVar14,local_30);
                          iVar14 = iVar14 + local_30;
                          if (iVar21 <= iVar14) break;
                        } while( true );
                      }
                      xmlBufShrink(*(undefined4 *)(iVar3 + 0x10),iVar21);
                    }
LAB_00077b3e:
                    xmlFreeParserCtxt(uVar10);
                    iVar19 = param_1[6];
                    if (iVar19 == 0) {
                      param_1[6] = 4;
                      iVar19 = (*xmlMalloc)(0x10);
                      param_1[7] = iVar19;
                      if (iVar19 != 0) {
                        iVar19 = (*xmlMalloc)(param_1[6] << 2);
                        param_1[8] = iVar19;
                        if (iVar19 != 0) {
                          iVar19 = param_1[6];
                          goto LAB_00077b76;
                        }
                      }
LAB_00077e52:
                      FUN_00076280(param_1,0,"processing text");
                    }
                    else {
LAB_00077b76:
                      iVar3 = param_1[5];
                      if (iVar19 <= iVar3) {
                        param_1[6] = iVar19 << 1;
                        iVar19 = (*xmlRealloc)(param_1[7],iVar19 << 3);
                        param_1[7] = iVar19;
                        if (iVar19 != 0) {
                          iVar19 = (*xmlRealloc)(param_1[8],param_1[6] << 2);
                          param_1[8] = iVar19;
                          if (iVar19 != 0) {
                            iVar3 = param_1[5];
                            goto LAB_00077bb0;
                          }
                        }
                        goto LAB_00077e52;
                      }
                      iVar19 = param_1[8];
LAB_00077bb0:
                      *(int *)(param_1[7] + iVar3 * 4) = local_6c;
                      uVar10 = xmlStrdup(pcVar23);
                      iVar16 = param_1[5];
                      *(undefined4 *)(iVar19 + iVar3 * 4) = uVar10;
                      param_1[5] = iVar16 + 1;
                    }
                    xmlFreeInputStream(piVar5);
LAB_000778a2:
                    pcVar2 = xmlFree;
                    local_84 = local_84 + 1;
                    *(int *)(*(int *)(param_1[4] + iVar20) + 0x10) = local_6c;
                    (*pcVar2)(pcVar23);
                    param_1[0x10] = iVar15;
                    goto LAB_00077670;
                  }
                  xmlFreeInputStream();
                  xmlFreeParserCtxt(uVar10);
                  goto LAB_00077d34;
                }
                xmlFreeParserCtxt(uVar10);
              }
LAB_00078064:
              local_84 = local_84 + 1;
              (*xmlFree)(pcVar23);
              param_1[0x10] = iVar15;
            }
LAB_00077520:
            iVar19 = *(int *)(iVar19 + 0xc);
joined_r0x00077526:
            if (iVar19 != 0) {
              do {
                if (((((*(int *)(iVar19 + 4) == 1) && (*(int *)(iVar19 + 0x24) != 0)) &&
                     (iVar15 = xmlStrEqual(*(undefined4 *)(iVar19 + 8),"fallback"), iVar15 != 0)) &&
                    ((iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 8),
                                           "http://www.w3.org/2003/XInclude"), iVar15 != 0 ||
                     (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 8),
                                           "http://www.w3.org/2001/XInclude"), iVar15 != 0)))) &&
                   (*(int *)(iVar19 + 4) != 0x12)) {
                  if (*(int *)(iVar19 + 0xc) == 0) {
                    iVar20 = *(int *)(param_1[4] + iVar20);
                    *(undefined4 *)(iVar20 + 0x10) = 0;
                    *(undefined4 *)(iVar20 + 0x20) = 1;
                    goto LAB_00077670;
                  }
                  iVar15 = xmlXIncludeNewContext(*param_1);
                  if (iVar15 != 0) {
                    iVar3 = param_1[0x10];
                    *(int *)(iVar15 + 0x44) = param_1[0x11];
                    uVar10 = xmlStrdup(iVar3);
                    iVar16 = param_1[0xf];
                    iVar3 = *param_1;
                    *(undefined4 *)(iVar15 + 0x40) = uVar10;
                    uVar10 = *(undefined4 *)(iVar19 + 0xc);
                    *(int *)(iVar15 + 0x3c) = iVar16;
                    iVar3 = FUN_0007702c(iVar15,iVar3,uVar10);
                    if (0 < param_1[0xd]) goto code_r0x000775b2;
                    FUN_00076f28(iVar15);
                    iVar15 = *(int *)(param_1[4] + iVar20);
                    uVar10 = xmlDocCopyNodeList(*param_1,*(undefined4 *)(iVar19 + 0xc));
                    *(undefined4 *)(iVar15 + 0x10) = uVar10;
                    if (-1 < iVar3) goto LAB_00077670;
                  }
                }
                iVar19 = *(int *)(iVar19 + 0x18);
                if (iVar19 == 0) break;
              } while( true );
            }
            FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x644,
                         "could not load %s, and no fallback was found\n",local_7c);
            goto LAB_00077670;
          }
          iVar9 = xmlStrEqual(iVar22,"text");
          bVar24 = false;
          if (iVar9 != 0) goto LAB_000771aa;
          local_84 = local_84 + 1;
          FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x641,
                       "invalid value %s for \'parse\'\n",iVar22);
          (*xmlFree)(local_68);
          (*xmlFree)(iVar22);
          iVar22 = param_1[2];
        }
      }
LAB_0007769a:
      local_64 = local_64 + 1;
    } while (local_84 < iVar22);
  }
  iVar20 = param_1[1];
  if (iVar20 < iVar22) {
    do {
      iVar15 = iVar20 * 4;
      iVar9 = *(int *)(param_1[4] + iVar20 * 4);
      iVar19 = *(int *)(iVar9 + 0x10);
      if ((((iVar19 != 0) || (*(int *)(iVar9 + 0x1c) != 0)) || (*(int *)(iVar9 + 0x20) != 0)) &&
         (((-1 < iVar20 && (iVar3 = *(int *)(iVar9 + 0xc), iVar3 != 0)) &&
          (*(int *)(iVar3 + 4) != 0x12)))) {
        if (iVar19 == 0) {
          iVar19 = 0;
          if (*(int *)(iVar9 + 0x1c) != 0) {
            uVar10 = FUN_00076b0c(param_1,*param_1,*param_1,*(int *)(iVar9 + 0x1c));
            iVar22 = *(int *)(param_1[4] + iVar15);
            *(undefined4 *)(iVar9 + 0x10) = uVar10;
            xmlXPathFreeObject(*(undefined4 *)(iVar22 + 0x1c));
            iVar9 = *(int *)(param_1[4] + iVar15);
            iVar19 = *(int *)(iVar9 + 0x10);
            *(undefined4 *)(iVar9 + 0x1c) = 0;
          }
        }
        iVar22 = *(int *)(iVar3 + 0x14);
        *(undefined4 *)(iVar9 + 0x10) = 0;
        if ((iVar22 == 0) || (*(int *)(iVar22 + 4) == 1)) {
          if ((param_1[0xf] & 0x8000U) != 0) goto joined_r0x00077836;
          *(undefined4 *)(iVar3 + 4) = 0x13;
          iVar22 = xmlNewDocNode(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                                 *(undefined4 *)(iVar3 + 8));
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 4) = 0x14;
            xmlAddNextSibling(iVar3,iVar22);
            goto joined_r0x00077c72;
          }
LAB_000780d2:
          FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar15) + 0xc),0x649,
                       "failed to build node\n",0);
          iVar22 = param_1[2];
        }
        else if (iVar19 == 0) {
          if (param_1[0xf] << 0x10 < 0) {
LAB_00077736:
            xmlUnlinkNode(iVar3);
            xmlFreeNode(iVar3);
            iVar22 = param_1[2];
          }
          else {
            *(undefined4 *)(iVar3 + 4) = 0x13;
            iVar22 = xmlNewDocNode(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                                   *(undefined4 *)(iVar3 + 8),0);
            if (iVar22 == 0) goto LAB_000780d2;
            *(undefined4 *)(iVar22 + 4) = 0x14;
            xmlAddNextSibling(iVar3);
            iVar22 = param_1[2];
          }
        }
        else {
          iVar16 = 0;
          iVar22 = iVar19;
          do {
            piVar5 = (int *)(iVar22 + 4);
            iVar22 = *(int *)(iVar22 + 0x18);
            if (*piVar5 == 1) {
              iVar16 = iVar16 + 1;
            }
          } while (iVar22 != 0);
          if (iVar16 < 2) {
            if (param_1[0xf] << 0x10 < 0) {
              do {
                iVar22 = *(int *)(iVar19 + 0x18);
                xmlAddPrevSibling(iVar3,iVar19);
                iVar19 = iVar22;
joined_r0x00077836:
              } while (iVar19 != 0);
              goto LAB_00077736;
            }
            *(undefined4 *)(iVar3 + 4) = 0x13;
            iVar22 = xmlNewDocNode(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                                   *(undefined4 *)(iVar3 + 8),0);
            if (iVar22 == 0) goto LAB_000780d2;
            *(undefined4 *)(iVar22 + 4) = 0x14;
            xmlAddNextSibling(iVar3,iVar22);
            do {
              iVar9 = *(int *)(iVar19 + 0x18);
              xmlAddPrevSibling(iVar22,iVar19);
              iVar19 = iVar9;
joined_r0x00077c72:
            } while (iVar19 != 0);
            iVar22 = param_1[2];
          }
          else {
            FUN_000762c4(param_1,*(undefined4 *)(iVar9 + 0xc),0x64b,
                         "XInclude error: would result in multiple root nodes\n",0);
            iVar22 = param_1[2];
          }
        }
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar22);
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    return local_64;
  }
  FUN_000761f8(param_1);
  return local_64;
LAB_00077120:
  do {
    iVar22 = *(int *)(iVar22 + 0x14);
    if (iVar22 == 0) goto LAB_00077126;
    if (iVar22 == iVar20) goto LAB_000770e0;
    iVar19 = *(int *)(iVar22 + 0x18);
  } while (*(int *)(iVar22 + 0x18) == 0);
LAB_000770fa:
  iVar22 = iVar19;
  iVar20 = FUN_0007634c(param_1,iVar22);
  if (iVar20 != 0) {
    FUN_00076540(param_1,iVar22);
  }
  iVar20 = *(int *)(param_3 + 0x14);
  goto LAB_000770e0;
code_r0x00077df0:
  iVar21 = xmlStrEqual(iVar16,*(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x48));
  if (iVar21 == 0) {
    iVar21 = xmlGetNsProp(iVar3,"base","http://www.w3.org/XML/1998/namespace");
    if (iVar21 != 0) {
      iVar14 = xmlBuildURI(iVar21,iVar19);
      if (iVar14 == 0) {
        FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x645,
                     "trying to rebuild base from %s\n",iVar21);
      }
      else {
        xmlNodeSetBase(iVar3,iVar14);
        (*xmlFree)(iVar14);
      }
      (*xmlFree)(iVar21);
    }
  }
  else {
    xmlNodeSetBase(iVar3,iVar19);
  }
  (*xmlFree)(iVar16);
  iVar3 = *(int *)(iVar3 + 0x18);
  goto joined_r0x00077dbc;
LAB_00077b0e:
  bVar24 = (bool)(bVar1 ^ 1);
  if (3 < iVar21 - iVar14) {
    bVar24 = false;
  }
  if (!bVar24) {
    local_84 = local_84 + 1;
    FUN_000762c4(param_1,*(undefined4 *)(*(int *)(param_1[4] + iVar20) + 0xc),0x648,
                 "%s contains invalid char\n",pcVar23);
    xmlFreeParserInputBuffer(iVar3);
    (*xmlFree)(pcVar23);
    param_1[0x10] = iVar15;
    goto LAB_00077520;
  }
  xmlBufShrink(*(undefined4 *)(iVar3 + 0x10),iVar14);
  bVar1 = 1;
  iVar16 = xmlParserInputBufferRead(iVar3,0x80);
  if (iVar16 < 1) goto LAB_00077b3e;
  goto LAB_00077a30;
code_r0x000775b2:
  FUN_00076f28(iVar15);
  iVar15 = *(int *)(param_1[4] + iVar20);
  uVar10 = xmlDocCopyNodeList(*param_1,*(undefined4 *)(iVar19 + 0xc));
  *(undefined4 *)(iVar15 + 0x10) = uVar10;
  iVar19 = *(int *)(iVar19 + 0x18);
  goto joined_r0x00077526;
}
