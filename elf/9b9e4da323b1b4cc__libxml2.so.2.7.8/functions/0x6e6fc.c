// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006dee8、xmlStrlen、xmlParseURI、FUN_0006e13c、xmlStrcasecmp，使用字符串 "processing node list"，并访问全局量 DAT_000b3100，按多分支选择处理路径。
// 名称：FUN_0006e6fc
// 地址：0x6e6fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006e6fc(undefined4 *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int local_70;
  int local_68;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;

  if (param_1 == (undefined4 *)0x0) {
    iVar12 = -1;
    FUN_0006dee8("processing node list");
  }
  else {
    iVar12 = 0;
    while ((param_2 != 0 && (-1 < iVar12))) {
      if ((code *)param_1[1] == (code *)0x0) {
        iVar12 = 1;
      }
      else {
        iVar12 = (*(code *)param_1[1])(param_1[2],param_2,*(undefined4 *)(param_2 + 0x14));
      }
      switch(*(undefined4 *)(param_2 + 4)) {
      case 1:
        for (piVar13 = *(int **)(param_2 + 0x30); piVar13 != (int *)0x0; piVar13 = (int *)*piVar13)
        {
          iVar4 = xmlStrlen(piVar13[2]);
          if (0 < iVar4) {
            puVar10 = (undefined4 *)xmlParseURI(piVar13[2]);
            if (puVar10 == (undefined4 *)0x0) {
              FUN_0006e13c("parsing namespace uri");
            }
            else {
              iVar4 = xmlStrlen(*puVar10);
              if ((iVar4 != 0) &&
                 (((iVar4 = xmlStrcasecmp(*puVar10,&DAT_000b3100), iVar4 == 0 ||
                   (iVar4 = xmlStrcasecmp(*puVar10,&DAT_000b3104), iVar4 == 0)) ||
                  (iVar4 = xmlStrlen(puVar10[3]), iVar4 != 0)))) {
                xmlFreeURI(puVar10);
                goto LAB_0006e892;
              }
              FUN_0006e0fc(*puVar10);
              xmlFreeURI(puVar10);
            }
            pcVar8 = "checking for relative namespaces";
            goto LAB_0006e846;
          }
LAB_0006e892:
        }
        uVar7 = 0;
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_50 = 0;
        puVar10 = (undefined4 *)param_1[7];
        uVar17 = uStack_4c;
        uVar18 = local_48;
        if (puVar10 == (undefined4 *)0x0) {
          FUN_0006dee8("saving namespaces stack");
        }
        else {
          local_50 = *puVar10;
          uStack_4c = puVar10[1];
          local_48 = puVar10[2];
        }
        if (iVar12 == 0) {
          local_68 = 0;
        }
        else {
          local_68 = param_1[6];
          if (local_68 != 0) {
            param_1[5] = 1;
            param_1[6] = 0;
          }
          xmlOutputBufferWriteString(param_1[4],&DAT_000b109c);
          if ((*(int *)(param_2 + 0x24) != 0) &&
             (iVar4 = xmlStrlen(*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc)), 0 < iVar4)) {
            xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc));
            xmlOutputBufferWriteString(param_1[4],&DAT_000b1476);
          }
          xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
        }
        if (param_1[8] == 1) {
          if (*(int *)(param_2 + 4) != 1) {
            pcVar8 = "processing namespaces axis (exc c14n)";
            goto LAB_0006e816;
          }
          iVar4 = xmlListCreate(0,&LAB_0006e4cc_1);
          if (iVar4 == 0) {
            pcVar8 = "creating namespaces list (exc c14n)";
            goto LAB_0006e8be;
          }
          if (param_1[9] == 0) {
            bVar3 = false;
            bVar1 = false;
          }
          else {
            bVar3 = false;
            bVar1 = false;
            for (iVar15 = 0; iVar11 = *(int *)(param_1[9] + iVar15), iVar11 != 0;
                iVar15 = iVar15 + 4) {
              iVar16 = xmlStrEqual(iVar11,"#default");
              if ((iVar16 != 0) || (iVar16 = xmlStrEqual(iVar11,&DAT_000befd6), iVar16 != 0)) {
                iVar11 = 0;
                bVar1 = true;
              }
              iVar11 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,iVar11);
              if (((iVar11 != 0) && (iVar16 = FUN_0006e534(), iVar16 == 0)) &&
                 (((code *)param_1[1] == (code *)0x0 ||
                  (iVar16 = (*(code *)param_1[1])(param_1[2],iVar11,param_2), iVar16 != 0)))) {
                iVar16 = FUN_0006e350(param_1[7],iVar11);
                if (iVar12 != 0) {
                  FUN_0006e17c(param_1[7],iVar11,param_2);
                }
                if (iVar16 == 0) {
                  xmlListInsert(iVar4,iVar11);
                }
                iVar11 = xmlStrlen(*(undefined4 *)(iVar11 + 0xc));
                if (iVar11 == 0) {
                  bVar3 = true;
                }
              }
            }
          }
          iVar15 = *(int *)(param_2 + 0x24);
          if (iVar15 == 0) {
            bVar2 = true;
            iVar15 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,0);
            if (iVar15 != 0) goto LAB_0006e9fc;
          }
          else {
            bVar2 = false;
LAB_0006e9fc:
            iVar11 = FUN_0006e534(iVar15);
            if (iVar11 == 0) {
              if (iVar12 != 0) {
                if ((((code *)param_1[1] == (code *)0x0) ||
                    (iVar11 = (*(code *)param_1[1])(param_1[2],iVar15,param_2), iVar11 != 0)) &&
                   (iVar11 = FUN_0006e3f8(param_1[7],iVar15,param_1), iVar11 == 0)) {
                  xmlListInsert(iVar4,iVar15);
                }
                FUN_0006e17c(param_1[7],iVar15,param_2);
              }
              iVar15 = xmlStrlen(*(undefined4 *)(iVar15 + 0xc));
              if (iVar15 == 0) {
                bVar3 = true;
              }
            }
          }
          for (iVar15 = *(int *)(param_2 + 0x2c); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x18)) {
            if (((*(int *)(iVar15 + 0x24) == 0) || (iVar11 = FUN_0006e534(), iVar11 != 0)) ||
               (((code *)param_1[1] != (code *)0x0 &&
                (iVar11 = (*(code *)param_1[1])(param_1[2],iVar15,param_2), iVar11 == 0)))) {
              if (((*(int *)(iVar15 + 0x24) != 0) &&
                  (iVar11 = xmlStrlen(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 0xc)), iVar11 == 0))
                 && (iVar11 = xmlStrlen(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8)), iVar11 == 0))
              {
                bVar2 = true;
              }
            }
            else {
              iVar11 = FUN_0006e3f8(param_1[7],*(undefined4 *)(iVar15 + 0x24),param_1);
              FUN_0006e17c(param_1[7],*(undefined4 *)(iVar15 + 0x24),param_2);
              if ((iVar11 == 0) && (iVar12 != 0)) {
                xmlListInsert(iVar4,*(undefined4 *)(iVar15 + 0x24));
              }
              iVar11 = xmlStrlen(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 0xc));
              if (iVar11 == 0) {
                bVar3 = true;
              }
            }
          }
          if (iVar12 != 0) {
            if ((!bVar2) || (bVar1 || bVar3)) {
              if ((bVar3) || (!bVar1)) goto LAB_0006eb44;
              DAT_000d7b0c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar14 = &DAT_000d7afc;
              DAT_000d7b0c._0_4_ = 0;
              DAT_000d7afc._0_4_ = uVar7;
              DAT_000d7afc._4_4_ = uVar17;
              DAT_000d7b04._0_4_ = uVar18;
              DAT_000d7b04._4_4_ = uVar19;
              iVar15 = FUN_0006e350(param_1[7],&DAT_000d7afc);
            }
            else {
              DAT_000d7af4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              puVar14 = &DAT_000d7ae4;
              DAT_000d7af4._0_4_ = 0;
              DAT_000d7ae4._0_4_ = uVar7;
              DAT_000d7ae4._4_4_ = uVar17;
              DAT_000d7aec._0_4_ = uVar18;
              DAT_000d7aec._4_4_ = uVar19;
              iVar15 = FUN_0006e3f8(param_1[7],&DAT_000d7ae4,param_1);
            }
            if (iVar15 == 0) {
              FUN_0006e2b4(puVar14,param_1);
            }
          }
LAB_0006eb44:
          xmlListWalk(iVar4,0x6e2b5,param_1);
LAB_0006e91a:
          xmlListDelete(iVar4);
          if (iVar12 != 0) {
            puVar10 = (undefined4 *)param_1[7];
            if (puVar10 == (undefined4 *)0x0) {
              FUN_0006dee8("shifting namespaces stack");
            }
            else {
              puVar10[1] = puVar10[2];
              puVar10[2] = *puVar10;
            }
          }
          if (*(int *)(param_2 + 4) == 1) {
            iVar4 = xmlListCreate(0,&LAB_0006e4ea_1);
            if (iVar4 != 0) {
              iVar11 = param_1[8];
              iVar15 = 0;
              if (iVar11 == 1) {
                for (iVar11 = *(int *)(param_2 + 0x2c); iVar11 != 0;
                    iVar11 = *(int *)(iVar11 + 0x18)) {
                  if (((code *)param_1[1] == (code *)0x0) ||
                     (iVar16 = (*(code *)param_1[1])(param_1[2],iVar11,param_2), iVar16 != 0)) {
                    xmlListInsert(iVar4,iVar11);
                  }
                }
              }
              else if (iVar11 == 2) {
                iVar11 = 0;
                iVar5 = *(int *)(param_2 + 0x2c);
                iVar16 = 0;
                local_70 = 0;
                for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
                  if (((iVar12 == 0) || (*(int *)(iVar5 + 0x24) == 0)) ||
                     (iVar6 = FUN_0006e534(), iVar6 == 0)) {
LAB_0006edf8:
                    if ((code *)param_1[1] != (code *)0x0) {
                      iVar6 = (*(code *)param_1[1])(param_1[2],iVar5,param_2);
                      if (iVar6 == 0) goto LAB_0006ee0e;
                    }
                    xmlListInsert(iVar4,iVar5);
                  }
                  else if ((iVar16 == 0) &&
                          (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"lang"), iVar6 != 0)) {
                    iVar16 = iVar5;
                  }
                  else if ((iVar11 == 0) &&
                          (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"space"), iVar6 != 0)) {
                    iVar11 = iVar5;
                  }
                  else {
                    if ((local_70 != 0) ||
                       (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"base"), iVar6 == 0))
                    goto LAB_0006edf8;
                    local_70 = iVar5;
                  }
LAB_0006ee0e:
                }
                if (iVar12 != 0) {
                  if ((iVar16 != 0) ||
                     (iVar16 = FUN_0006e674(param_1,*(undefined4 *)(param_2 + 0x14),"lang"),
                     iVar16 != 0)) {
                    xmlListInsert(iVar4,iVar16);
                  }
                  if ((iVar11 != 0) ||
                     (iVar11 = FUN_0006e674(param_1,*(undefined4 *)(param_2 + 0x14),"space"),
                     iVar11 != 0)) {
                    xmlListInsert(iVar4,iVar11);
                  }
                  if ((local_70 != 0) ||
                     (local_70 = FUN_0006e674(param_1,*(undefined4 *)(param_2 + 0x14),"base"),
                     local_70 != 0)) {
                    if (*(int *)(local_70 + 0x14) == 0) {
                      FUN_0006dee8("processing xml:base attribute");
                      iVar15 = 0;
                    }
                    else {
                      iVar15 = xmlNodeListGetString(*param_1,*(undefined4 *)(local_70 + 0xc),1);
                      if (iVar15 == 0) {
                        pcVar8 = "processing xml:base attribute - can\'t get attr value";
                        iVar15 = 0;
LAB_0006ee44:
                        FUN_0006e13c(pcVar8);
                      }
                      else {
                        iVar16 = *(int *)(*(int *)(local_70 + 0x14) + 0x14);
                        iVar11 = iVar15;
                        while (((iVar16 != 0 && ((code *)param_1[1] != (code *)0x0)) &&
                               (iVar5 = (*(code *)param_1[1])
                                                  (param_1[2],iVar16,*(undefined4 *)(iVar16 + 0x14))
                               , iVar5 == 0))) {
                          iVar5 = xmlHasNsProp(iVar16,"base","http://www.w3.org/XML/1998/namespace")
                          ;
                          if (iVar5 != 0) {
                            iVar5 = xmlNodeListGetString(*param_1,*(undefined4 *)(iVar5 + 0xc),1);
                            if (iVar5 == 0) {
                              (*xmlFree)(iVar15);
                              FUN_0006e13c("processing xml:base attribute - can\'t get attr value");
                              goto LAB_0006eecc;
                            }
                            iVar15 = xmlStrlen();
                            iVar6 = iVar5;
                            if (((1 < iVar15) && (*(char *)(iVar15 + iVar5 + -2) == '.')) &&
                               (iVar6 = xmlStrcat(iVar5,"/"), iVar6 == 0)) {
                              (*xmlFree)(iVar5);
                              (*xmlFree)(iVar11);
                              pcVar8 = "processing xml:base attribute - can\'t modify uri";
                              iVar15 = 0;
                              goto LAB_0006ee44;
                            }
                            iVar15 = xmlBuildURI(iVar11,iVar6);
                            if (iVar15 == 0) {
                              (*xmlFree)();
                              (*xmlFree)(iVar11);
                              pcVar8 = "processing xml:base attribute - can\'t construct uri";
                              iVar15 = 0;
                              goto LAB_0006ee44;
                            }
                            (*xmlFree)(iVar6);
                            (*xmlFree)(iVar11);
                            iVar11 = iVar15;
                          }
                          iVar16 = *(int *)(iVar16 + 0x14);
                        }
                        iVar16 = xmlStrEqual(iVar15,&DAT_000befd6);
                        if (iVar16 == 0) {
                          iVar15 = xmlNewNsProp(0,*(undefined4 *)(local_70 + 0x24),"base",iVar15);
                          if (iVar15 == 0) {
                            (*xmlFree)();
                            pcVar8 = "processing xml:base attribute - can\'t construct attribute";
                            goto LAB_0006ee44;
                          }
                          (*xmlFree)(iVar11);
                          xmlListInsert(iVar4,iVar15);
                          *(undefined4 *)(iVar15 + 0x18) = 0;
                        }
                        else {
                          (*xmlFree)(iVar15);
LAB_0006eecc:
                          iVar15 = 0;
                        }
                      }
                    }
                  }
                }
              }
              else if (iVar11 == 0) {
                for (iVar11 = *(int *)(param_2 + 0x2c); iVar11 != 0;
                    iVar11 = *(int *)(iVar11 + 0x18)) {
                  if (((code *)param_1[1] == (code *)0x0) ||
                     (iVar16 = (*(code *)param_1[1])(param_1[2],iVar11,param_2), iVar16 != 0)) {
                    xmlListInsert(iVar4,iVar11);
                  }
                }
                if ((((iVar12 != 0) && (iVar11 = *(int *)(param_2 + 0x14), iVar11 != 0)) &&
                    ((code *)param_1[1] != (code *)0x0)) &&
                   (iVar11 = (*(code *)param_1[1])(param_1[2],iVar11,*(undefined4 *)(iVar11 + 0x14))
                   , iVar11 == 0)) {
                  for (iVar11 = *(int *)(param_2 + 0x14); iVar11 != 0;
                      iVar11 = *(int *)(iVar11 + 0x14)) {
                    for (iVar16 = *(int *)(iVar11 + 0x2c); iVar16 != 0;
                        iVar16 = *(int *)(iVar16 + 0x18)) {
                      if (((*(int *)(iVar16 + 0x24) != 0) && (iVar5 = FUN_0006e534(), iVar5 != 0))
                         && (iVar5 = xmlListSearch(iVar4,iVar16), iVar5 == 0)) {
                        xmlListInsert(iVar4,iVar16);
                      }
                    }
                  }
                }
              }
              xmlListWalk(iVar4,&LAB_0006e568_1,param_1);
              xmlFreePropList(iVar15);
              xmlListDelete(iVar4);
              if (iVar12 != 0) {
                xmlOutputBufferWriteString(param_1[4],&DAT_000b10a2);
              }
              if ((*(int *)(param_2 + 0xc) == 0) || (iVar4 = FUN_0006e6fc(param_1), -1 < iVar4)) {
                if (iVar12 != 0) {
                  xmlOutputBufferWriteString(param_1[4],&DAT_000af808);
                  if ((*(int *)(param_2 + 0x24) != 0) &&
                     (iVar12 = xmlStrlen(*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc)),
                     0 < iVar12)) {
                    xmlOutputBufferWriteString
                              (param_1[4],*(undefined4 *)(*(int *)(param_2 + 0x24) + 0xc));
                    xmlOutputBufferWriteString(param_1[4],&DAT_000b1476);
                  }
                  xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
                  xmlOutputBufferWriteString(param_1[4],&DAT_000b10a2);
                  if (local_68 != 0) {
                    param_1[6] = local_68;
                    param_1[5] = 2;
                  }
                }
                puVar10 = (undefined4 *)param_1[7];
                if (puVar10 != (undefined4 *)0x0) {
                  *puVar10 = local_50;
                  puVar10[1] = uStack_4c;
                  puVar10[2] = local_48;
                  goto switchD_0006e754_caseD_a;
                }
                FUN_0006dee8("restoring namespaces stack");
                iVar12 = 0;
                break;
              }
              pcVar8 = "processing childrens list";
              goto LAB_0006e846;
            }
            FUN_0006e13c("creating attributes list");
          }
          else {
            FUN_0006dee8("processing attributes axis");
          }
          pcVar8 = "processing attributes axis";
        }
        else {
          if (*(int *)(param_2 + 4) == 1) {
            iVar4 = xmlListCreate(0,&LAB_0006e4cc_1);
            if (iVar4 != 0) {
              bVar1 = false;
              iVar15 = param_2;
              do {
                for (piVar13 = *(int **)(iVar15 + 0x30); piVar13 != (int *)0x0;
                    piVar13 = (int *)*piVar13) {
                  iVar11 = xmlSearchNs(*(undefined4 *)(param_2 + 0x20),param_2,piVar13[3]);
                  if (((piVar13 == (int *)iVar11) && (iVar11 = FUN_0006e534(), iVar11 == 0)) &&
                     (((code *)param_1[1] == (code *)0x0 ||
                      (iVar11 = (*(code *)param_1[1])(param_1[2],piVar13,param_2), iVar11 != 0)))) {
                    iVar11 = FUN_0006e350(param_1[7],piVar13);
                    if (iVar12 != 0) {
                      FUN_0006e17c(param_1[7],piVar13,param_2);
                    }
                    if (iVar11 == 0) {
                      xmlListInsert(iVar4,piVar13);
                    }
                    iVar11 = xmlStrlen(piVar13[3]);
                    if (iVar11 == 0) {
                      bVar1 = true;
                    }
                  }
                }
                iVar15 = *(int *)(iVar15 + 0x14);
              } while (iVar15 != 0);
              if ((iVar12 != 0) && (!bVar1)) {
                DAT_000d7adc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                DAT_000d7adc._0_4_ = 0;
                DAT_000d7acc._0_4_ = uVar7;
                DAT_000d7acc._4_4_ = uVar17;
                DAT_000d7ad4._0_4_ = uVar18;
                DAT_000d7ad4._4_4_ = uVar19;
                iVar15 = FUN_0006e350(param_1[7],&DAT_000d7acc);
                if (iVar15 == 0) {
                  FUN_0006e2b4(&DAT_000d7acc,param_1);
                }
              }
              xmlListWalk(iVar4,0x6e2b5,param_1);
              goto LAB_0006e91a;
            }
            pcVar8 = "creating namespaces list (c14n)";
LAB_0006e8be:
            FUN_0006e13c(pcVar8);
          }
          else {
            pcVar8 = "processing namespaces axis (c14n)";
LAB_0006e816:
            FUN_0006dee8(pcVar8);
          }
          pcVar8 = "processing namespaces axis";
        }
LAB_0006e846:
        FUN_0006e13c(pcVar8);
        goto LAB_0006e84a;
      case 2:
        pcVar8 = "XML_ATTRIBUTE_NODE";
        goto LAB_0006f0fe;
      case 3:
      case 4:
        if (iVar12 != 0) {
          iVar12 = 0;
          if (*(int *)(param_2 + 0x28) != 0) {
            iVar12 = FUN_0006df64(*(int *)(param_2 + 0x28),3);
            if (iVar12 != 0) {
              xmlOutputBufferWriteString(param_1[4],iVar12);
              (*xmlFree)(iVar12);
              goto switchD_0006e754_caseD_a;
            }
            pcVar8 = "normalizing text node";
            goto LAB_0006e846;
          }
        }
        break;
      case 5:
        pcVar8 = "XML_ENTITY_REF_NODE";
        goto LAB_0006f0fe;
      case 6:
        pcVar8 = "XML_ENTITY_NODE";
        goto LAB_0006f0fe;
      case 7:
        if (iVar12 != 0) {
          if (param_1[5] == 2) {
            puVar9 = &DAT_000b337c;
          }
          else {
            puVar9 = &DAT_000b337d;
          }
          xmlOutputBufferWriteString(param_1[4],puVar9);
          xmlOutputBufferWriteString(param_1[4],*(undefined4 *)(param_2 + 8));
          if ((*(char **)(param_2 + 0x28) != (char *)0x0) && (**(char **)(param_2 + 0x28) != '\0'))
          {
            xmlOutputBufferWriteString(param_1[4],&DAT_000c0c2f);
            iVar12 = FUN_0006df64(*(undefined4 *)(param_2 + 0x28),2);
            if (iVar12 == 0) {
              pcVar8 = "normalizing pi node";
              goto LAB_0006e846;
            }
            xmlOutputBufferWriteString(param_1[4],iVar12);
            (*xmlFree)(iVar12);
          }
          uVar7 = param_1[4];
          if (param_1[5] == 0) {
            puVar9 = &DAT_000b3394;
            goto LAB_0006f06a;
          }
          pcVar8 = "?>";
LAB_0006f082:
          xmlOutputBufferWriteString(uVar7,pcVar8);
          goto switchD_0006e754_caseD_a;
        }
        break;
      case 8:
        if ((iVar12 != 0) && (iVar12 = 0, param_1[3] != 0)) {
          if (param_1[5] == 2) {
            puVar9 = &DAT_000b3398;
          }
          else {
            puVar9 = &DAT_000b3399;
          }
          xmlOutputBufferWriteString(param_1[4],puVar9);
          if (*(int *)(param_2 + 0x28) != 0) {
            iVar12 = FUN_0006df64(*(int *)(param_2 + 0x28),1);
            if (iVar12 == 0) {
              pcVar8 = "normalizing comment node";
              goto LAB_0006e846;
            }
            xmlOutputBufferWriteString(param_1[4],iVar12);
            (*xmlFree)(iVar12);
          }
          uVar7 = param_1[4];
          if (param_1[5] != 0) {
            pcVar8 = "-->";
            goto LAB_0006f082;
          }
          puVar9 = &DAT_000b33b7;
LAB_0006f06a:
          iVar12 = 0;
          xmlOutputBufferWriteString(uVar7,puVar9);
        }
        break;
      case 9:
      case 0xb:
      case 0xd:
      case 0x15:
        if (*(int *)(param_2 + 0xc) == 0) {
          iVar12 = 0;
        }
        else {
          param_1[5] = 0;
          param_1[6] = 1;
          iVar12 = FUN_0006e6fc(param_1);
        }
        break;
      case 10:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x13:
      case 0x14:
switchD_0006e754_caseD_a:
        iVar12 = 0;
        break;
      case 0x12:
        pcVar8 = "XML_NAMESPACE_DECL";
LAB_0006f0fe:
        FUN_0006e6b0(pcVar8);
LAB_0006e84a:
        iVar12 = -1;
        break;
      default:
        __xmlRaiseError(0,0,0,0,0,0x15,0x7a2,2,0,0,"processing node",0,0,0,0,
                        "Unknown node type %d found : %s\n",*(undefined4 *)(param_2 + 4),
                        "processing node");
        goto LAB_0006e84a;
      }
      param_2 = *(int *)(param_2 + 0x18);
    }
  }
  return iVar12;
}
