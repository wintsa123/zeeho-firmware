// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlUnlinkNode、xmlFreeNode、FUN_00093410、xmlStrEqual、xmlNodeListGetString，使用字符串 "value"，并访问全局量 LAB_00093ea6，根据条件分支处理。
// 名称：FUN_00093e80
// 地址：0x93e80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00093e80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_4c;
  undefined4 local_2c [2];

  iVar14 = 0;
  iVar13 = param_2;
LAB_00093ea6:
  if (iVar13 == 0) {
    if (iVar14 != 0) {
      xmlUnlinkNode(iVar14);
      xmlFreeNode(iVar14);
    }
    return;
  }
  if (iVar14 != 0) {
    xmlUnlinkNode(iVar14);
    xmlFreeNode(iVar14);
  }
  iVar14 = iVar13;
  if (*(int *)(iVar13 + 4) != 1) {
    if (1 < *(int *)(iVar13 + 4) - 3U) goto LAB_00094bd4;
    if ((*(int *)(iVar13 + 0x28) != 0) && (iVar7 = FUN_00093410(), iVar7 == 0)) goto LAB_00094ce4;
    if (*(int *)(*(int *)(iVar13 + 0x14) + 4) != 1) goto LAB_00094bd4;
    iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"value");
    if ((iVar7 != 0) ||
       (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"param"), iVar7 != 0))
    goto LAB_00094ce4;
    goto LAB_00094ce6;
  }
  if ((*(int *)(iVar13 + 0x24) != 0) &&
     (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar7 != 0)) {
    iVar7 = *(int *)(iVar13 + 0x2c);
    while (iVar7 != 0) {
      iVar1 = *(int *)(iVar7 + 0x18);
      if ((*(int *)(iVar7 + 0x24) == 0) ||
         (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                               "http://relaxng.org/ns/structure/1.0"), iVar15 != 0)) {
        iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"name");
        if (iVar15 == 0) {
          iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"type");
          if (iVar15 == 0) {
            iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"href");
            if (iVar15 == 0) {
              iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"combine");
              if (iVar15 == 0) {
                iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"datatypeLibrary");
                if (iVar15 == 0) {
                  iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"ns");
                  if (iVar15 == 0) {
                    uVar8 = *(undefined4 *)(iVar13 + 8);
                    uVar6 = 0x459;
                    uVar5 = *(undefined4 *)(iVar7 + 8);
                    pcVar9 = "Unknown attribute %s on %s\n";
                    goto LAB_000940a6;
                  }
                }
                else {
                  pcVar9 = (char *)xmlNodeListGetString
                                             (*(undefined4 *)(iVar13 + 0x20),
                                              *(undefined4 *)(iVar7 + 0xc),1);
                  if (pcVar9 != (char *)0x0) {
                    if (*pcVar9 != '\0') {
                      piVar11 = (int *)xmlParseURI();
                      if (piVar11 == (int *)0x0) {
                        FUN_000924bc(param_1,iVar13,0x41a,"Attribute %s contains invalid URI %s\n",
                                     *(undefined4 *)(iVar7 + 8),pcVar9);
                      }
                      else {
                        if (*piVar11 == 0) {
                          FUN_000924bc(param_1,iVar13,0x45e,"Attribute %s URI %s is not absolute\n",
                                       *(undefined4 *)(iVar7 + 8),pcVar9);
                        }
                        if (piVar11[8] != 0) {
                          FUN_000924bc(param_1,iVar13,0x45d,
                                       "Attribute %s URI %s has a fragment ID\n",
                                       *(undefined4 *)(iVar7 + 8),pcVar9);
                        }
                        xmlFreeURI(piVar11);
                      }
                    }
                    (*xmlFree)(pcVar9);
                  }
                }
              }
              else {
                iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"start");
                if ((iVar15 == 0) &&
                   (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"define"), iVar15 == 0)) {
                  uVar8 = *(undefined4 *)(iVar13 + 8);
                  uVar5 = *(undefined4 *)(iVar7 + 8);
                  goto LAB_000940a2;
                }
              }
            }
            else {
              iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"externalRef");
              if ((iVar15 == 0) &&
                 (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"include"), iVar15 == 0)) {
                uVar8 = *(undefined4 *)(iVar13 + 8);
                uVar5 = *(undefined4 *)(iVar7 + 8);
                goto LAB_000940a2;
              }
            }
          }
          else {
            iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"value");
            if ((iVar15 == 0) &&
               (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"data"), iVar15 == 0)) {
              uVar8 = *(undefined4 *)(iVar13 + 8);
              uVar5 = *(undefined4 *)(iVar7 + 8);
              goto LAB_000940a2;
            }
          }
        }
        else {
          iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"element");
          if ((((iVar15 == 0) &&
               (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute"), iVar15 == 0)) &&
              (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),&DAT_000be67c), iVar15 == 0)) &&
             (((iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"parentRef"), iVar15 == 0 &&
               (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"param"), iVar15 == 0)) &&
              (iVar15 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"define"), iVar15 == 0)))) {
            uVar8 = *(undefined4 *)(iVar13 + 8);
            uVar5 = *(undefined4 *)(iVar7 + 8);
LAB_000940a2:
            pcVar9 = "Attribute %s is not allowed on %s\n";
            uVar6 = 0x40a;
LAB_000940a6:
            FUN_000924bc(param_1,iVar13,uVar6,pcVar9,uVar5,uVar8);
          }
        }
      }
      iVar7 = iVar1;
    }
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"externalRef");
    if (iVar7 != 0) {
      iVar1 = xmlGetProp(iVar13,"ns");
      iVar7 = iVar1;
      if (iVar1 == 0) {
        for (iVar15 = *(int *)(iVar13 + 0x14); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x14)) {
          iVar7 = iVar1;
          if ((*(int *)(iVar15 + 4) != 1) || (iVar7 = xmlGetProp(iVar15,"ns"), iVar7 != 0))
          goto LAB_00093f44;
        }
        iVar7 = 0;
      }
LAB_00093f44:
      iVar1 = xmlGetProp(iVar13,"href");
      if (iVar1 == 0) {
        FUN_000924bc(param_1,iVar13,0x41c,"xmlRelaxNGParse: externalRef has no href attribute\n",0,0
                    );
        if (iVar7 == 0) goto LAB_00094bd4;
        iVar15 = iVar7;
      }
      else {
        iVar15 = xmlParseURI();
        if (iVar15 == 0) {
          FUN_000924bc(param_1,iVar13,0x411,"Incorrect URI for externalRef %s\n",iVar1,0);
          if (iVar7 != 0) {
            (*xmlFree)(iVar7);
          }
        }
        else {
          if (*(int *)(iVar15 + 0x20) == 0) {
            xmlFreeURI();
            iVar15 = xmlNodeGetBase(*(undefined4 *)(iVar13 + 0x20),iVar13);
            iVar2 = xmlBuildURI(iVar1,iVar15);
            if (iVar2 == 0) {
              FUN_000924bc(param_1,iVar13,0x411,"Failed to compute URL for externalRef %s\n",iVar1,0
                          );
              if (iVar7 != 0) {
                (*xmlFree)(iVar7);
              }
              (*xmlFree)(iVar1);
              if (iVar15 != 0) goto LAB_00093f7e;
              goto LAB_00094bd4;
            }
            (*xmlFree)(iVar1);
            if (iVar15 != 0) {
              (*xmlFree)(iVar15);
            }
            for (iVar1 = 0; iVar1 < *(int *)(param_1 + 100); iVar1 = iVar1 + 1) {
              iVar15 = xmlStrEqual(*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x6c) + iVar1 * 4) + 4),iVar2);
              if (iVar15 != 0) {
                uVar8 = 0x409;
                pcVar9 = "Detected an externalRef recursion for %s\n";
                goto LAB_00094320;
              }
            }
            iVar1 = xmlReadFile(iVar2,0);
            if (iVar1 == 0) {
              uVar8 = 0x429;
              pcVar9 = "xmlRelaxNG: could not load %s\n";
LAB_00094320:
              FUN_000924bc(param_1,0,uVar8,pcVar9,iVar2,0);
            }
            else {
              puVar3 = (undefined4 *)(*xmlMalloc)(0x18);
              if (puVar3 == (undefined4 *)0x0) {
                FUN_000924bc(param_1,iVar1,2,"xmlRelaxNG: allocate memory for doc %s\n",iVar2,0);
                xmlFreeDoc(iVar1);
              }
              else {
                *puVar3 = 0;
                puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puVar3[4] = 0;
                puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar3[2] = iVar1;
                uVar8 = xmlStrdup(iVar2);
                *puVar3 = *(undefined4 *)(param_1 + 0x3c);
                puVar3[5] = 1;
                puVar3[1] = uVar8;
                *(undefined4 **)(param_1 + 0x3c) = puVar3;
                if (((iVar7 != 0) && (iVar15 = xmlDocGetRootElement(iVar1), iVar15 != 0)) &&
                   (iVar4 = xmlHasProp(), iVar4 == 0)) {
                  xmlSetProp(iVar15,"ns",iVar7);
                }
                if (*(int *)(param_1 + 0x6c) == 0) {
                  *(undefined4 *)(param_1 + 100) = 0;
                  *(undefined4 *)(param_1 + 0x68) = 4;
                  iVar15 = (*xmlMalloc)(0x10);
                  *(int *)(param_1 + 0x6c) = iVar15;
                  if (iVar15 != 0) goto LAB_00094408;
LAB_000943ee:
                  FUN_00092434(param_1,"adding document\n");
                }
                else {
LAB_00094408:
                  iVar15 = *(int *)(param_1 + 0x68);
                  if (iVar15 <= *(int *)(param_1 + 100)) {
                    *(int *)(param_1 + 0x68) = iVar15 << 1;
                    iVar15 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x6c),iVar15 << 3);
                    *(int *)(param_1 + 0x6c) = iVar15;
                    if (iVar15 == 0) goto LAB_000943ee;
                  }
                  iVar15 = *(int *)(param_1 + 100);
                  *(undefined4 **)(*(int *)(param_1 + 0x6c) + iVar15 * 4) = puVar3;
                  *(undefined4 **)(param_1 + 0x60) = puVar3;
                  *(int *)(param_1 + 100) = iVar15 + 1;
                }
                iVar1 = FUN_00093e44(param_1,iVar1);
                if (iVar1 != 0) {
                  iVar1 = *(int *)(param_1 + 100);
                  if (0 < iVar1) {
                    iVar15 = iVar1 + -1;
                    *(int *)(param_1 + 100) = iVar15;
                    uVar8 = 0;
                    if (iVar15 != 0) {
                      uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + (iVar1 + 0x3ffffffe) * 4);
                    }
                    *(undefined4 *)(param_1 + 0x60) = uVar8;
                    *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar15 * 4) = 0;
                  }
                  if (iVar7 != 0) {
                    (*xmlFree)(iVar7);
                  }
                  (*xmlFree)(iVar2);
                  *(undefined4 **)(iVar13 + 0x34) = puVar3;
                  goto LAB_00094474;
                }
                *(undefined4 *)(param_1 + 0x60) = 0;
              }
            }
            FUN_000924bc(param_1,iVar13,0x408,"Failed to load externalRef %s\n",iVar2,0);
            iVar15 = iVar2;
            if (iVar7 != 0) {
              (*xmlFree)(iVar7);
            }
            goto LAB_00093f7e;
          }
          FUN_000924bc(param_1,iVar13,0x411,"Fragment forbidden in URI for externalRef %s\n",iVar1,0
                      );
          if (iVar7 != 0) {
            (*xmlFree)(iVar7);
          }
          xmlFreeURI(iVar15);
        }
        iVar15 = iVar1;
      }
      goto LAB_00093f7e;
    }
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"include");
    if (iVar7 != 0) {
      iVar7 = xmlGetProp(iVar13,"href");
      if (iVar7 == 0) {
        uVar5 = 0x41c;
        pcVar9 = "xmlRelaxNGParse: include has no href attribute\n";
        uVar8 = 0;
        goto LAB_00093faa;
      }
      iVar15 = xmlNodeGetBase(*(undefined4 *)(iVar13 + 0x20),iVar13);
      iVar1 = xmlBuildURI(iVar7,iVar15);
      if (iVar1 != 0) {
        (*xmlFree)(iVar7);
        if (iVar15 != 0) {
          (*xmlFree)(iVar15);
        }
        iVar15 = xmlGetProp(iVar13,"ns");
        iVar7 = 0;
        local_4c = iVar15;
        if (iVar15 == 0) {
          for (iVar2 = *(int *)(iVar13 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
            local_4c = iVar15;
            if ((*(int *)(iVar2 + 4) != 1) || (local_4c = xmlGetProp(iVar2,"ns"), local_4c != 0))
            goto LAB_00094582;
          }
          local_4c = 0;
        }
LAB_00094582:
        do {
          if (*(int *)(param_1 + 0x74) <= iVar7) goto code_r0x00094588;
          iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x7c) + iVar7 * 4) + 4),
                               iVar1);
          if (iVar15 != 0) {
            uVar8 = 0x414;
            iVar7 = 0;
            pcVar9 = "Detected an Include recursion for %s\n";
            goto LAB_000945de;
          }
          iVar7 = iVar7 + 1;
        } while( true );
      }
      FUN_000924bc(param_1,iVar13,0x411,"Failed to compute URL for include %s\n",iVar7,0);
      (*xmlFree)(iVar7);
      if (iVar15 != 0) goto LAB_00093f7e;
      goto LAB_00094bd4;
    }
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"element");
    if ((iVar7 == 0) && (iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute"), iVar7 == 0))
    {
      iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"name");
      if (((iVar7 == 0) && (iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"nsName"), iVar7 == 0))
         && (iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"value"), iVar7 == 0)) {
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"except");
        if ((iVar7 != 0) && (iVar13 != param_2)) {
          uVar8 = *(undefined4 *)(param_1 + 0x20);
          if ((*(int *)(iVar13 + 0x14) == 0) ||
             (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"anyName"),
             iVar7 == 0)) {
            if ((*(int *)(iVar13 + 0x14) == 0) ||
               (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"nsName"),
               iVar7 == 0)) goto LAB_00094474;
            uVar12 = *(uint *)(param_1 + 0x20) | 0x200;
          }
          else {
            uVar12 = *(uint *)(param_1 + 0x20) | 0x100;
          }
          *(uint *)(param_1 + 0x20) = uVar12;
          FUN_00093e80(param_1,iVar13);
          *(undefined4 *)(param_1 + 0x20) = uVar8;
          iVar14 = 0;
          goto LAB_00094bd4;
        }
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"anyName");
        if (iVar7 != 0) {
          if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
            if (-1 < (int)(*(uint *)(param_1 + 0x20) << 0x16)) goto LAB_00094474;
            uVar8 = 0x43c;
            pcVar9 = "Found nsName/except//anyName forbidden construct\n";
          }
          else {
            uVar8 = 0x42a;
            pcVar9 = "Found anyName/except//anyName forbidden construct\n";
          }
LAB_0009499e:
          FUN_000924bc(param_1,iVar13,uVar8,pcVar9,0,0);
        }
      }
      else {
        iVar7 = xmlHasProp(iVar13,"ns");
        if (iVar7 == 0) {
          for (iVar7 = *(int *)(iVar13 + 0x14); (iVar7 != 0 && (*(int *)(iVar7 + 4) == 1));
              iVar7 = *(int *)(iVar7 + 0x14)) {
            iVar1 = xmlGetProp(iVar7,"ns");
            if (iVar1 != 0) {
              xmlSetProp(iVar13,"ns",iVar1);
              (*xmlFree)(iVar1);
              goto LAB_00094912;
            }
          }
          xmlSetProp(iVar13,"ns",&DAT_000befd6);
        }
LAB_00094912:
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"name");
        if ((iVar7 != 0) && (iVar7 = xmlNodeGetContent(iVar13), iVar7 != 0)) {
          iVar1 = xmlSplitQName2(iVar7,local_2c);
          if (iVar1 != 0) {
            iVar15 = xmlSearchNs(*(undefined4 *)(iVar13 + 0x20),iVar13,local_2c[0]);
            if (iVar15 == 0) {
              FUN_000924bc(param_1,iVar13,0x449,"xmlRelaxNGParse: no namespace for prefix %s\n",
                           local_2c[0],0);
            }
            else {
              xmlSetProp(iVar13,"ns",*(undefined4 *)(iVar15 + 8));
              xmlNodeSetContent(iVar13,iVar1);
            }
            (*xmlFree)(iVar1);
            (*xmlFree)(local_2c[0]);
          }
          (*xmlFree)(iVar7);
        }
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"nsName");
        if ((iVar7 != 0) && (*(int *)(param_1 + 0x20) << 0x16 < 0)) {
          uVar8 = 0x43d;
          pcVar9 = "Found nsName/except//nsName forbidden construct\n";
          goto LAB_0009499e;
        }
      }
    }
    else {
      iVar7 = xmlGetProp(iVar13,"name");
      if (iVar7 != 0) {
        if (*(int *)(iVar13 + 0xc) == 0) {
          iVar1 = xmlNewChild(iVar13,*(undefined4 *)(iVar13 + 0x24),"name",iVar7);
          if (iVar1 == 0) goto LAB_000949ce;
        }
        else {
          iVar1 = xmlNewDocNode(*(undefined4 *)(iVar13 + 0x20),*(undefined4 *)(iVar13 + 0x24),"name"
                                ,0);
          if (iVar1 == 0) {
LAB_000949ce:
            iVar1 = 0;
            FUN_000924bc(param_1,iVar13,0x3f0,"Failed to create a name %s element\n",iVar7,0);
          }
          else {
            xmlAddPrevSibling(*(undefined4 *)(iVar13 + 0xc),iVar1);
            uVar8 = xmlNewText(iVar7);
            xmlAddChild(iVar1,uVar8);
          }
        }
        xmlUnsetProp(iVar13,"name");
        (*xmlFree)(iVar7);
        iVar7 = xmlGetProp(iVar13,"ns");
        if (iVar7 == 0) {
          iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"attribute");
          if (iVar7 != 0) {
            xmlSetProp(iVar1,"ns",&DAT_000befd6);
          }
        }
        else {
          if (iVar1 != 0) {
            xmlSetProp(iVar1,"ns",iVar7);
          }
          (*xmlFree)(iVar7);
        }
      }
    }
    goto LAB_00094474;
  }
  iVar7 = *(int *)(iVar13 + 0x14);
  if (((iVar7 != 0) && (*(int *)(iVar7 + 4) == 1)) &&
     ((iVar7 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"name"), iVar7 != 0 ||
      ((iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"value"), iVar7 != 0 ||
       (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar13 + 0x14) + 8),"param"), iVar7 != 0))))))
  {
    uVar5 = 0x40b;
    uVar8 = *(undefined4 *)(*(int *)(iVar13 + 0x14) + 8);
    pcVar9 = "element %s doesn\'t allow foreign elements\n";
LAB_00093faa:
    FUN_000924bc(param_1,iVar13,uVar5,pcVar9,uVar8,0);
  }
  goto LAB_00094bd4;
code_r0x00094588:
  iVar7 = xmlReadFile(iVar1,0);
  if (iVar7 == 0) {
    uVar8 = 0x429;
    pcVar9 = "xmlRelaxNG: could not load %s\n";
    goto LAB_000945a4;
  }
  puVar3 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00092434(param_1,"allocating include\n");
    xmlFreeDoc(iVar7);
LAB_00094614:
    if (local_4c != 0) {
      puVar3 = (undefined4 *)0x0;
LAB_0009461a:
      (*xmlFree)(local_4c);
      if (puVar3 != (undefined4 *)0x0) goto LAB_00094780;
    }
    FUN_000924bc(param_1,iVar13,0x413,"Failed to load include %s\n",iVar1,0);
    iVar15 = iVar1;
LAB_00093f7e:
    (*xmlFree)(iVar15);
  }
  else {
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[3] = 0;
    puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = iVar7;
    uVar8 = xmlStrdup(iVar1);
    *puVar3 = *(undefined4 *)(param_1 + 0x40);
    puVar3[1] = uVar8;
    *(undefined4 **)(param_1 + 0x40) = puVar3;
    if (((local_4c != 0) && (iVar15 = xmlDocGetRootElement(iVar7), iVar15 != 0)) &&
       (iVar2 = xmlHasProp(), iVar2 == 0)) {
      xmlSetProp(iVar15,"ns",local_4c);
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 4;
      iVar15 = (*xmlMalloc)(0x10);
      *(int *)(param_1 + 0x7c) = iVar15;
      if (iVar15 != 0) goto LAB_000946be;
LAB_000946a4:
      FUN_00092434(param_1,"allocating include\n");
    }
    else {
LAB_000946be:
      iVar15 = *(int *)(param_1 + 0x78);
      if (iVar15 <= *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 0x78) = iVar15 << 1;
        iVar15 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x7c),iVar15 << 3);
        *(int *)(param_1 + 0x7c) = iVar15;
        if (iVar15 == 0) goto LAB_000946a4;
      }
      iVar15 = *(int *)(param_1 + 0x74);
      *(undefined4 **)(*(int *)(param_1 + 0x7c) + iVar15 * 4) = puVar3;
      *(undefined4 **)(param_1 + 0x70) = puVar3;
      *(int *)(param_1 + 0x74) = iVar15 + 1;
    }
    iVar7 = FUN_00093e44(param_1,iVar7);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      goto LAB_00094614;
    }
    iVar7 = *(int *)(param_1 + 0x74);
    if (0 < iVar7) {
      iVar15 = iVar7 + -1;
      *(int *)(param_1 + 0x74) = iVar15;
      if (iVar15 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x7c) + (iVar7 + 0x3ffffffe) * 4);
      }
      *(undefined4 *)(param_1 + 0x70) = uVar8;
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar15 * 4) = 0;
    }
    iVar7 = xmlDocGetRootElement();
    if (iVar7 == 0) {
      uVar8 = 0x3fe;
      pcVar9 = "xmlRelaxNG: included document is empty %s\n";
LAB_000945a4:
      iVar7 = iVar13;
LAB_000945de:
      FUN_000924bc(param_1,iVar7,uVar8,pcVar9,iVar1,0);
      goto LAB_00094614;
    }
    if (((*(int *)(iVar7 + 0x24) == 0) ||
        (iVar15 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"grammar"), iVar15 == 0)) ||
       (iVar15 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                             "http://relaxng.org/ns/structure/1.0"), iVar15 == 0)) {
      uVar8 = 0x40e;
      pcVar9 = "xmlRelaxNG: included document %s root is not a grammar\n";
      goto LAB_000945a4;
    }
    for (iVar15 = *(int *)(iVar13 + 0xc); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x18)) {
      if (*(int *)(iVar15 + 0x24) != 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"start");
        if ((iVar2 == 0) ||
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
          if ((*(int *)(iVar15 + 0x24) != 0) &&
             ((iVar2 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"define"), iVar2 != 0 &&
              (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                   "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)))) {
            iVar2 = xmlGetProp(iVar15,"name");
            if (iVar2 == 0) {
              uVar8 = 0x41d;
              pcVar9 = "xmlRelaxNG: include %s has define without name\n";
              goto LAB_000947c8;
            }
            FUN_000934f0();
            iVar4 = FUN_00093b48(param_1,*(undefined4 *)(iVar7 + 0xc),iVar2);
            if (iVar4 == 0) {
              FUN_000924bc(param_1,iVar13,0x3f5,
                           "xmlRelaxNG: include %s has a define %s but not the included grammar\n",
                           iVar1,iVar2);
            }
            (*xmlFree)(iVar2);
          }
        }
        else {
          iVar2 = FUN_00093b48(param_1,*(undefined4 *)(iVar7 + 0xc),0);
          if (iVar2 == 0) {
            uVar8 = 0x453;
            pcVar9 = "xmlRelaxNG: include %s has a start but not the included grammar\n";
LAB_000947c8:
            FUN_000924bc(param_1,iVar13,uVar8,pcVar9,iVar1,0);
          }
        }
      }
    }
    if (local_4c != 0) goto LAB_0009461a;
LAB_00094780:
    (*xmlFree)(iVar1);
    *(undefined4 **)(iVar13 + 0x34) = puVar3;
LAB_00094474:
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"div");
    if (iVar7 == 0) {
LAB_00094ce4:
      iVar14 = 0;
LAB_00094ce6:
      iVar7 = *(int *)(iVar13 + 0xc);
      if (((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0x11)) && (1 < *(int *)(iVar7 + 4) - 5U))
      goto LAB_00094cfe;
    }
    else {
      iVar15 = xmlGetProp(iVar13,"ns");
      iVar7 = *(int *)(iVar13 + 0xc);
      iVar1 = iVar13;
      while (iVar7 != 0) {
        if ((iVar15 != 0) && (iVar2 = xmlHasProp(iVar7,"ns"), iVar2 == 0)) {
          xmlSetProp(iVar7,"ns",iVar15);
        }
        iVar2 = *(int *)(iVar7 + 0x18);
        xmlUnlinkNode(iVar7);
        iVar1 = xmlAddNextSibling(iVar1,iVar7);
        iVar7 = iVar2;
      }
      if (iVar15 != 0) {
        (*xmlFree)(iVar15);
      }
      if (*(int *)(iVar13 + 0x30) != 0) {
        piVar11 = (int *)(*(int *)(iVar13 + 0x14) + 0x30);
        do {
          piVar10 = piVar11;
          piVar11 = (int *)*piVar10;
        } while (piVar11 != (int *)0x0);
        *piVar10 = *(int *)(iVar13 + 0x30);
        *(undefined4 *)(iVar13 + 0x30) = 0;
      }
    }
  }
LAB_00094bd4:
  iVar7 = *(int *)(iVar13 + 0x18);
  if (iVar7 == 0) {
    do {
      iVar13 = *(int *)(iVar13 + 0x14);
      if (iVar13 == 0) {
        iVar7 = iVar13;
        goto LAB_00094cfe;
      }
      if (param_2 == iVar13) goto LAB_00094cfe;
    } while (*(int *)(iVar13 + 0x18) == 0);
    iVar7 = *(int *)(iVar13 + 0x18);
  }
LAB_00094cfe:
  iVar13 = iVar7;
  goto LAB_00093ea6;
}
