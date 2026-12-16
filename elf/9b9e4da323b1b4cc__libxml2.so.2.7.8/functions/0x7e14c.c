// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0007b70c、FUN_0007b6e8、FUN_000787ce、FUN_00078e9c，使用字符串 "base"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007e14c
// 地址：0x7e14c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e14c(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *local_4c;
  int local_34;
  int local_30;
  int local_2c [2];

  local_34 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  piVar7 = *(int **)(param_1 + 0x54);
  iVar8 = *(int *)(param_3 + 0x2c);
  piVar7[0xc] = piVar7[0xc] | 4;
  for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
    if (*(int *)(iVar8 + 0x24) == 0) {
      iVar3 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
      if ((iVar3 == 0) && (iVar3 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"base"), iVar3 == 0))
      goto LAB_0007e2a6;
    }
    else {
      iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar3 != 0) {
LAB_0007e2a6:
        FUN_0007b70c(param_1,iVar8);
      }
    }
  }
  FUN_0007b6e8(param_1,param_3);
  iVar8 = FUN_000787ce(param_1,param_2,param_3,"base",piVar7 + 0xf,piVar7 + 0xe);
  if (iVar8 == 0) {
    iVar8 = piVar7[0xe];
    if ((iVar8 == 0) && (*piVar7 == 5)) {
LAB_0007e1d0:
      FUN_00078e9c(param_1,param_3,"base");
    }
    else if ((*(int *)(param_1 + 100) != 0) && (piVar7[0xc] << 0x1c < 0)) {
      if (iVar8 == 0) goto LAB_0007e1d0;
      iVar8 = xmlStrEqual(iVar8,piVar7[2]);
      if ((iVar8 == 0) || (iVar8 = xmlStrEqual(piVar7[0xf],piVar7[0x1c]), iVar8 == 0)) {
        local_30 = 0;
        local_2c[0] = 0;
        uVar1 = FUN_00076268(&local_30,piVar7[0xf],piVar7[0xe]);
        uVar6 = FUN_00076268(local_2c,piVar7[0x1c],piVar7[2]);
        FUN_000791c8(param_1,0xc09,0,param_3,
                     "This is a redefinition, but the QName value \'%s\' of the \'base\' attribute does not match the type\'s designation \'%s\'"
                     ,uVar1,uVar6,0);
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        piVar7[0xe] = 0;
        piVar7[0xf] = 0;
      }
    }
  }
  local_34 = *(int *)(param_3 + 0xc);
  if ((((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
      (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"annotation"), iVar8 != 0)) &&
     (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
    uVar1 = FUN_0007b788(param_1,local_34,1);
    FUN_00079274(piVar7,uVar1);
    local_34 = *(int *)(local_34 + 0x18);
  }
  if (param_4 == 4) {
    if (((local_34 == 0) || (*(int *)(local_34 + 0x24) == 0)) ||
       ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"simpleType"), iVar8 == 0 ||
        (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar8 == 0)))) {
      if (piVar7[0xe] == 0) {
        FUN_000790e8(param_1,0xbbd,param_3,local_34,
                     "Either the attribute \'base\' or a <simpleType> child must be present",0);
      }
    }
    else {
      if (piVar7[0xe] == 0) {
        iVar8 = FUN_0007ece0(param_1,param_2,local_34);
        piVar7[0x10] = iVar8;
      }
      else {
        FUN_000790e8(param_1,0xbbd,param_3,local_34,
                     "The attribute \'base\' and the <simpleType> child are mutually exclusive",0);
      }
LAB_0007e280:
      local_34 = *(int *)(local_34 + 0x18);
    }
  }
  else {
    if (param_4 == 10) {
      if (((local_34 == 0) || (*(int *)(local_34 + 0x24) == 0)) ||
         ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),&DAT_000b462c), iVar8 == 0 ||
          (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                               "http://www.w3.org/2001/XMLSchema"), iVar8 == 0)))) {
        if ((((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
            (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"choice"), iVar8 != 0)) &&
           (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
          uVar1 = 7;
          goto LAB_0007e474;
        }
        if (((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
           ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"sequence"), iVar8 != 0 &&
            (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))) {
          uVar1 = 6;
          goto LAB_0007e474;
        }
        if (((local_34 == 0) || (*(int *)(local_34 + 0x24) == 0)) ||
           ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"group"), iVar8 == 0 ||
            (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar8 == 0))))
        goto LAB_0007e486;
        iVar8 = FUN_0007c448(param_1,param_2,local_34);
      }
      else {
        uVar1 = 8;
LAB_0007e474:
        iVar8 = FUN_00081330(param_1,param_2,local_34,uVar1,1);
      }
      piVar7[7] = iVar8;
      local_34 = *(int *)(local_34 + 0x18);
      goto LAB_0007e486;
    }
    if (param_4 != 9) goto LAB_0007e486;
    if ((((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
        (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"simpleType"), iVar8 != 0)) &&
       (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
      iVar8 = FUN_0007ece0(param_1,param_2,local_34,0);
      piVar7[0x1a] = iVar8;
      if (iVar8 == 0) {
        return 0;
      }
      goto LAB_0007e280;
    }
  }
  local_4c = (int *)0x0;
  while (((((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minInclusive"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))) ||
            (((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minExclusive"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))) ||
           (((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxInclusive"), iVar8 != 0)) &&
             (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) ||
            (((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxExclusive"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))))) ||
          (((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
           ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"totalDigits"), iVar8 != 0 &&
            (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))) ||
         (((((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"fractionDigits"), iVar8 != 0)) &&
             (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) ||
            (((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"pattern"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))) ||
           ((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"enumeration"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))) ||
            ((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"whiteSpace"), iVar8 != 0)) &&
             (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))) ||
          (((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"length"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))) ||
            (((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"maxLength"), iVar8 != 0 &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))))) ||
           ((((local_34 != 0 && (*(int *)(local_34 + 0x24) != 0)) &&
             (iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"minLength"), iVar8 != 0)) &&
            (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar8 != 0))))))))) {
    iVar8 = local_34;
    if (local_34 != 0) {
      piVar5 = (int *)xmlSchemaNewFacet();
      if (piVar5 == (int *)0x0) {
        FUN_0007612c(param_1,"allocating facet",iVar8);
      }
      else {
        piVar5[5] = iVar8;
        iVar3 = FUN_00077c8c(param_1 + 0x50,iVar8,"value");
        if (iVar3 == 0) {
          uVar1 = 0x6ac;
          uVar6 = *(undefined4 *)(iVar8 + 8);
          pcVar10 = "Facet %s has no value\n";
        }
        else {
          if (*(int *)(iVar8 + 0x24) != 0) {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"minInclusive");
            if ((iVar4 == 0) ||
               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
              if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
              iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"minExclusive");
              if ((iVar4 == 0) ||
                 (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"maxInclusive");
                if ((iVar4 == 0) ||
                   (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                  if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"maxExclusive");
                  if ((iVar4 == 0) ||
                     (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                    if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"totalDigits");
                    if ((iVar4 == 0) ||
                       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                            "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                      if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                      iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"fractionDigits");
                      if ((iVar4 == 0) ||
                         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                              "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                        if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                        iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"pattern");
                        if ((iVar4 == 0) ||
                           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                          if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                          iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"enumeration");
                          if ((iVar4 == 0) ||
                             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                  "http://www.w3.org/2001/XMLSchema"), iVar4 == 0))
                          {
                            if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                            iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"whiteSpace");
                            if ((iVar4 == 0) ||
                               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                    "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)
                               ) {
                              if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                              iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"length");
                              if ((iVar4 == 0) ||
                                 (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                      "http://www.w3.org/2001/XMLSchema"),
                                 iVar4 == 0)) {
                                if (*(int *)(iVar8 + 0x24) == 0) goto LAB_0007eb6e;
                                iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"maxLength");
                                if ((iVar4 == 0) ||
                                   (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                        "http://www.w3.org/2001/XMLSchema"),
                                   iVar4 == 0)) {
                                  if ((*(int *)(iVar8 + 0x24) == 0) ||
                                     ((iVar4 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"minLength"),
                                      iVar4 == 0 ||
                                      (iVar4 = xmlStrEqual(*(undefined4 *)
                                                            (*(int *)(iVar8 + 0x24) + 8),
                                                           "http://www.w3.org/2001/XMLSchema"),
                                      iVar4 == 0)))) goto LAB_0007eb6e;
                                  iVar4 = 0x3f3;
                                }
                                else {
                                  iVar4 = 0x3f2;
                                }
                              }
                              else {
                                iVar4 = 0x3f1;
                              }
                            }
                            else {
                              iVar4 = 0x3f0;
                            }
                          }
                          else {
                            iVar4 = 0x3ef;
                          }
                        }
                        else {
                          iVar4 = 0x3ee;
                        }
                      }
                      else {
                        iVar4 = 0x3ed;
                      }
                    }
                    else {
                      iVar4 = 0x3ec;
                    }
                  }
                  else {
                    iVar4 = 0x3eb;
                  }
                }
                else {
                  iVar4 = 0x3ea;
                }
              }
              else {
                iVar4 = 0x3e9;
              }
            }
            else {
              iVar4 = 1000;
            }
            *piVar5 = iVar4;
            FUN_0007b6e8(param_1,iVar8);
            piVar5[2] = iVar3;
            if (((1 < *piVar5 - 0x3eeU) &&
                (iVar3 = FUN_00077c8c(param_1 + 0x50,iVar8,"fixed"), iVar3 != 0)) &&
               (iVar3 = xmlStrEqual(iVar3,&DAT_000b13ca), iVar3 != 0)) {
              piVar5[6] = 1;
            }
            iVar3 = *(int *)(iVar8 + 0xc);
            if (iVar3 != 0) {
              if (((*(int *)(iVar3 + 0x24) != 0) &&
                  (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"annotation"), iVar4 != 0)) &&
                 (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
                iVar4 = FUN_0007b788(param_1,iVar3,1);
                iVar3 = *(int *)(iVar3 + 0x18);
                piVar5[4] = iVar4;
                if (iVar3 == 0) goto LAB_0007e70c;
              }
              FUN_00076aa4(param_1,iVar8,iVar3,0x6cc,"Facet %s has unexpected child content\n",
                           *(undefined4 *)(iVar8 + 8),0);
            }
LAB_0007e70c:
            if (local_4c == (int *)0x0) {
              piVar7[0x11] = (int)piVar5;
            }
            else {
              local_4c[1] = (int)piVar5;
            }
            piVar5[1] = 0;
            local_4c = piVar5;
            goto LAB_0007e944;
          }
LAB_0007eb6e:
          uVar6 = *(undefined4 *)(iVar8 + 8);
          uVar1 = 0x6cd;
          pcVar10 = "Unknown facet type %s\n";
        }
        FUN_00076a54(param_1,iVar8,uVar1,pcVar10,uVar6,0);
        xmlSchemaFreeFacet(piVar5);
      }
    }
LAB_0007e944:
    local_34 = *(int *)(local_34 + 0x18);
  }
  iVar8 = piVar7[0x11];
  if (iVar8 != 0) {
    puVar9 = (undefined4 *)0x0;
    do {
      puVar2 = (undefined4 *)(*xmlMalloc)(8);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0007612c(param_1,"allocating a facet link",0);
        (*xmlFree)(0);
        return 0;
      }
      *puVar2 = 0;
      puVar2[1] = iVar8;
      if (puVar9 == (undefined4 *)0x0) {
        piVar7[0x18] = (int)puVar2;
      }
      else {
        *puVar9 = puVar2;
      }
      iVar8 = *(int *)(iVar8 + 4);
      puVar9 = puVar2;
    } while (iVar8 != 0);
  }
LAB_0007e486:
  if (*piVar7 == 5) {
    iVar8 = FUN_0007f534(param_1,param_2,&local_34,piVar7 + 0x1d,0xc,0);
    if (iVar8 == -1) {
      return 0;
    }
    if (((local_34 != 0) && (*(int *)(local_34 + 0x24) != 0)) &&
       ((iVar8 = xmlStrEqual(*(undefined4 *)(local_34 + 8),"anyAttribute"), iVar8 != 0 &&
        (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(local_34 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)))) {
      iVar8 = FUN_0007ba04(param_1,param_2,local_34);
      local_34 = *(int *)(local_34 + 0x18);
      piVar7[0x15] = iVar8;
    }
  }
  if (local_34 != 0) {
    if (param_4 == 10) {
      pcVar10 =
      "annotation?, (group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?))"
      ;
    }
    else if (param_4 == 9) {
      pcVar10 =
      "(annotation?, (simpleType?, (minExclusive | minInclusive | maxExclusive | maxInclusive | totalDigits | fractionDigits | length | minLength | maxLength | enumeration | whiteSpace | pattern)*)?, ((attribute | attributeGroup)*, anyAttribute?))"
      ;
    }
    else {
      pcVar10 =
      "(annotation?, (simpleType?, (minExclusive | minInclusive | maxExclusive | maxInclusive | totalDigits | fractionDigits | length | minLength | maxLength | enumeration | whiteSpace | pattern)*))"
      ;
    }
    FUN_000790e8(param_1,0xbd9,param_3,local_34,0,pcVar10);
  }
  return 0;
}
