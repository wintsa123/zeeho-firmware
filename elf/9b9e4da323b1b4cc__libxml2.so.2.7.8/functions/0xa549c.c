// 功能：实现 xmlSchematronParse：解析输入并执行相应处理流程；调用 xmlReadMemory、FUN_000a50d0、xmlStrdup、xmlDictLookup、xmlReadFile，使用字符串 "xmlSchematronParse: could not parse. "，并访问全局量 LAB_000a54d8，根据条件分支处理。
// 名称：xmlSchematronParse
// 地址：0xa549c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlSchematronParse(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *__s;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int local_40;
  int local_3c;
  int local_38;
  char *local_30;

  if (param_1 == 0) {
    return (void *)0x0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      local_3c = *(int *)(param_1 + 8);
      if (local_3c == 0) {
        uVar10 = 0x6de;
        pcVar12 = "xmlSchematronParse: could not parse.\n";
        uVar11 = 0;
        goto LAB_000a54d8;
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      bVar1 = true;
    }
    else {
      local_3c = xmlReadMemory(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,2);
      if (local_3c == 0) {
        uVar10 = 0x6e6;
        pcVar12 = "xmlSchematronParse: could not parse.\n";
        uVar11 = 0;
LAB_000a54d8:
        FUN_000a50d0(param_1,0,uVar10,pcVar12,uVar11);
        return (void *)0x0;
      }
      uVar11 = xmlStrdup("in_memory_buffer");
      *(undefined4 *)(local_3c + 0x48) = uVar11;
      uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),"in_memory_buffer",0xffffffff);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 4) = uVar11;
      bVar1 = false;
    }
  }
  else {
    local_3c = xmlReadFile(*(int *)(param_1 + 4),0,2);
    if (local_3c == 0) {
      uVar11 = *(undefined4 *)(param_1 + 4);
      uVar10 = 0x6dd;
      pcVar12 = "xmlSchematronParse: could not load \'%s\'.\n";
      goto LAB_000a54d8;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    bVar1 = false;
  }
  iVar2 = xmlDocGetRootElement(local_3c);
  if (iVar2 == 0) {
    FUN_000a50d0(param_1,local_3c,0x6df,"The schema has no document element.\n",0);
    if (!bVar1) {
      xmlFreeDoc(local_3c);
      return (void *)0x0;
    }
    return (void *)0x0;
  }
  if ((((*(int *)(iVar2 + 4) == 1) && (*(int *)(iVar2 + 0x24) != 0)) &&
      (iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"schema"), iVar3 != 0)) &&
     ((iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                           "http://purl.oclc.org/dsdl/schematron"), iVar3 != 0 ||
      (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                           "http://www.ascc.net/xml/schematron"), iVar3 != 0)))) {
    __s = (void *)(*xmlMalloc)(0x38);
    if (__s == (void *)0x0) {
      FUN_000a4d50(param_1,"allocating schema",0);
      goto LAB_000a559e;
    }
    memset(__s,0,0x38);
    *(undefined4 *)((int)__s + 0x14) = *(undefined4 *)(param_1 + 0x18);
    xmlDictReference();
    *(void **)(param_1 + 0x28) = __s;
    for (iVar3 = *(int *)(iVar2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 0x24) != 0)) &&
         ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                               "http://purl.oclc.org/dsdl/schematron"), iVar4 != 0 ||
          (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                               "http://www.ascc.net/xml/schematron"), iVar4 != 0)))) {
        if ((((*(int *)(iVar3 + 4) != 1) || (*(int *)(iVar3 + 0x24) == 0)) ||
            (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"title"), iVar4 == 0)) ||
           ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                 "http://purl.oclc.org/dsdl/schematron"), iVar4 == 0 &&
            (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                 "http://www.ascc.net/xml/schematron"), iVar4 == 0))))
        goto LAB_000a56b4;
        iVar4 = xmlNodeGetContent(iVar3);
        if (iVar4 != 0) {
          uVar11 = xmlDictLookup(*(undefined4 *)((int)__s + 0x14),iVar4,0xffffffff);
          *(undefined4 *)((int)__s + 0x18) = uVar11;
          (*xmlFree)(iVar4);
        }
        iVar3 = *(int *)(iVar3 + 0x18);
        goto LAB_000a577a;
      }
    }
LAB_000a5630:
    if (*(int *)((int)__s + 0x20) != 0) {
      *(int *)((int)__s + 8) = local_3c;
      if (bVar1) {
        *(undefined4 *)((int)__s + 4) = 1;
      }
      goto LAB_000a5e00;
    }
    FUN_000a50d0(param_1,iVar2,0x6df,"The schematron document \'%s\' has no pattern",
                 *(undefined4 *)(param_1 + 4));
    if (bVar1) goto LAB_000a5e00;
  }
  else {
    FUN_000a50d0(param_1,iVar2,0x6df,"The XML document \'%s\' is not a XML schematron document",
                 *(undefined4 *)(param_1 + 4));
LAB_000a559e:
    if (bVar1) {
      return (void *)0x0;
    }
    __s = (void *)0x0;
  }
  xmlFreeDoc(local_3c);
  if (__s == (void *)0x0) {
    return (void *)0x0;
  }
LAB_000a5e00:
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)((int)__s + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)__s + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x34) = 0;
    return __s;
  }
  xmlSchematronFree(__s);
  return (void *)0x0;
LAB_000a577a:
  if (iVar3 == 0) goto LAB_000a5630;
  if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 0x24) != 0)) &&
     ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                           "http://purl.oclc.org/dsdl/schematron"), iVar4 != 0 ||
      (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                           "http://www.ascc.net/xml/schematron"), iVar4 != 0)))) goto LAB_000a56b4;
  iVar3 = *(int *)(iVar3 + 0x18);
  goto LAB_000a577a;
LAB_000a56b4:
  if ((((*(int *)(iVar3 + 4) != 1) || (*(int *)(iVar3 + 0x24) == 0)) ||
      (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"ns"), iVar4 == 0)) ||
     ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                           "http://purl.oclc.org/dsdl/schematron"), iVar4 == 0 &&
      (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                           "http://www.ascc.net/xml/schematron"), iVar4 == 0)))) goto LAB_000a56c6;
  pcVar12 = (char *)xmlGetNoNsProp(iVar3,"prefix");
  pcVar5 = (char *)xmlGetNoNsProp(iVar3,"uri");
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    FUN_000a50d0(param_1,iVar3,0x6df,"ns element has no uri",0);
  }
  if (((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) &&
     (FUN_000a50d0(param_1,iVar3,0x6df,"ns element has no prefix",0), pcVar12 == (char *)0x0)) {
    if (pcVar5 != (char *)0x0) goto LAB_000a5956;
  }
  else {
    if (pcVar5 != (char *)0x0) {
      xmlXPathRegisterNs(*(undefined4 *)(param_1 + 0x24),pcVar12,pcVar5);
      if (*(int *)(param_1 + 0x34) == 0) {
        *(undefined4 *)(param_1 + 0x30) = 10;
        iVar4 = (*xmlMalloc)(0x50);
        *(int *)(param_1 + 0x34) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          goto LAB_000a57e4;
        }
LAB_000a5942:
        FUN_000a4d50(0,"allocating parser namespaces");
      }
      else {
        if (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x2c) + 2) {
          iVar4 = (*xmlRealloc)(*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x30) << 4);
          if (iVar4 == 0) goto LAB_000a5942;
          *(int *)(param_1 + 0x34) = iVar4;
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) << 1;
        }
LAB_000a57e4:
        iVar4 = *(int *)(param_1 + 0x2c);
        iVar15 = *(int *)(param_1 + 0x34);
        uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),pcVar5,0xffffffff);
        *(undefined4 *)(iVar15 + iVar4 * 8) = uVar11;
        iVar15 = *(int *)(param_1 + 0x2c);
        iVar7 = *(int *)(param_1 + 0x34);
        uVar11 = xmlDictLookup(*(undefined4 *)(param_1 + 0x18),pcVar12,0xffffffff);
        iVar4 = *(int *)(param_1 + 0x34);
        *(undefined4 *)(iVar7 + iVar15 * 8 + 4) = uVar11;
        iVar15 = *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 0x2c) = iVar15;
        *(undefined4 *)(iVar4 + iVar15 * 8) = 0;
        *(undefined4 *)(iVar4 + iVar15 * 8 + 4) = 0;
      }
      *(int *)((int)__s + 0x1c) = *(int *)((int)__s + 0x1c) + 1;
LAB_000a5956:
      (*xmlFree)(pcVar5);
      if (pcVar12 == (char *)0x0) goto LAB_000a5974;
    }
    (*xmlFree)(pcVar12);
  }
LAB_000a5974:
  iVar3 = *(int *)(iVar3 + 0x18);
  while( true ) {
    if (iVar3 == 0) goto LAB_000a5630;
    if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 0x24) != 0)) &&
       ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                             "http://purl.oclc.org/dsdl/schematron"), iVar4 != 0 ||
        (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                             "http://www.ascc.net/xml/schematron"), iVar4 != 0)))) break;
    iVar3 = *(int *)(iVar3 + 0x18);
  }
  goto LAB_000a56b4;
LAB_000a56c6:
  if ((*(int *)(iVar3 + 4) == 1) &&
     (((*(int *)(iVar3 + 0x24) != 0 &&
       (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"pattern"), iVar4 != 0)) &&
      ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                            "http://purl.oclc.org/dsdl/schematron"), iVar4 != 0 ||
       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                            "http://www.ascc.net/xml/schematron"), iVar4 != 0)))))) {
    iVar4 = xmlGetNoNsProp(iVar3,&DAT_000c01d0);
    if (iVar4 == 0) {
      iVar4 = xmlGetNoNsProp(iVar3,"name");
    }
    iVar15 = *(int *)(param_1 + 0x28);
    if (iVar15 == 0) {
      if (iVar4 != 0) {
LAB_000a59da:
        (*xmlFree)(iVar4);
      }
    }
    else if (iVar4 != 0) {
      puVar6 = (undefined4 *)(*xmlMalloc)(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        FUN_000a4d50(param_1,"allocating schema pattern",iVar3);
        goto LAB_000a59da;
      }
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[2] = iVar4;
      *puVar6 = 0;
      puVar8 = *(undefined4 **)(iVar15 + 0x24);
      if (*(undefined4 **)(iVar15 + 0x24) == (undefined4 *)0x0) {
        *(undefined4 **)(iVar15 + 0x24) = puVar6;
      }
      else {
        do {
          puVar14 = puVar8;
          puVar8 = (undefined4 *)*puVar14;
        } while (puVar8 != (undefined4 *)0x0);
        *puVar14 = puVar6;
      }
      iVar4 = *(int *)(iVar3 + 0xc);
      while ((iVar4 != 0 &&
             (((*(int *)(iVar4 + 4) != 1 || (*(int *)(iVar4 + 0x24) == 0)) ||
              ((iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                     "http://purl.oclc.org/dsdl/schematron"), iVar15 == 0 &&
               (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                     "http://www.ascc.net/xml/schematron"), iVar15 == 0))))))) {
        iVar4 = *(int *)(iVar4 + 0x18);
      }
      local_38 = 0;
      while (iVar4 != 0) {
        if ((((*(int *)(iVar4 + 4) == 1) && (*(int *)(iVar4 + 0x24) != 0)) &&
            (iVar15 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"rule"), iVar15 != 0)) &&
           ((iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                  "http://purl.oclc.org/dsdl/schematron"), iVar15 != 0 ||
            (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                  "http://www.ascc.net/xml/schematron"), iVar15 != 0)))) {
          pcVar12 = (char *)xmlGetNoNsProp(iVar4,"context");
          if (pcVar12 == (char *)0x0) {
            pcVar12 = "rule has no context attribute";
LAB_000a5aa2:
            FUN_000a50d0(param_1,iVar4,0x6df,pcVar12,0);
          }
          else {
            if (*pcVar12 == '\0') {
              FUN_000a50d0(param_1,iVar4,0x6df,"rule has an empty context attribute",0);
            }
            else {
              iVar15 = *(int *)(param_1 + 0x28);
              if (iVar15 != 0) {
                iVar7 = xmlPatterncompile(pcVar12,*(undefined4 *)(param_1 + 0x18),1,
                                          *(undefined4 *)(param_1 + 0x34));
                if (iVar7 == 0) {
                  FUN_000a50d0(param_1,iVar4,0x6df,"Failed to compile context expression %s",pcVar12
                              );
                }
                puVar8 = (undefined4 *)(*xmlMalloc)(0x1c);
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = 0;
                  puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  puVar8[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  puVar8[2] = iVar4;
                  puVar8[3] = pcVar12;
                  puVar8[5] = iVar7;
                  puVar8[6] = 0;
                  *puVar8 = 0;
                  puVar14 = *(undefined4 **)(iVar15 + 0x28);
                  if (*(undefined4 **)(iVar15 + 0x28) == (undefined4 *)0x0) {
                    *(undefined4 **)(iVar15 + 0x28) = puVar8;
                  }
                  else {
                    do {
                      puVar13 = puVar14;
                      puVar14 = (undefined4 *)*puVar13;
                    } while (puVar14 != (undefined4 *)0x0);
                    *puVar13 = puVar8;
                  }
                  puVar8[1] = 0;
                  iVar15 = puVar6[1];
                  if (puVar6[1] == 0) {
                    puVar6[1] = puVar8;
                  }
                  else {
                    do {
                      iVar7 = iVar15;
                      iVar15 = *(int *)(iVar7 + 4);
                    } while (iVar15 != 0);
                    *(undefined4 **)(iVar7 + 4) = puVar8;
                  }
                  iVar15 = *(int *)(iVar4 + 0xc);
                  while ((iVar15 != 0 &&
                         (((*(int *)(iVar15 + 4) != 1 || (*(int *)(iVar15 + 0x24) == 0)) ||
                          ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                                "http://purl.oclc.org/dsdl/schematron"), iVar7 == 0
                           && (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                                   "http://www.ascc.net/xml/schematron"), iVar7 == 0
                              ))))))) {
                    iVar15 = *(int *)(iVar15 + 0x18);
                  }
                  local_40 = 0;
                  local_30 = "Expecting an assert or a report element instead of %s";
                  while (iVar7 = local_40, iVar15 != 0) {
                    if ((*(int *)(iVar15 + 4) == 1) && (*(int *)(iVar15 + 0x24) != 0)) {
                      iVar9 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"assert");
                      if ((iVar9 == 0) ||
                         ((iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                               "http://purl.oclc.org/dsdl/schematron"), iVar9 == 0
                          && (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                                  "http://www.ascc.net/xml/schematron"), iVar9 == 0)
                          ))) {
                        if ((*(int *)(iVar15 + 4) != 1) ||
                           (((*(int *)(iVar15 + 0x24) == 0 ||
                             (iVar9 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"report"), iVar9 == 0)
                             ) || ((iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8)
                                                        ,"http://purl.oclc.org/dsdl/schematron"),
                                   iVar9 == 0 &&
                                   (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8)
                                                        ,"http://www.ascc.net/xml/schematron"),
                                   iVar9 == 0)))))) goto LAB_000a5c2c;
                        pcVar12 = (char *)xmlGetNoNsProp(iVar15,"test");
                        if (pcVar12 != (char *)0x0) {
                          if (*pcVar12 == '\0') goto LAB_000a5cea;
                          uVar11 = xmlNodeGetContent(iVar15);
                          uVar10 = 2;
                          goto LAB_000a5d14;
                        }
                        pcVar12 = "assert has no test attribute";
                        uVar11 = 0;
                        local_40 = local_40 + 1;
                        goto LAB_000a5c7a;
                      }
                      pcVar12 = (char *)xmlGetNoNsProp(iVar15,"test");
                      if (pcVar12 == (char *)0x0) {
                        pcVar12 = "assert has no test attribute";
                        uVar11 = 0;
                        local_40 = local_40 + 1;
                        goto LAB_000a5c7a;
                      }
                      if (*pcVar12 == '\0') {
LAB_000a5cea:
                        FUN_000a50d0(param_1,iVar15,0x6df,"assert has an empty test attribute",0);
LAB_000a5cf6:
                        local_40 = iVar7 + 1;
                        (*xmlFree)(pcVar12);
                      }
                      else {
                        uVar11 = xmlNodeGetContent(iVar15);
                        uVar10 = 1;
LAB_000a5d14:
                        local_40 = local_40 + 1;
                        iVar9 = FUN_000a511e(param_1,uVar10,puVar8,iVar15,pcVar12,uVar11);
                        if (iVar9 == 0) goto LAB_000a5cf6;
                      }
                    }
                    else {
LAB_000a5c2c:
                      uVar11 = *(undefined4 *)(iVar15 + 8);
                      pcVar12 = local_30;
LAB_000a5c7a:
                      FUN_000a50d0(param_1,iVar15,0x6df,pcVar12,uVar11);
                    }
                    iVar15 = *(int *)(iVar15 + 0x18);
                    while( true ) {
                      if (iVar15 == 0) goto LAB_000a5d28;
                      if (((*(int *)(iVar15 + 4) == 1) && (*(int *)(iVar15 + 0x24) != 0)) &&
                         ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                               "http://purl.oclc.org/dsdl/schematron"), iVar7 != 0
                          || (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                                  "http://www.ascc.net/xml/schematron"), iVar7 != 0)
                          ))) break;
                      iVar15 = *(int *)(iVar15 + 0x18);
                    }
                  }
LAB_000a5d28:
                  if (local_40 == 0) {
                    pcVar12 = "rule has no assert nor report element";
                    goto LAB_000a5aa2;
                  }
                  goto LAB_000a5b12;
                }
                FUN_000a4d50(param_1,"allocating schema rule",iVar4);
              }
            }
            (*xmlFree)(pcVar12);
          }
LAB_000a5b12:
          local_38 = local_38 + 1;
        }
        else {
          FUN_000a50d0(param_1,iVar4,0x6df,"Expecting a rule element instead of %s",
                       *(undefined4 *)(iVar4 + 8));
        }
        iVar4 = *(int *)(iVar4 + 0x18);
        while( true ) {
          if (iVar4 == 0) goto LAB_000a5b2e;
          if (((*(int *)(iVar4 + 4) == 1) && (*(int *)(iVar4 + 0x24) != 0)) &&
             ((iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                    "http://purl.oclc.org/dsdl/schematron"), iVar15 != 0 ||
              (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                    "http://www.ascc.net/xml/schematron"), iVar15 != 0)))) break;
          iVar4 = *(int *)(iVar4 + 0x18);
        }
      }
LAB_000a5b2e:
      if (local_38 == 0) {
        FUN_000a50d0(param_1,iVar3,0x6df,"Pattern has no rule element",0);
      }
    }
    *(int *)((int)__s + 0x20) = *(int *)((int)__s + 0x20) + 1;
  }
  else {
    FUN_000a50d0(param_1,iVar3,0x6df,"Expecting a pattern element instead of %s",
                 *(undefined4 *)(iVar3 + 8));
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  while( true ) {
    if (iVar3 == 0) goto LAB_000a5630;
    if (((*(int *)(iVar3 + 4) == 1) && (*(int *)(iVar3 + 0x24) != 0)) &&
       ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                             "http://purl.oclc.org/dsdl/schematron"), iVar4 != 0 ||
        (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                             "http://www.ascc.net/xml/schematron"), iVar4 != 0)))) break;
    iVar3 = *(int *)(iVar3 + 0x18);
  }
  goto LAB_000a56c6;
}
