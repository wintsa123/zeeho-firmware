// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000924bc、xmlStrEqual、FUN_0009746c、FUN_00092830、FUN_000975a4，使用字符串 "Unexpected node %s is not a pattern "，并访问全局量 LAB_00097420，按多分支选择处理路径。
// 名称：FUN_000965fc
// 地址：0x965fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000965fc(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_2c [2];

  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
LAB_00097420:
    puVar3 = (undefined4 *)0x0;
    uVar15 = 0;
    uVar14 = *(undefined4 *)(param_2 + 8);
    uVar9 = 0x45b;
    pcVar10 = "Unexpected node %s is not a pattern\n";
LAB_000973fe:
    FUN_000924bc(param_1,param_2,uVar9,pcVar10,uVar14,uVar15);
    return puVar3;
  }
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"element");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_0009746c(param_1,param_2);
    return puVar3;
  }
  if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"attribute");
  if ((iVar2 == 0) ||
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"empty");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0;
      if (iVar2 == 0) {
        return puVar3;
      }
      uVar14 = 0;
      uVar15 = 0;
      uVar9 = 0x401;
      pcVar10 = "empty: had a child node\n";
      goto LAB_000973fe;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"text");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar3 = 3;
      if (*(int *)(param_2 + 0xc) == 0) {
        return puVar3;
      }
      uVar14 = 0;
      uVar15 = 0;
      uVar9 = 0x455;
      pcVar10 = "text: had a child node\n";
      goto LAB_000973fe;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"zeroOrMore");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0xf;
      if (iVar2 != 0) {
LAB_000968ca:
        uVar14 = 1;
LAB_000968cc:
        puVar5 = (undefined4 *)FUN_000975a4(param_1,iVar2,uVar14);
LAB_000968d2:
        puVar3[6] = puVar5;
        return puVar3;
      }
      uVar14 = *(undefined4 *)(param_2 + 8);
      pcVar10 = "Element %s is empty\n";
LAB_0009682c:
      uVar15 = 0;
      uVar9 = 0x3ff;
      goto LAB_000973fe;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"oneOrMore");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0x10;
      if (iVar2 != 0) goto LAB_000968ca;
      uVar14 = *(undefined4 *)(param_2 + 8);
      pcVar10 = "Element %s is empty\n";
      goto LAB_0009682c;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"optional");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0xe;
      if (iVar2 != 0) goto LAB_000968ca;
      uVar14 = *(undefined4 *)(param_2 + 8);
      pcVar10 = "Element %s is empty\n";
      goto LAB_0009682c;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"choice");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0x11;
      if (iVar2 != 0) {
LAB_00096ea2:
        uVar14 = 0;
        goto LAB_000968cc;
      }
      uVar14 = *(undefined4 *)(param_2 + 8);
      pcVar10 = "Element %s is empty\n";
      goto LAB_0009682c;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"group");
    if ((iVar2 != 0) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      *puVar3 = 0x12;
      if (iVar2 != 0) goto LAB_00096ea2;
      uVar14 = *(undefined4 *)(param_2 + 8);
      pcVar10 = "Element %s is empty\n";
      goto LAB_0009682c;
    }
    if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
    iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),&DAT_000be67c);
    if ((iVar2 == 0) ||
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                            "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
      if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
      iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"data");
      if ((iVar2 != 0) &&
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
        iVar2 = xmlGetProp(param_2,"type");
        if (iVar2 == 0) {
          uVar14 = 0x456;
          pcVar10 = "data has no type\n";
          iVar2 = 0;
          goto LAB_00096a18;
        }
        FUN_000934f0();
        iVar4 = xmlValidateNCName(iVar2,0);
        if (iVar4 != 0) {
          FUN_000924bc(param_1,param_2,0x458,"data type \'%s\' is not an NCName\n",iVar2,0);
        }
        iVar4 = FUN_000951bc(param_2);
        if (iVar4 == 0) {
          iVar4 = xmlStrdup("http://relaxng.org/ns/structure/1.0");
        }
        puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
        if (puVar3 == (undefined4 *)0x0) {
          (*xmlFree)(iVar2);
          return (undefined4 *)0x0;
        }
        *puVar3 = 5;
        puVar3[2] = iVar2;
        puVar3[3] = iVar4;
        iVar2 = xmlHashLookup(DAT_000d7bd4,iVar4);
        if (iVar2 == 0) {
          FUN_000924bc(param_1,param_2,0x45c,"Use of unregistered type library \'%s\'\n",iVar4,0);
          puVar3[5] = 0;
        }
        else {
          pcVar11 = *(code **)(iVar2 + 8);
          puVar3[5] = iVar2;
          if (pcVar11 == (code *)0x0) {
            uVar14 = 0x402;
            pcVar10 = "Internal error with type library \'%s\': no \'have\'\n";
            iVar2 = iVar4;
            iVar6 = 0;
          }
          else {
            iVar2 = (*pcVar11)(*(undefined4 *)(iVar2 + 4),puVar3[2]);
            if (iVar2 == 1) {
              iVar2 = xmlStrEqual(iVar4,"http://www.w3.org/2001/XMLSchema-datatypes");
              if ((iVar2 != 0) &&
                 ((iVar2 = xmlStrEqual(puVar3[2],"IDREF"), iVar2 != 0 ||
                  (iVar2 = xmlStrEqual(puVar3[2],"IDREFS"), iVar2 != 0)))) {
                *(undefined4 *)(param_1 + 0x80) = 1;
              }
              goto LAB_00096b62;
            }
            uVar14 = 0x457;
            iVar2 = puVar3[2];
            pcVar10 = "Error type \'%s\' is not exported by type library \'%s\'\n";
            iVar6 = iVar4;
          }
          FUN_000924bc(param_1,param_2,uVar14,pcVar10,iVar2,iVar6);
        }
LAB_00096b62:
        puVar5 = (undefined4 *)0x0;
        iVar2 = *(int *)(param_2 + 0xc);
        while( true ) {
          if (iVar2 == 0) {
            return puVar3;
          }
          iVar6 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"param");
          if (iVar6 == 0) break;
          iVar6 = xmlStrEqual(iVar4,"http://relaxng.org/ns/structure/1.0");
          if (iVar6 == 0) {
            puVar7 = (undefined4 *)FUN_00092830(param_1,param_2);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = 6;
              iVar6 = xmlGetProp(iVar2,"name");
              puVar7[2] = iVar6;
              if (iVar6 == 0) {
                FUN_000924bc(param_1,param_2,0x423,"param has no name\n",0,0);
              }
              uVar14 = xmlNodeGetContent(iVar2);
              puVar7[4] = uVar14;
              if (puVar5 == (undefined4 *)0x0) {
                puVar3[9] = puVar7;
                puVar5 = puVar7;
              }
              else {
                puVar5[8] = puVar7;
                puVar5 = puVar7;
              }
            }
            iVar2 = *(int *)(iVar2 + 0x18);
          }
          else {
            FUN_000924bc(param_1,param_2,0x422,
                         "Type library \'%s\' does not allow type parameters\n",iVar4,0);
            do {
              iVar2 = *(int *)(iVar2 + 0x18);
              if (iVar2 == 0) {
                return puVar3;
              }
              iVar6 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"param");
            } while (iVar6 != 0);
          }
        }
        iVar6 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"except");
        iVar4 = iVar2;
        if (iVar6 != 0) {
          puVar5 = (undefined4 *)FUN_00092830(param_1,param_2);
          if (puVar5 == (undefined4 *)0x0) {
            return puVar3;
          }
          iVar6 = *(int *)(iVar2 + 0xc);
          *puVar5 = 2;
          puVar3[6] = puVar5;
          iVar4 = 0;
          if (iVar6 == 0) {
            FUN_000924bc(param_1,iVar2,0x406,"except has no content\n",0,0);
          }
          else {
            do {
              iVar8 = FUN_000965fc(param_1,iVar6);
              if (iVar8 != 0) {
                if (iVar4 == 0) {
                  puVar5[6] = iVar8;
                }
                else {
                  *(int *)(iVar4 + 0x20) = iVar8;
                }
                iVar4 = iVar8;
              }
              iVar6 = *(int *)(iVar6 + 0x18);
            } while (iVar6 != 0);
          }
          iVar4 = *(int *)(iVar2 + 0x18);
          if (*(int *)(iVar2 + 0x18) == 0) {
            return puVar3;
          }
        }
        param_2 = iVar4;
        uVar15 = 0;
        uVar14 = *(undefined4 *)(param_2 + 8);
        uVar9 = 0x3f1;
        pcVar10 = "Element data has unexpected content %s\n";
        goto LAB_000973fe;
      }
      if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
      iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"value");
      if ((iVar2 == 0) ||
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
        if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
        iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"list");
        if ((iVar2 != 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
          puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
          if (puVar3 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          iVar2 = *(int *)(param_2 + 0xc);
          *puVar3 = 8;
          if (iVar2 != 0) goto LAB_00096ea2;
          uVar14 = *(undefined4 *)(param_2 + 8);
          pcVar10 = "Element %s is empty\n";
          goto LAB_0009682c;
        }
        if (*(int *)(param_2 + 0x24) != 0) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"interleave");
          if ((iVar2 != 0) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
            puVar3 = (undefined4 *)FUN_00097c50(param_1,param_2);
            return puVar3;
          }
          if (*(int *)(param_2 + 0x24) != 0) {
            iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"externalRef");
            if ((iVar2 != 0) &&
               (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                    "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
              iVar2 = *(int *)(param_2 + 0x34);
              if (iVar2 == 0) {
                return (undefined4 *)0x0;
              }
              puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
              if (puVar3 == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
              iVar4 = *(int *)(iVar2 + 0xc);
              *puVar3 = 0xc;
              if (iVar4 != 0) goto LAB_00096fea;
              iVar4 = xmlDocGetRootElement(*(undefined4 *)(iVar2 + 8));
              if (iVar4 == 0) {
                iVar2 = *(int *)(param_1 + 0x44);
                uVar14 = 0x407;
                pcVar10 = "xmlRelaxNGParse: %s is empty\n";
                goto LAB_00096a18;
              }
              iVar6 = xmlGetProp(iVar4,"ns");
              if (iVar6 == 0) {
                do {
                  if (*(int *)(param_2 + 4) != 1) break;
                  iVar6 = xmlGetProp(param_2);
                  if (iVar6 != 0) {
                    xmlSetProp(iVar4,"ns",iVar6);
                    (*xmlFree)(iVar6);
                    bVar1 = true;
                    goto LAB_00096f78;
                  }
                  param_2 = *(int *)(param_2 + 0x14);
                } while (param_2 != 0);
                bVar1 = false;
              }
              else {
                (*xmlFree)();
                bVar1 = false;
              }
LAB_00096f78:
              uVar13 = *(uint *)(param_1 + 0x20);
              *(uint *)(param_1 + 0x20) = uVar13 | 0x80;
              iVar6 = FUN_000964f0(param_1,iVar4);
              *(int *)(iVar2 + 0x10) = iVar6;
              *(uint *)(param_1 + 0x20) = uVar13;
              if ((((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 4), iVar6 != 0)) &&
                  (*(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar6 + 0xc),
                  *(int *)(iVar6 + 0x1c) != 0)) && (iVar8 = *(int *)(param_1 + 0x18), iVar8 != 0)) {
                if (*(int *)(iVar8 + 0x1c) == 0) {
                  uVar14 = xmlHashCreate(10);
                  iVar12 = *(int *)(param_1 + 0x18);
                  *(undefined4 *)(iVar8 + 0x1c) = uVar14;
                  if (*(int *)(iVar12 + 0x1c) == 0) {
                    FUN_000924bc(param_1,0,0x44a,"Could not create references hash\n",0,0);
                    goto LAB_00096fde;
                  }
                }
                xmlHashScan(*(undefined4 *)(iVar6 + 0x1c),&LAB_0009398c_1,param_1);
              }
LAB_00096fde:
              if (bVar1) {
                xmlUnsetProp(iVar4,"ns");
              }
LAB_00096fea:
              puVar3[6] = *(undefined4 *)(iVar2 + 0xc);
              return puVar3;
            }
            if (*(int *)(param_2 + 0x24) == 0) goto LAB_00097420;
            iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"notAllowed");
            if ((iVar2 != 0) &&
               (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                    "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
              puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
              if (puVar3 == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
              *puVar3 = 1;
              if (*(int *)(param_2 + 0xc) == 0) {
                return puVar3;
              }
              uVar14 = 0;
              uVar15 = 0;
              uVar9 = 0x41f;
              pcVar10 = "xmlRelaxNGParse: notAllowed element is not empty\n";
              goto LAB_000973fe;
            }
            if (*(int *)(param_2 + 0x24) != 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"grammar");
              if ((iVar2 != 0) &&
                 (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                      "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
                iVar4 = *(int *)(param_1 + 0x18);
                uVar15 = *(undefined4 *)(param_1 + 0x1c);
                uVar14 = *(undefined4 *)(param_2 + 0xc);
                *(int *)(param_1 + 0x1c) = iVar4;
                iVar2 = FUN_00097a04(param_1,uVar14);
                if (iVar4 != 0) {
                  *(int *)(param_1 + 0x18) = iVar4;
                  *(undefined4 *)(param_1 + 0x1c) = uVar15;
                }
                if (iVar2 == 0) {
                  return (undefined4 *)0x0;
                }
                return *(undefined4 **)(iVar2 + 0xc);
              }
              if (*(int *)(param_2 + 0x24) != 0) {
                iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"parentRef");
                if ((iVar2 != 0) &&
                   (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                        "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
                  if (*(int *)(param_1 + 0x1c) == 0) {
                    uVar9 = 0x427;
                    pcVar10 = "Use of parentRef without a parent grammar\n";
                    puVar3 = (undefined4 *)0x0;
                    uVar14 = 0;
                    uVar15 = 0;
                    goto LAB_000973fe;
                  }
                  puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
                  if (puVar3 == (undefined4 *)0x0) {
                    return (undefined4 *)0x0;
                  }
                  *puVar3 = 0xd;
                  iVar2 = xmlGetProp(param_2,"name");
                  puVar3[2] = iVar2;
                  if (iVar2 == 0) {
                    uVar15 = 0x426;
                    pcVar10 = "parentRef has no name\n";
                    uVar14 = 0;
LAB_0009728a:
                    FUN_000924bc(param_1,param_2,uVar15,pcVar10,uVar14,0);
                  }
                  else {
                    FUN_000934f0();
                    iVar2 = xmlValidateNCName(puVar3[2],0);
                    if (iVar2 != 0) {
                      uVar14 = puVar3[2];
                      uVar15 = 0x425;
                      pcVar10 = "parentRef name \'%s\' is not an NCName\n";
                      goto LAB_0009728a;
                    }
                  }
                  if (*(int *)(param_2 + 0xc) != 0) {
                    FUN_000924bc(param_1,param_2,0x428,"parentRef is not empty\n",0,0);
                  }
                  iVar2 = *(int *)(param_1 + 0x1c);
                  if (*(int *)(iVar2 + 0x1c) == 0) {
                    uVar14 = xmlHashCreate(10);
                    *(undefined4 *)(iVar2 + 0x1c) = uVar14;
                  }
                  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
                  if (iVar2 == 0) {
                    pcVar10 = "Could not create references hash\n";
                    iVar2 = 0;
                  }
                  else {
                    if (puVar3[2] == 0) {
                      return puVar3;
                    }
                    iVar2 = xmlHashAddEntry(iVar2,puVar3[2],puVar3);
                    if (-1 < iVar2) {
                      return puVar3;
                    }
                    iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c),puVar3[2]
                                         );
                    if (iVar2 != 0) goto LAB_00097322;
                    iVar2 = puVar3[2];
                    pcVar10 = "Internal error parentRef definitions \'%s\'\n";
                  }
                  uVar14 = 0x424;
                  goto LAB_00096a18;
                }
                if (((*(int *)(param_2 + 0x24) != 0) &&
                    (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"mixed"), iVar2 != 0)) &&
                   (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                        "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
                  if (*(int *)(param_2 + 0xc) != 0) {
                    puVar3 = (undefined4 *)FUN_00097c50(param_1,param_2);
                    if (puVar3 == (undefined4 *)0x0) {
                      return (undefined4 *)0x0;
                    }
                    if (((puVar3[6] != 0) && (*(int *)(puVar3[6] + 0x20) != 0)) &&
                       (puVar5 = (undefined4 *)FUN_00092830(param_1,param_2),
                       puVar5 != (undefined4 *)0x0)) {
                      *puVar5 = 0x12;
                      puVar5[6] = puVar3[6];
                      puVar3[6] = puVar5;
                    }
                    puVar5 = (undefined4 *)FUN_00092830(param_1,param_2);
                    if (puVar5 == (undefined4 *)0x0) {
                      return puVar3;
                    }
                    *puVar5 = 3;
                    puVar5[8] = puVar3[6];
                    goto LAB_000968d2;
                  }
                  pcVar10 = "Mixed is empty\n";
                  puVar3 = (undefined4 *)0x0;
                  uVar14 = 0;
                  goto LAB_0009682c;
                }
              }
            }
          }
        }
        goto LAB_00097420;
      }
      puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      *puVar3 = 7;
      iVar4 = xmlGetProp(param_2,"type");
      iVar2 = 0;
      if (iVar4 == 0) {
LAB_00096d7a:
        iVar4 = iVar2;
      }
      else {
        FUN_000934f0();
        iVar2 = xmlValidateNCName(iVar4,0);
        if (iVar2 != 0) {
          FUN_000924bc(param_1,param_2,0x458,"value type \'%s\' is not an NCName\n",iVar4,0);
        }
        iVar6 = FUN_000951bc(param_2);
        if (iVar6 == 0) {
          iVar6 = xmlStrdup("http://relaxng.org/ns/structure/1.0");
        }
        puVar3[2] = iVar4;
        puVar3[3] = iVar6;
        iVar2 = xmlHashLookup(DAT_000d7bd4,iVar6);
        if (iVar2 == 0) {
          FUN_000924bc(param_1,param_2,0x45c,"Use of unregistered type library \'%s\'\n",iVar6,0);
          puVar3[5] = 0;
          goto LAB_00096d7a;
        }
        pcVar11 = *(code **)(iVar2 + 8);
        puVar3[5] = iVar2;
        if (pcVar11 == (code *)0x0) {
          uVar14 = 0x402;
          pcVar10 = "Internal error with type library \'%s\': no \'have\'\n";
          iVar4 = 0;
          iVar8 = iVar6;
          iVar6 = 0;
LAB_00096d98:
          FUN_000924bc(param_1,param_2,uVar14,pcVar10,iVar8,iVar6);
        }
        else {
          iVar4 = (*pcVar11)(*(undefined4 *)(iVar2 + 4),puVar3[2]);
          if (iVar4 != 1) {
            uVar14 = 0x457;
            iVar8 = puVar3[2];
            pcVar10 = "Error type \'%s\' is not exported by type library \'%s\'\n";
            goto LAB_00096d98;
          }
        }
      }
      iVar6 = *(int *)(param_2 + 0xc);
      if (iVar6 == 0) {
        uVar14 = xmlStrdup(&DAT_000befd6);
        puVar3[4] = uVar14;
        return puVar3;
      }
      if ((*(int *)(iVar6 + 4) - 3U < 2) && (iVar6 = *(int *)(iVar6 + 0x18), iVar6 == 0)) {
        iVar8 = xmlNodeGetContent(param_2);
        puVar3[4] = iVar8;
        if (iVar8 == 0) {
          uVar9 = 0x460;
          pcVar10 = "Element <value> has no content\n";
          uVar14 = 0;
          uVar15 = 0;
        }
        else {
          if (iVar2 == 0) {
            return puVar3;
          }
          if (*(code **)(iVar2 + 0xc) == (code *)0x0) {
            return puVar3;
          }
          if (iVar4 != 1) {
            return puVar3;
          }
          local_2c[0] = iVar6;
          iVar2 = (**(code **)(iVar2 + 0xc))
                            (*(undefined4 *)(iVar2 + 4),puVar3[2],iVar8,local_2c,param_2);
          if (iVar2 == 1) {
            if (local_2c[0] == 0) {
              return puVar3;
            }
            puVar3[9] = local_2c[0];
            return puVar3;
          }
          uVar15 = puVar3[2];
          uVar9 = 0x41b;
          uVar14 = puVar3[4];
          pcVar10 = "Value \'%s\' is not acceptable for type \'%s\'\n";
        }
      }
      else {
        uVar14 = 0;
        uVar15 = 0;
        uVar9 = 0x454;
        pcVar10 = "Expecting a single text value for <value>content\n";
      }
      goto LAB_000973fe;
    }
    puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar3 = 0xb;
    iVar2 = xmlGetProp(param_2,"name");
    puVar3[2] = iVar2;
    if (iVar2 == 0) {
      uVar15 = 0x44e;
      pcVar10 = "ref has no name\n";
      uVar14 = 0;
LAB_000969d2:
      FUN_000924bc(param_1,param_2,uVar15,pcVar10,uVar14,0);
    }
    else {
      FUN_000934f0();
      iVar2 = xmlValidateNCName(puVar3[2],0);
      if (iVar2 != 0) {
        uVar14 = puVar3[2];
        uVar15 = 0x44c;
        pcVar10 = "ref name \'%s\' is not an NCName\n";
        goto LAB_000969d2;
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_000924bc(param_1,param_2,0x44f,"ref is not empty\n",0,0);
    }
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar14 = xmlHashCreate(10);
      *(undefined4 *)(iVar2 + 0x1c) = uVar14;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x1c);
    if (iVar2 == 0) {
      pcVar10 = "Could not create references hash\n";
      iVar2 = 0;
    }
    else {
      iVar2 = xmlHashAddEntry(iVar2,puVar3[2],puVar3);
      if (-1 < iVar2) {
        return puVar3;
      }
      iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c),puVar3[2]);
      if (iVar2 != 0) {
LAB_00097322:
        puVar3[0xb] = *(undefined4 *)(iVar2 + 0x2c);
        *(undefined4 **)(iVar2 + 0x2c) = puVar3;
        return puVar3;
      }
      iVar2 = puVar3[2];
      if (iVar2 == 0) {
        uVar9 = 0x44a;
        pcVar10 = "Error refs definitions\n";
        puVar3 = (undefined4 *)0x0;
        uVar14 = 0;
        uVar15 = 0;
        goto LAB_000973fe;
      }
      pcVar10 = "Error refs definitions \'%s\'\n";
    }
    uVar14 = 0x44a;
LAB_00096a18:
    FUN_000924bc(param_1,param_2,uVar14,pcVar10,iVar2,0);
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  *puVar3 = 9;
  puVar3[7] = *(undefined4 *)(param_1 + 0x30);
  if (iVar2 == 0) {
    uVar9 = 0x3ec;
    pcVar10 = "xmlRelaxNGParseattribute: attribute has no children\n";
    uVar14 = 0;
    uVar15 = 0;
    goto LAB_000973fe;
  }
  uVar13 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar13 | 1;
  iVar4 = FUN_00094e48(param_1,iVar2,puVar3);
  if ((iVar4 != 0) && (iVar2 = *(int *)(iVar2 + 0x18), iVar2 == 0)) goto LAB_00096708;
  puVar5 = (undefined4 *)FUN_000965fc(param_1,iVar2);
  if (puVar5 == (undefined4 *)0x0) goto switchD_000966ce_default;
  switch(*puVar5) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    puVar3[6] = puVar5;
    puVar5[7] = puVar3;
    break;
  case 2:
  case 6:
  case 0x14:
    uVar14 = 0x3eb;
    pcVar10 = "attribute has invalid content\n";
LAB_0009671e:
    FUN_000924bc(param_1,param_2,uVar14,pcVar10,0,0);
    break;
  case 0xffffffff:
    uVar14 = 0x3ed;
    pcVar10 = "RNG Internal error, noop found in attribute\n";
    goto LAB_0009671e;
  }
switchD_000966ce_default:
  if (*(int *)(iVar2 + 0x18) != 0) {
    FUN_000924bc(param_1,param_2,0x3ea,"attribute has multiple children\n",0,0);
  }
LAB_00096708:
  *(uint *)(param_1 + 0x20) = uVar13;
  return puVar3;
}
