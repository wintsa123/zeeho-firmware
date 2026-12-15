// 功能：实现 xmlSchematronParse：解析输入并执行相应处理流程；调用 xmlReadMemory、FUN_000c2514、xmlStrdup、xmlDictLookup、xmlDocGetRootElement，使用字符串 "xmlSchematronParse: could not parse. "，并访问全局量 LAB_000c292e，根据条件分支处理。
// 名称：xmlSchematronParse
// 地址：0xc28f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSchematronParse(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int local_60;
  int local_58;
  int local_50;
  undefined4 *local_48;

  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      local_60 = xmlReadMemory(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,2);
      if (local_60 == 0) {
        FUN_000c2514(param_1,0,0x6e6,"xmlSchematronParse: could not parse.\n",0,0);
        return (undefined4 *)0x0;
      }
      uVar11 = xmlStrdup("in_memory_buffer");
      *(undefined4 *)(local_60 + 0x48) = uVar11;
      uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),"in_memory_buffer",0xffffffff);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 4) = uVar11;
      goto LAB_000c292e;
    }
    local_60 = *(int *)(param_1 + 8);
    if (local_60 == 0) {
      FUN_000c2514(param_1,0,0x6de,"xmlSchematronParse: could not parse.\n",0,0);
      return (undefined4 *)0x0;
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
    iVar4 = xmlDocGetRootElement(local_60);
    if (iVar4 == 0) {
      FUN_000c2514(param_1,local_60,0x6df,"The schema has no document element.\n",0,0);
      return (undefined4 *)0x0;
    }
    if (*(int *)(iVar4 + 4) != 1) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      return (undefined4 *)0x0;
    }
    if (*(int *)(iVar4 + 0x24) == 0) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      return (undefined4 *)0x0;
    }
    iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"schema");
    if (iVar5 == 0) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      return (undefined4 *)0x0;
    }
    bVar3 = true;
  }
  else {
    local_60 = xmlReadFile(*(int *)(param_1 + 4),0,2);
    if (local_60 == 0) {
      FUN_000c2514(param_1,0,0x6dd,"xmlSchematronParse: could not load \'%s\'.\n",
                   *(undefined4 *)(param_1 + 4),0);
      return (undefined4 *)0x0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
LAB_000c292e:
    iVar4 = xmlDocGetRootElement(local_60);
    if (iVar4 == 0) {
      FUN_000c2514(param_1,local_60,0x6df,"The schema has no document element.\n",0,0);
      xmlFreeDoc(local_60);
      return (undefined4 *)0x0;
    }
    if (*(int *)(iVar4 + 4) != 1) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      goto LAB_000c2c18;
    }
    if (*(int *)(iVar4 + 0x24) == 0) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      goto LAB_000c2c18;
    }
    iVar5 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"schema");
    if (iVar5 == 0) {
      FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                   *(undefined4 *)(param_1 + 4),0);
      goto LAB_000c2c18;
    }
    bVar3 = false;
  }
  iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                      "http://purl.oclc.org/dsdl/schematron");
  if ((iVar5 == 0) &&
     (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                          "http://www.ascc.net/xml/schematron"), iVar5 == 0)) {
    FUN_000c2514(param_1,iVar4,0x6df,"The XML document \'%s\' is not a XML schematron document",
                 *(undefined4 *)(param_1 + 4),0);
    if (!bVar3) {
LAB_000c2c18:
      xmlFreeDoc(local_60);
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar6 = (undefined4 *)(*xmlMalloc)(0x38);
    if (puVar6 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating schema");
      if (!bVar3) {
        xmlFreeDoc(local_60);
      }
    }
    else {
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar6 = 0;
      puVar6[1] = uVar11;
      puVar6[2] = uVar1;
      puVar6[3] = uVar2;
      puVar6[4] = 0;
      puVar6[5] = uVar11;
      puVar6[6] = uVar1;
      puVar6[7] = uVar2;
      puVar6[8] = 0;
      puVar6[9] = uVar11;
      puVar6[10] = uVar1;
      puVar6[0xb] = uVar2;
      puVar6[0xc] = 0;
      puVar6[0xd] = uVar11;
      puVar6[5] = *(undefined4 *)(param_1 + 0x18);
      xmlDictReference();
      iVar5 = *(int *)(iVar4 + 0xc);
      *(undefined4 **)(param_1 + 0x28) = puVar6;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
        if (((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 0x24) != 0)) &&
           ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                 "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0 ||
            (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                 "http://www.ascc.net/xml/schematron"), iVar7 != 0)))) {
          if ((((*(int *)(iVar5 + 4) != 1) || (*(int *)(iVar5 + 0x24) == 0)) ||
              (iVar7 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"title"), iVar7 == 0)) ||
             ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                   "http://purl.oclc.org/dsdl/schematron"), iVar7 == 0 &&
              (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                   "http://www.ascc.net/xml/schematron"), iVar7 == 0))))
          goto LAB_000c2a26;
          iVar7 = xmlNodeGetContent(iVar5);
          if (iVar7 != 0) {
            uVar11 = xmlDictLookup(puVar6[5],iVar7,0xffffffff);
            puVar6[6] = uVar11;
            (*xmlFree)(iVar7);
          }
          iVar5 = *(int *)(iVar5 + 0x18);
          goto joined_r0x000c3030;
        }
      }
LAB_000c2b1a:
      iVar5 = puVar6[8];
joined_r0x000c2dde:
      if (iVar5 == 0) {
        FUN_000c2514(param_1,iVar4,0x6df,"The schematron document \'%s\' has no pattern",
                     *(undefined4 *)(param_1 + 4),0);
        if (!bVar3) {
          xmlFreeDoc(local_60);
        }
      }
      else {
        puVar6[2] = local_60;
        if (bVar3) {
          puVar6[1] = 1;
        }
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar11 = *(undefined4 *)(param_1 + 0x2c);
        puVar6[0xd] = *(undefined4 *)(param_1 + 0x34);
        puVar6[0xb] = uVar11;
        *(undefined4 *)(param_1 + 0x34) = 0;
        return puVar6;
      }
      xmlSchematronFree(puVar6);
    }
  }
  return (undefined4 *)0x0;
joined_r0x000c3030:
  if (iVar5 == 0) goto LAB_000c2b1a;
  if (((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 0x24) != 0)) &&
     ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                           "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0 ||
      (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                           "http://www.ascc.net/xml/schematron"), iVar7 != 0)))) goto LAB_000c2a26;
  iVar5 = *(int *)(iVar5 + 0x18);
  goto joined_r0x000c3030;
LAB_000c2a26:
  iVar7 = *(int *)(iVar5 + 4);
  if ((iVar7 == 1) && (*(int *)(iVar5 + 0x24) != 0)) {
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"ns");
    if ((iVar7 != 0) &&
       ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                             "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0 ||
        (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                             "http://www.ascc.net/xml/schematron"), iVar7 != 0)))) {
      pcVar8 = (char *)xmlGetNoNsProp(iVar5,"prefix");
      pcVar9 = (char *)xmlGetNoNsProp(iVar5,"uri");
      if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
        FUN_000c2514(param_1,iVar5,0x6df,"ns element has no uri",0,0);
      }
      if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
        FUN_000c2514(param_1,iVar5,0x6df,"ns element has no prefix",0,0);
      }
      if (pcVar8 == (char *)0x0 || pcVar9 == (char *)0x0) {
        if (pcVar9 != (char *)0x0) goto LAB_000c2ac8;
      }
      else {
        xmlXPathRegisterNs(*(undefined4 *)(param_1 + 0x24),pcVar8,pcVar9);
        iVar7 = *(int *)(param_1 + 0x34);
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x30) = 10;
          local_48 = (undefined4 *)(*xmlMalloc)(0x50);
          *(undefined4 **)(param_1 + 0x34) = local_48;
          if (local_48 != (undefined4 *)0x0) {
            *(undefined4 *)(param_1 + 0x2c) = 0;
            goto LAB_000c2c86;
          }
LAB_000c30a2:
          __xmlSimpleError(0x10,2,0,0,"allocating parser namespaces");
        }
        else {
          if (*(int *)(param_1 + 0x2c) + 2 < *(int *)(param_1 + 0x30)) {
            local_48 = (undefined4 *)(iVar7 + *(int *)(param_1 + 0x2c) * 8);
          }
          else {
            iVar7 = (*xmlRealloc)(iVar7,*(int *)(param_1 + 0x30) << 4);
            if (iVar7 == 0) goto LAB_000c30a2;
            *(int *)(param_1 + 0x34) = iVar7;
            local_48 = (undefined4 *)(iVar7 + *(int *)(param_1 + 0x2c) * 8);
            *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) << 1;
          }
LAB_000c2c86:
          uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),pcVar9,0xffffffff);
          iVar12 = *(int *)(param_1 + 0x2c);
          iVar13 = *(int *)(param_1 + 0x34);
          *local_48 = uVar11;
          uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),pcVar8,0xffffffff);
          iVar17 = *(int *)(param_1 + 0x34);
          iVar7 = *(int *)(param_1 + 0x2c) + 1;
          *(undefined4 *)(iVar13 + iVar12 * 8 + 4) = uVar11;
          *(int *)(param_1 + 0x2c) = iVar7;
          *(undefined4 *)(iVar17 + iVar7 * 8) = 0;
          *(undefined4 *)(iVar17 + iVar7 * 8 + 4) = 0;
        }
        puVar6[7] = puVar6[7] + 1;
LAB_000c2ac8:
        (*xmlFree)(pcVar9);
      }
      if (pcVar8 != (char *)0x0) {
        (*xmlFree)(pcVar8);
      }
      while (iVar5 = *(int *)(iVar5 + 0x18), iVar5 != 0) {
        while ((*(int *)(iVar5 + 4) == 1 && (*(int *)(iVar5 + 0x24) != 0))) {
          iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                              "http://purl.oclc.org/dsdl/schematron");
          if ((iVar7 != 0) ||
             (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                  "http://www.ascc.net/xml/schematron"), iVar7 != 0))
          goto LAB_000c2a26;
          iVar5 = *(int *)(iVar5 + 0x18);
          if (iVar5 == 0) goto LAB_000c2b1a;
        }
      }
      goto LAB_000c2b1a;
    }
    iVar7 = *(int *)(iVar5 + 4);
  }
  do {
    if ((((iVar7 == 1) && (*(int *)(iVar5 + 0x24) != 0)) &&
        (iVar7 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"pattern"), iVar7 != 0)) &&
       ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                             "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0 ||
        (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                             "http://www.ascc.net/xml/schematron"), iVar7 != 0)))) {
      iVar7 = xmlGetNoNsProp(iVar5,&DAT_000df924);
      if (iVar7 == 0) {
        iVar7 = xmlGetNoNsProp(iVar5,"name");
        iVar12 = *(int *)(param_1 + 0x28);
        if (iVar12 == 0) {
          if (iVar7 != 0) goto LAB_000c2fa0;
        }
        else if (iVar7 != 0) goto LAB_000c2e3e;
      }
      else {
        iVar12 = *(int *)(param_1 + 0x28);
        if (iVar12 != 0) {
LAB_000c2e3e:
          puVar10 = (undefined4 *)(*xmlMalloc)(0xc);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar14 = *(undefined4 **)(iVar12 + 0x24);
            puVar10[2] = iVar7;
            *puVar10 = 0;
            if (puVar14 == (undefined4 *)0x0) {
              *(undefined4 **)(iVar12 + 0x24) = puVar10;
            }
            else {
              do {
                puVar15 = puVar14;
                puVar14 = (undefined4 *)*puVar15;
              } while (puVar14 != (undefined4 *)0x0);
              *puVar15 = puVar10;
            }
            iVar7 = *(int *)(iVar5 + 0xc);
            if (iVar7 != 0) {
LAB_000c2e90:
              if (((*(int *)(iVar7 + 4) != 1) || (*(int *)(iVar7 + 0x24) == 0)) ||
                 ((iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                        "http://purl.oclc.org/dsdl/schematron"), iVar12 == 0 &&
                  (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                        "http://www.ascc.net/xml/schematron"), iVar12 == 0))))
              break;
              local_58 = 0;
LAB_000c2eb8:
              if ((((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 0x24) != 0)) &&
                  (iVar12 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000e1a28), iVar12 != 0)) &&
                 ((iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                        "http://purl.oclc.org/dsdl/schematron"), iVar12 != 0 ||
                  (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                        "http://www.ascc.net/xml/schematron"), iVar12 != 0)))) {
                pcVar8 = (char *)xmlGetNoNsProp(iVar7,"context");
                if (pcVar8 == (char *)0x0) {
                  FUN_000c2514(param_1,iVar7,0x6df,"rule has no context attribute",0,0);
                }
                else {
                  if (*pcVar8 == '\0') {
                    FUN_000c2514(param_1,iVar7,0x6df,"rule has an empty context attribute",0,0);
                  }
                  else {
                    iVar12 = *(int *)(param_1 + 0x28);
                    if (iVar12 != 0) {
                      iVar13 = xmlPatterncompile(pcVar8,*(undefined4 *)(param_1 + 0x18),1,
                                                 *(undefined4 *)(param_1 + 0x34));
                      if (iVar13 == 0) {
                        FUN_000c2514(param_1,iVar7,0x6df,"Failed to compile context expression %s",
                                     pcVar8,0);
                      }
                      puVar14 = (undefined4 *)(*xmlMalloc)(0x1c);
                      if (puVar14 != (undefined4 *)0x0) {
                        puVar14[1] = 0;
                        puVar14[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                        puVar14[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                        puVar14[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                        puVar15 = *(undefined4 **)(iVar12 + 0x28);
                        puVar14[2] = iVar7;
                        puVar14[3] = pcVar8;
                        puVar14[5] = iVar13;
                        puVar14[6] = 0;
                        *puVar14 = 0;
                        if (puVar15 == (undefined4 *)0x0) {
                          *(undefined4 **)(iVar12 + 0x28) = puVar14;
                        }
                        else {
                          do {
                            puVar16 = puVar15;
                            puVar15 = (undefined4 *)*puVar16;
                          } while (puVar15 != (undefined4 *)0x0);
                          *puVar16 = puVar14;
                        }
                        puVar14[1] = 0;
                        iVar12 = puVar10[1];
                        if (puVar10[1] == 0) {
                          puVar10[1] = puVar14;
                        }
                        else {
                          do {
                            iVar13 = iVar12;
                            iVar12 = *(int *)(iVar13 + 4);
                          } while (iVar12 != 0);
                          *(undefined4 **)(iVar13 + 4) = puVar14;
                        }
                        for (iVar12 = *(int *)(iVar7 + 0xc); iVar12 != 0;
                            iVar12 = *(int *)(iVar12 + 0x18)) {
                          if (((*(int *)(iVar12 + 4) == 1) && (*(int *)(iVar12 + 0x24) != 0)) &&
                             ((iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                                    "http://purl.oclc.org/dsdl/schematron"),
                              iVar13 != 0 ||
                              (iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                                    "http://www.ascc.net/xml/schematron"),
                              iVar13 != 0)))) {
                            local_50 = 0;
                            goto LAB_000c31ee;
                          }
                        }
LAB_000c33f8:
                        FUN_000c2514(param_1,iVar7,0x6df,"rule has no assert nor report element",0,0
                                    );
                        goto LAB_000c3246;
                      }
                      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
                      __xmlSimpleError(0x10,2,iVar7,0,"allocating schema rule");
                    }
                  }
                  (*xmlFree)(pcVar8);
                }
LAB_000c3246:
                local_58 = local_58 + 1;
              }
              else {
                FUN_000c2514(param_1,iVar7,0x6df,"Expecting a rule element instead of %s",
                             *(undefined4 *)(iVar7 + 8),0);
              }
              iVar7 = *(int *)(iVar7 + 0x18);
              if (iVar7 != 0) {
                do {
                  if ((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 0x24) != 0)) {
                    iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                         "http://purl.oclc.org/dsdl/schematron");
                    if ((iVar12 != 0) ||
                       (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                             "http://www.ascc.net/xml/schematron"), iVar12 != 0))
                    goto LAB_000c2eb8;
                    iVar7 = *(int *)(iVar7 + 0x18);
                  }
                  else {
                    iVar7 = *(int *)(iVar7 + 0x18);
                  }
                  if (iVar7 == 0) break;
                } while( true );
              }
              if (local_58 == 0) goto LAB_000c2f36;
              goto LAB_000c2fae;
            }
LAB_000c2f36:
            FUN_000c2514(param_1,iVar5,0x6df,"Pattern has no rule element",0,0);
            goto LAB_000c2fae;
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
          __xmlSimpleError(0x10,2,iVar5,0,"allocating schema pattern");
        }
LAB_000c2fa0:
        (*xmlFree)(iVar7);
      }
LAB_000c2fae:
      puVar6[8] = puVar6[8] + 1;
    }
    else {
      FUN_000c2514(param_1,iVar5,0x6df,"Expecting a pattern element instead of %s",
                   *(undefined4 *)(iVar5 + 8),0);
    }
    iVar5 = *(int *)(iVar5 + 0x18);
    while( true ) {
      if (iVar5 == 0) {
        iVar5 = puVar6[8];
        goto joined_r0x000c2dde;
      }
      if (((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 0x24) != 0)) &&
         ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                               "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0 ||
          (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                               "http://www.ascc.net/xml/schematron"), iVar7 != 0)))) break;
      iVar5 = *(int *)(iVar5 + 0x18);
    }
    iVar7 = *(int *)(iVar5 + 4);
  } while( true );
  iVar7 = *(int *)(iVar7 + 0x18);
  if (iVar7 == 0) goto LAB_000c2f36;
  goto LAB_000c2e90;
LAB_000c31ee:
  if ((*(int *)(iVar12 + 4) == 1) && (*(int *)(iVar12 + 0x24) != 0)) {
    iVar13 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"assert");
    if ((iVar13 == 0) ||
       ((iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://purl.oclc.org/dsdl/schematron"), iVar13 == 0 &&
        (iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                              "http://www.ascc.net/xml/schematron"), iVar13 == 0)))) {
      if ((*(int *)(iVar12 + 4) != 1) ||
         (((*(int *)(iVar12 + 0x24) == 0 ||
           (iVar13 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"report"), iVar13 == 0)) ||
          ((iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                 "http://purl.oclc.org/dsdl/schematron"), iVar13 == 0 &&
           (iVar13 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                 "http://www.ascc.net/xml/schematron"), iVar13 == 0))))))
      goto LAB_000c31f4;
      pcVar8 = (char *)xmlGetNoNsProp(iVar12,&DAT_000e1adc);
      if (pcVar8 != (char *)0x0) {
        if (*pcVar8 != '\0') {
          uVar11 = xmlNodeGetContent(iVar12);
          iVar17 = FUN_000c2560(param_1,2,puVar14,iVar12,pcVar8,uVar11);
          goto joined_r0x000c361c;
        }
        FUN_000c2514(param_1,iVar12,0x6df,"assert has an empty test attribute",0,0);
        goto LAB_000c3324;
      }
      FUN_000c2514(param_1,iVar12,0x6df,"assert has no test attribute",0,0);
      iVar13 = local_50 + 1;
    }
    else {
      pcVar8 = (char *)xmlGetNoNsProp(iVar12,&DAT_000e1adc);
      if (pcVar8 == (char *)0x0) {
        FUN_000c2514(param_1,iVar12,0x6df,"assert has no test attribute",0,0);
        iVar13 = local_50 + 1;
      }
      else {
        if (*pcVar8 == '\0') {
          FUN_000c2514(param_1,iVar12,0x6df,"assert has an empty test attribute",0,0);
        }
        else {
          uVar11 = xmlNodeGetContent(iVar12);
          iVar17 = FUN_000c2560(param_1,1,puVar14,iVar12,pcVar8,uVar11);
joined_r0x000c361c:
          iVar13 = local_50 + 1;
          if (iVar17 != 0) goto LAB_000c320a;
        }
LAB_000c3324:
        local_50 = local_50 + 1;
        (*xmlFree)(pcVar8);
        iVar13 = local_50;
      }
    }
  }
  else {
LAB_000c31f4:
    FUN_000c2514(param_1,iVar12,0x6df,"Expecting an assert or a report element instead of %s",
                 *(undefined4 *)(iVar12 + 8),0);
    iVar13 = local_50;
  }
LAB_000c320a:
  do {
    local_50 = iVar13;
    iVar12 = *(int *)(iVar12 + 0x18);
    if (iVar12 == 0) {
      if (local_50 == 0) goto LAB_000c33f8;
      goto LAB_000c3246;
    }
    iVar13 = local_50;
  } while (((*(int *)(iVar12 + 4) != 1) || (*(int *)(iVar12 + 0x24) == 0)) ||
          ((iVar17 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                 "http://purl.oclc.org/dsdl/schematron"), iVar17 == 0 &&
           (iVar17 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                 "http://www.ascc.net/xml/schematron"), iVar17 == 0))));
  goto LAB_000c31ee;
}
