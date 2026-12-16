// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0008dc04、FUN_0008d77c、FUN_00090578、FUN_0008a730，使用字符串 "base"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_00093fc8
// 地址：0x93fc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00093fc8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int local_34;
  int local_30;
  int local_2c [2];

  local_34 = 0;
  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return 0;
  }
  piVar11 = *(int **)(param_1 + 0x54);
  iVar10 = *(int *)(param_3 + 0x2c);
  piVar11[0xc] = piVar11[0xc] | 4;
joined_r0x00094010:
  if (iVar10 != 0) {
    do {
      if (*(int *)(iVar10 + 0x24) == 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),&DAT_000df924);
        if ((iVar1 == 0) && (iVar1 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"base"), iVar1 == 0))
        goto LAB_00094052;
      }
      else {
        iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar1 != 0) goto LAB_00094052;
      }
      iVar10 = *(int *)(iVar10 + 0x18);
      if (iVar10 == 0) break;
    } while( true );
  }
  FUN_0008dc04(param_1,param_3);
  iVar10 = FUN_0008d77c(param_1,param_2,param_3,"base",piVar11 + 0xf,piVar11 + 0xe);
  if (iVar10 == 0) {
    iVar10 = piVar11[0xe];
    if ((iVar10 == 0) && (*piVar11 == 5)) {
LAB_000942b4:
      FUN_00090578(param_1,param_3,"base");
    }
    else if ((*(int *)(param_1 + 100) != 0) && (piVar11[0xc] << 0x1c < 0)) {
      if (iVar10 == 0) goto LAB_000942b4;
      iVar10 = xmlStrEqual(iVar10,piVar11[2]);
      if ((iVar10 == 0) || (iVar10 = xmlStrEqual(piVar11[0xf],piVar11[0x1c]), iVar10 == 0)) {
        local_30 = 0;
        local_2c[0] = 0;
        uVar2 = FUN_0008a730(&local_30,piVar11[0xf],piVar11[0xe]);
        uVar3 = FUN_0008a730(local_2c,piVar11[0x1c],piVar11[2]);
        FUN_00090ce4(param_1,0xc09,0,param_3,
                     "This is a redefinition, but the QName value \'%s\' of the \'base\' attribute does not match the type\'s designation \'%s\'"
                     ,uVar2,uVar3,0);
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        piVar11[0xe] = 0;
        piVar11[0xf] = 0;
      }
    }
  }
  local_34 = *(int *)(param_3 + 0xc);
  if (local_34 == 0) {
    if (param_4 != 4) {
      if (param_4 != 10) goto LAB_00094296;
      goto LAB_0009429e;
    }
LAB_000942e6:
    if (piVar11[0xe] == 0) {
      FUN_0009081c(param_1,0xbbd,param_3,local_34,
                   "Either the attribute \'base\' or a <simpleType> child must be present",0);
    }
LAB_000942f0:
    piVar9 = (int *)0x0;
    for (; local_34 != 0; local_34 = *(int *)(local_34 + 0x18)) {
      if (*(int *)(local_34 + 0x24) == 0) {
LAB_00094360:
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxInclusive");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxExclusive");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"totalDigits");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"fractionDigits");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"pattern");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"enumeration");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"whiteSpace");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"length");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxLength");
          if ((iVar10 != 0) &&
             (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
          goto LAB_00094492;
          if (local_34 == 0) break;
        }
        if (((*(int *)(local_34 + 0x24) == 0) ||
            (iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minLength"), iVar10 == 0)) ||
           (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)) break;
      }
      else {
        iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minInclusive");
        if ((iVar10 == 0) ||
           (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)) {
          if (local_34 == 0) break;
          if (*(int *)(local_34 + 0x24) != 0) {
            iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minExclusive");
            if ((iVar10 != 0) &&
               (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar10 != 0))
            goto LAB_00094492;
            if (local_34 == 0) break;
          }
          goto LAB_00094360;
        }
      }
LAB_00094492:
      iVar10 = local_34;
      if (local_34 != 0) {
        piVar4 = (int *)xmlSchemaNewFacet();
        if (piVar4 == (int *)0x0) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          __xmlSimpleError(0x10,2,iVar10,0,"allocating facet");
        }
        else {
          piVar4[5] = iVar10;
          iVar1 = FUN_0008ca64(param_1 + 0x50,iVar10,"value");
          if (iVar1 == 0) {
            FUN_0008b0a8(param_1,iVar10,0x6ac,"Facet %s has no value\n",*(undefined4 *)(iVar10 + 8),
                         0);
            xmlSchemaFreeFacet(piVar4);
          }
          else if (*(int *)(iVar10 + 0x24) == 0) {
LAB_000947a2:
            FUN_0008b0a8(param_1,iVar10,0x6cd,"Unknown facet type %s\n",*(undefined4 *)(iVar10 + 8),
                         0);
            xmlSchemaFreeFacet(piVar4);
          }
          else {
            iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"minInclusive");
            if ((iVar5 == 0) ||
               (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
              if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
              iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"minExclusive");
              if ((iVar5 == 0) ||
                 (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"maxInclusive");
                if ((iVar5 == 0) ||
                   (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                  if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                  iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"maxExclusive");
                  if ((iVar5 == 0) ||
                     (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                    if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                    iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"totalDigits");
                    if ((iVar5 == 0) ||
                       (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                            "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                      if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                      iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"fractionDigits");
                      if ((iVar5 == 0) ||
                         (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                              "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                        if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                        iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"pattern");
                        if ((iVar5 == 0) ||
                           (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)) {
                          if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                          iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"enumeration");
                          if ((iVar5 == 0) ||
                             (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                                  "http://www.w3.org/2001/XMLSchema"), iVar5 == 0))
                          {
                            if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                            iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"whiteSpace");
                            if ((iVar5 == 0) ||
                               (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                                    "http://www.w3.org/2001/XMLSchema"), iVar5 == 0)
                               ) {
                              if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                              iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"length");
                              if ((iVar5 == 0) ||
                                 (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                                      "http://www.w3.org/2001/XMLSchema"),
                                 iVar5 == 0)) {
                                if (*(int *)(iVar10 + 0x24) == 0) goto LAB_000947a2;
                                iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"maxLength");
                                if ((iVar5 == 0) ||
                                   (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8)
                                                        ,"http://www.w3.org/2001/XMLSchema"),
                                   iVar5 == 0)) {
                                  if ((*(int *)(iVar10 + 0x24) == 0) ||
                                     ((iVar5 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"minLength"),
                                      iVar5 == 0 ||
                                      (iVar5 = xmlStrEqual(*(undefined4 *)
                                                            (*(int *)(iVar10 + 0x24) + 8),
                                                           "http://www.w3.org/2001/XMLSchema"),
                                      iVar5 == 0)))) goto LAB_000947a2;
                                  *piVar4 = 0x3f3;
                                }
                                else {
                                  *piVar4 = 0x3f2;
                                }
                              }
                              else {
                                *piVar4 = 0x3f1;
                              }
                            }
                            else {
                              *piVar4 = 0x3f0;
                            }
                          }
                          else {
                            *piVar4 = 0x3ef;
                          }
                        }
                        else {
                          *piVar4 = 0x3ee;
                        }
                      }
                      else {
                        *piVar4 = 0x3ed;
                      }
                    }
                    else {
                      *piVar4 = 0x3ec;
                    }
                  }
                  else {
                    *piVar4 = 0x3eb;
                  }
                }
                else {
                  *piVar4 = 0x3ea;
                }
              }
              else {
                *piVar4 = 0x3e9;
              }
            }
            else {
              *piVar4 = 1000;
            }
            FUN_0008dc04(param_1,iVar10);
            piVar4[2] = iVar1;
            if (((1 < *piVar4 - 0x3eeU) &&
                (iVar1 = FUN_0008ca64(param_1 + 0x50,iVar10,"fixed"), iVar1 != 0)) &&
               (iVar1 = xmlStrEqual(iVar1,&DAT_000cfd98), iVar1 != 0)) {
              piVar4[6] = 1;
            }
            iVar1 = *(int *)(iVar10 + 0xc);
            if (iVar1 != 0) {
              if (((*(int *)(iVar1 + 0x24) != 0) &&
                  (iVar5 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar5 != 0)) &&
                 (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
                iVar5 = FUN_000908ac(param_1,iVar1,1);
                iVar1 = *(int *)(iVar1 + 0x18);
                piVar4[4] = iVar5;
                if (iVar1 == 0) goto LAB_00094660;
              }
              FUN_0008b100(param_1,iVar10,iVar1,0x6cc,"Facet %s has unexpected child content\n",
                           *(undefined4 *)(iVar10 + 8),0);
            }
LAB_00094660:
            if (piVar9 == (int *)0x0) {
              piVar11[0x11] = (int)piVar4;
            }
            else {
              piVar9[1] = (int)piVar4;
            }
            piVar4[1] = 0;
            piVar9 = piVar4;
          }
        }
      }
    }
    iVar10 = piVar11[0x11];
    if (iVar10 != 0) {
      puVar8 = (undefined4 *)0x0;
      do {
        puVar6 = (undefined4 *)(*xmlMalloc)(8);
        if (puVar6 == (undefined4 *)0x0) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          __xmlSimpleError(0x10,2,0,0,"allocating a facet link");
          (*xmlFree)(0);
          return 0;
        }
        *puVar6 = 0;
        puVar6[1] = iVar10;
        if (puVar8 == (undefined4 *)0x0) {
          piVar11[0x18] = (int)puVar6;
        }
        else {
          *puVar8 = puVar6;
        }
        iVar10 = *(int *)(iVar10 + 4);
        puVar8 = puVar6;
      } while (iVar10 != 0);
    }
  }
  else if (*(int *)(local_34 + 0x24) == 0) {
    if (param_4 == 4) goto LAB_000942e6;
    if (param_4 == 10) goto LAB_00094166;
LAB_00094296:
    if (param_4 == 9) {
      if (((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
         ((iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"simpleType"), iVar10 != 0 &&
          (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)))) {
        iVar10 = FUN_00094c98(param_1,param_2,local_34,0);
        piVar11[0x1a] = iVar10;
        if (iVar10 == 0) {
          return 0;
        }
        goto LAB_00094a7a;
      }
      goto LAB_000942f0;
    }
  }
  else {
    iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"annotation");
    if ((iVar10 != 0) &&
       (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)) {
      uVar2 = FUN_000908ac(param_1,local_34,1);
      FUN_00090d90(piVar11,uVar2);
      local_34 = *(int *)(local_34 + 0x18);
    }
    if (param_4 == 4) {
      if (((local_34 == 0) || (*(int *)(local_34 + 0x24) == 0)) ||
         ((iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"simpleType"), iVar10 == 0 ||
          (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar10 == 0))))
      goto LAB_000942e6;
      if (piVar11[0xe] == 0) {
        iVar10 = FUN_00094c98(param_1,param_2,local_34);
        piVar11[0x10] = iVar10;
      }
      else {
        FUN_0009081c(param_1,0xbbd,param_3,local_34,
                     "The attribute \'base\' and the <simpleType> child are mutually exclusive",0);
      }
LAB_00094a7a:
      local_34 = *(int *)(local_34 + 0x18);
      goto LAB_000942f0;
    }
    if (param_4 != 10) goto LAB_00094296;
    if (local_34 == 0) goto LAB_0009429e;
LAB_00094166:
    if (*(int *)(local_34 + 0x24) == 0) {
LAB_000941a4:
      if (*(int *)(local_34 + 0x24) != 0) {
        iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"sequence");
        if ((iVar10 != 0) &&
           (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)) {
          uVar2 = 6;
          goto LAB_00094aae;
        }
        if (local_34 == 0) goto LAB_0009429e;
      }
      if (((*(int *)(local_34 + 0x24) != 0) &&
          (iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"group"), iVar10 != 0)) &&
         (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                               "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)) {
        iVar10 = FUN_00091d24(param_1,param_2,local_34);
        local_34 = *(int *)(local_34 + 0x18);
        piVar11[7] = iVar10;
      }
    }
    else {
      iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),&DAT_000d5668);
      if (iVar10 == 0) {
LAB_00094180:
        if (local_34 == 0) goto LAB_0009429e;
        if (*(int *)(local_34 + 0x24) != 0) {
          iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"choice");
          if (iVar10 != 0) {
            iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema");
            uVar2 = 7;
            if (iVar10 != 0) goto LAB_00094aae;
          }
          if (local_34 == 0) goto LAB_0009429e;
        }
        goto LAB_000941a4;
      }
      iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                           "http://www.w3.org/2001/XMLSchema");
      uVar2 = 8;
      if (iVar10 == 0) goto LAB_00094180;
LAB_00094aae:
      iVar10 = FUN_000985e0(param_1,param_2,local_34,uVar2);
      local_34 = *(int *)(local_34 + 0x18);
      piVar11[7] = iVar10;
    }
  }
LAB_0009429e:
  if (*piVar11 == 5) {
    iVar10 = FUN_00095640(param_1,param_2,&local_34,piVar11 + 0x1d,0xc,0);
    if (iVar10 == -1) {
      return 0;
    }
    if (local_34 == 0) {
      return 0;
    }
    if (*(int *)(local_34 + 0x24) == 0) goto LAB_0009425c;
    iVar10 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"anyAttribute");
    if ((iVar10 != 0) &&
       (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)) {
      iVar10 = 0;
      if (local_34 != 0) {
        iVar10 = FUN_00090b68(param_1,param_2);
      }
      local_34 = *(int *)(local_34 + 0x18);
      piVar11[0x15] = iVar10;
    }
  }
  if (local_34 == 0) {
    return 0;
  }
LAB_0009425c:
  if (param_4 == 10) {
    pcVar7 =
    "annotation?, (group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?))"
    ;
  }
  else if (param_4 == 9) {
    pcVar7 =
    "(annotation?, (simpleType?, (minExclusive | minInclusive | maxExclusive | maxInclusive | totalDigits | fractionDigits | length | minLength | maxLength | enumeration | whiteSpace | pattern)*)?, ((attribute | attributeGroup)*, anyAttribute?))"
    ;
  }
  else {
    pcVar7 =
    "(annotation?, (simpleType?, (minExclusive | minInclusive | maxExclusive | maxInclusive | totalDigits | fractionDigits | length | minLength | maxLength | enumeration | whiteSpace | pattern)*))"
    ;
  }
  FUN_0009081c(param_1,0xbd9,param_3,local_34,0,pcVar7);
  return 0;
LAB_00094052:
  FUN_0008ccec(param_1,iVar10);
  iVar10 = *(int *)(iVar10 + 0x18);
  goto joined_r0x00094010;
}
