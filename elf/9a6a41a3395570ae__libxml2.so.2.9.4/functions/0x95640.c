// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0008aaa4、FUN_0008ccec、FUN_0008c8a4、FUN_0008d374，使用字符串 "attribute"，并访问全局量 LAB_0009581c，根据条件分支处理。
// 名称：FUN_00095640
// 地址：0x95640
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_00095640(int param_1,int param_2,int *param_3,int *param_4,int param_5,undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  int local_68;
  int local_64;
  int local_54;
  int local_48;
  int local_44;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar10 = *param_3;
  do {
    while( true ) {
      if (((iVar10 == 0) || (*(int *)(iVar10 + 0x24) == 0)) ||
         (((iVar10 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"attribute"), iVar10 == 0 ||
           (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)) &&
          ((((iVar10 = *param_3, iVar10 == 0 || (*(int *)(iVar10 + 0x24) == 0)) ||
            (iVar10 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"attributeGroup"), iVar10 == 0)) ||
           (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                                 "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)))))) {
        return 0;
      }
      iVar10 = *param_3;
      if (iVar10 != 0) break;
      local_34 = 0;
      local_30 = 0;
      if (param_1 == 0 || param_2 == 0) {
LAB_0009581c:
        iVar10 = *(int *)(iVar10 + 0x18);
        *param_3 = iVar10;
      }
      else {
LAB_0009586a:
        iVar10 = iRam00000018;
        local_30 = 0;
        *param_3 = iRam00000018;
        local_34 = local_30;
      }
    }
    if (*(int *)(iVar10 + 0x24) != 0) {
      iVar10 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"attribute");
      if ((iVar10 == 0) ||
         (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                               "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)) {
        iVar10 = *param_3;
        local_34 = 0;
        local_30 = 0;
        if (param_2 != 0 && param_1 != 0) {
          if (iVar10 == 0) goto LAB_0009586a;
          goto LAB_0009570e;
        }
      }
      else {
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        iVar10 = *param_3;
        piVar11 = (int *)*param_4;
        if ((param_2 != 0 && param_1 != 0) && (iVar10 != 0)) {
          iVar3 = FUN_0008aaa4(iVar10,&DAT_000d4b88);
          if (iVar3 == 0) {
            local_54 = *(int *)(param_1 + 0x14);
            iVar3 = *(int *)(iVar10 + 0x2c);
            if (iVar3 != 0) {
              bVar2 = false;
LAB_000958fe:
              bVar1 = false;
              local_64 = 0;
              local_48 = 0;
              local_44 = 0;
              local_68 = 2;
              do {
                while (*(int *)(iVar3 + 0x24) != 0) {
                  iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema");
                  if (iVar4 != 0) {
LAB_00095934:
                    FUN_0008ccec(param_1,iVar3);
                  }
LAB_0009593c:
                  iVar3 = *(int *)(iVar3 + 0x18);
                  if (iVar3 == 0) goto LAB_00095ada;
                }
                if (!bVar2) {
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"name");
                  if (iVar4 == 0) {
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),&DAT_000df924);
                    if (iVar4 != 0) goto LAB_00095aca;
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"type");
                    if (iVar4 == 0) {
                      iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"form");
                      if (iVar4 == 0) goto LAB_00095972;
                      uVar8 = FUN_0008c8a4(param_1 + 0x50,iVar3);
                      iVar4 = xmlStrEqual(uVar8,"qualified");
                      if (iVar4 == 0) {
                        iVar4 = xmlStrEqual(uVar8,"unqualified");
                        if (iVar4 == 0) {
                          bVar1 = true;
                          FUN_0008d374(param_1,0xbdd,0,iVar3,0,"(qualified | unqualified)",uVar8,0,0
                                       ,0);
                        }
                        else {
                          bVar1 = true;
                        }
                      }
                      else {
                        local_44 = *(int *)(param_1 + 0x70);
                        bVar1 = true;
                      }
                    }
                    else {
                      FUN_0008d750(param_1,param_2,iVar3,&local_34,&local_30);
                    }
                  }
                  goto LAB_0009593c;
                }
                iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),&DAT_000df924);
                if (iVar4 == 0) {
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),&DAT_000d4b88);
                  if (iVar4 == 0) {
LAB_00095972:
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"use");
                    if (iVar4 == 0) {
                      iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"default");
                      if (iVar4 == 0) {
                        iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"fixed");
                        if (iVar4 == 0) goto LAB_00095934;
                        if (local_48 == 0) {
                          local_48 = FUN_0008c8a4(param_1 + 0x50,iVar3,0);
                          local_64 = 2;
                        }
                        else {
                          FUN_00090c7c(param_1,0xbeb,0,iVar3,"default","fixed");
                        }
                      }
                      else if (local_48 == 0) {
                        local_48 = FUN_0008c8a4(param_1 + 0x50,iVar3);
                        local_64 = 1;
                      }
                      else {
                        FUN_00090c7c(param_1,0xbeb,0,iVar3,"default","fixed");
                      }
                    }
                    else {
                      uVar8 = FUN_0008c8a4(param_1 + 0x50,iVar3);
                      iVar4 = xmlStrEqual(uVar8,"optional");
                      if (iVar4 == 0) {
                        iVar7 = xmlStrEqual(uVar8,"prohibited");
                        iVar4 = 0;
                        if (iVar7 == 0) {
                          iVar7 = xmlStrEqual(uVar8,"required");
                          iVar4 = 1;
                          if (iVar7 == 0) {
                            FUN_0008d374(param_1,0x6ee,0,iVar3,0,
                                         "(optional | prohibited | required)",uVar8,0,0,0);
                            goto LAB_0009593c;
                          }
                        }
                        local_68 = iVar4;
                      }
                      else {
                        local_68 = 2;
                      }
                    }
                  }
                  goto LAB_0009593c;
                }
LAB_00095aca:
                FUN_0008db38(param_1,iVar3);
                iVar3 = *(int *)(iVar3 + 0x18);
              } while (iVar3 != 0);
LAB_00095ada:
              if (local_68 != 2 && local_64 == 1) {
                local_64 = 1;
                FUN_0008d374(param_1,0xbec,0,iVar10,0,"(optional | prohibited | required)",0,
                             "The value of the attribute \'use\' must be \'optional\' if the attribute \'default\' is present"
                             ,0,0);
              }
              if (*(int *)(param_1 + 0x14) != local_54) goto LAB_00095818;
              if (!bVar2) {
                if (!bVar1) goto LAB_00095d98;
                goto LAB_00095b3c;
              }
              if (local_68 != 0) goto LAB_00095d22;
LAB_00095b9c:
              iVar3 = *(int *)(iVar10 + 0xc);
              if (iVar3 != 0) {
                if (((*(int *)(iVar3 + 0x24) != 0) &&
                    (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"annotation"), iVar4 != 0)) &&
                   (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
                  FUN_000908ac(param_1,iVar3,0);
                  iVar3 = *(int *)(iVar3 + 0x18);
                  if (iVar3 == 0) goto LAB_00095bd0;
                }
                FUN_0009081c(param_1,0xbd9,iVar10,iVar3,0,"(annotation?)");
              }
LAB_00095bd0:
              pcVar12 =
              "Skipping attribute use prohibition, since it is pointless inside an <attributeGroup>"
              ;
              if (param_5 != 0x10) {
                if (param_5 != 0xd) {
                  if (!bVar2) {
                    local_34 = local_44;
                    local_30 = local_38;
                  }
                  if ((piVar11 != (int *)0x0) && (0 < piVar11[1])) {
                    iVar3 = 0;
                    piVar6 = (int *)(*piVar11 + -4);
                    do {
                      piVar6 = piVar6 + 1;
                      piVar9 = (int *)*piVar6;
                      iVar3 = iVar3 + 1;
                      if (((*piVar9 == 0x7d1) && (piVar9[2] == local_30)) && (piVar9[3] == local_34)
                         ) {
                        local_2c[0] = 0;
                        uVar8 = FUN_0008a730(local_2c,local_34);
                        FUN_0008d2a4(param_1,0xc0e,iVar10,0,
                                     "Skipping duplicate attribute use prohibition \'%s\'",uVar8,0,0
                                    );
                        goto joined_r0x00095f20;
                      }
                    } while (iVar3 != piVar11[1]);
                  }
                  puVar5 = (undefined4 *)(*xmlMalloc)(0x14);
                  if (puVar5 != (undefined4 *)0x0) {
                    puVar5[1] = 0;
                    puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    iVar3 = *(int *)(param_1 + 0x1c);
                    *puVar5 = 0x7d1;
                    FUN_0008bb3c(*(int *)(iVar3 + 0x10) + 0x30,10,puVar5);
                    puVar5[1] = iVar10;
                    puVar5[2] = local_30;
                    puVar5[3] = local_34;
                    if (bVar2) {
                      FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar5);
                    }
                    goto LAB_00095806;
                  }
                  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
                  __xmlSimpleError(0x10,2,0,0,"allocating attribute use prohibition");
                  iVar10 = *param_3;
                  goto LAB_0009581c;
                }
                pcVar12 =
                "Skipping attribute use prohibition, since it is pointless when extending a type";
              }
              FUN_0008d2a4(param_1,0xc0e,iVar10,0,pcVar12,0,0,0);
              iVar10 = *param_3;
              goto LAB_0009581c;
            }
            local_68 = 2;
            bVar2 = false;
            local_64 = 0;
            local_48 = 0;
            local_44 = 0;
LAB_00095d98:
            if (*(int *)(param_2 + 0x18) << 0x1e < 0) {
              local_44 = *(int *)(param_1 + 0x70);
            }
LAB_00095b3c:
            iVar3 = xmlStrEqual(local_44,"http://www.w3.org/2001/XMLSchema-instance");
            if (iVar3 != 0) {
              FUN_00091450(param_1,0xbf1,iVar10,0,"The target namespace must not match \'%s\'",
                           "http://www.w3.org/2001/XMLSchema-instance",0,0,0);
            }
            pcVar12 = "name";
            iVar3 = FUN_0008aaa4(iVar10,"name");
            if (iVar3 == 0) goto LAB_00095a00;
            uVar8 = xmlSchemaGetBuiltInType(0x16);
            iVar4 = FUN_0008fc5c(param_1,iVar3,uVar8,&local_38);
            if (iVar4 == 0) {
              iVar4 = xmlStrEqual(local_38,"xmlns");
              if (iVar4 != 0) {
                uVar8 = xmlSchemaGetBuiltInType(0x16);
                FUN_0008d374(param_1,0xbf0,0,iVar3,uVar8,0,0,
                             "The value of the attribute must not match \'xmlns\'",0,0);
                iVar10 = *param_3;
                goto LAB_0009581c;
              }
              if (local_68 == 0) goto LAB_00095b9c;
              puVar5 = (undefined4 *)FUN_0008c1a4(param_1,iVar10);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[6] = local_68;
                iVar3 = FUN_0008bb64(param_1,param_2,local_38,local_44,iVar10,0);
                if (iVar3 != 0) {
                  if (local_30 != 0) {
                    *(int *)(iVar3 + 0x18) = local_30;
                    *(int *)(iVar3 + 0x1c) = local_34;
                  }
                  puVar5[3] = iVar3;
                  if ((local_48 != 0) && (*(int *)(iVar3 + 0x2c) = local_48, local_64 == 2)) {
                    *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) | 0x200;
                  }
                  iVar3 = *(int *)(iVar10 + 0xc);
                  if (iVar3 == 0) goto LAB_00095806;
                  if (*(int *)(iVar3 + 0x24) != 0) goto LAB_00095e0c;
                  goto LAB_00095ee6;
                }
              }
            }
          }
          else {
            iVar4 = FUN_0008d750(param_1,param_2,iVar3,&local_34,&local_30);
            if ((iVar4 == 0) && (iVar3 = FUN_00091c70(param_1,iVar10,iVar3,local_34), iVar3 == 0)) {
              local_54 = *(int *)(param_1 + 0x14);
              iVar3 = *(int *)(iVar10 + 0x2c);
              bVar2 = true;
              if (iVar3 != 0) goto LAB_000958fe;
              local_68 = 2;
              local_48 = 0;
              local_64 = 0;
LAB_00095d22:
              puVar5 = (undefined4 *)FUN_0008c1a4(param_1,iVar10);
              if (puVar5 != (undefined4 *)0x0) {
                FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar5);
                puVar5[6] = local_68;
                iVar3 = FUN_0008c128(param_1,0xf,local_30,local_34);
                if (iVar3 != 0) {
                  puVar5[3] = iVar3;
                  if (local_48 != 0) {
                    puVar5[7] = local_48;
                  }
                  if (local_64 == 2) {
                    puVar5[4] = puVar5[4] | 1;
                  }
                  iVar3 = *(int *)(iVar10 + 0xc);
                  if (iVar3 == 0) goto LAB_00095806;
                  if (*(int *)(iVar3 + 0x24) == 0) {
LAB_00095e36:
                    pcVar12 = "(annotation?)";
LAB_00095e3a:
                    FUN_0009081c(param_1,0xbd9,iVar10,iVar3,0,pcVar12);
                  }
                  else {
LAB_00095e0c:
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"annotation");
                    if ((iVar4 == 0) ||
                       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                            "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                      if (!bVar2) {
LAB_00095e9c:
                        if (((*(int *)(iVar3 + 0x24) != 0) &&
                            (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"simpleType"),
                            iVar4 != 0)) &&
                           (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
                          iVar4 = puVar5[3];
                          if (*(int *)(iVar4 + 0x18) == 0) {
                            uVar8 = FUN_00094c98(param_1,param_2,iVar3);
                            *(undefined4 *)(iVar4 + 0x30) = uVar8;
                          }
                          else {
                            FUN_0009081c(param_1,0xbef,iVar10,iVar3,
                                         "The attribute \'type\' and the <simpleType> child are mutually exclusive"
                                         ,0);
                          }
                          iVar3 = *(int *)(iVar3 + 0x18);
                          if (iVar3 == 0) goto LAB_00095806;
                        }
LAB_00095ee6:
                        pcVar12 = "(annotation?, simpleType?)";
                        goto LAB_00095e3a;
                      }
LAB_00095e22:
                      if (((*(int *)(iVar3 + 0x24) == 0) ||
                          (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"simpleType"), iVar4 == 0)
                          ) || (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                                    "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)
                         ) goto LAB_00095e36;
                      FUN_0009081c(param_1,0xbee,iVar10,iVar3,0,"(annotation?)");
                    }
                    else {
                      uVar8 = FUN_000908ac(param_1,iVar3,1);
                      iVar3 = *(int *)(iVar3 + 0x18);
                      puVar5[1] = uVar8;
                      if (bVar2) {
                        if (iVar3 != 0) goto LAB_00095e22;
                      }
                      else if (iVar3 != 0) goto LAB_00095e9c;
                    }
                  }
LAB_00095806:
                  iVar10 = *param_4;
                  if (iVar10 == 0) {
                    iVar10 = FUN_0008baf0();
                    *param_4 = iVar10;
                    if (iVar10 == 0) {
                      return 0xffffffff;
                    }
                  }
                  iVar10 = FUN_0008a670(iVar10,2,puVar5);
                  if (iVar10 == -1) {
                    return 0xffffffff;
                  }
                }
              }
            }
          }
LAB_00095818:
          iVar10 = *param_3;
        }
      }
      goto LAB_0009581c;
    }
    local_34 = 0;
    local_30 = local_34;
    if (param_1 == 0 || param_2 == 0) goto LAB_0009581c;
LAB_0009570e:
    local_30 = 0;
    pcVar12 = "ref";
    local_34 = local_30;
    iVar3 = FUN_0008aaa4(iVar10,&DAT_000d4b88);
    if (iVar3 != 0) {
      FUN_0008d750(param_1,param_2,iVar3,&local_34,&local_30);
      iVar3 = FUN_00091c70(param_1,iVar10,iVar3,local_34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar10 + 0x2c);
joined_r0x00095746:
        if (iVar3 != 0) {
          do {
            if (*(int *)(iVar3 + 0x24) == 0) {
              iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),&DAT_000d4b88);
              if ((iVar4 != 0) ||
                 (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),&DAT_000df924), iVar4 != 0))
              goto LAB_00095758;
            }
            else {
              iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar4 == 0) goto LAB_00095758;
            }
            FUN_0008ccec(param_1,iVar3);
            iVar3 = *(int *)(iVar3 + 0x18);
            if (iVar3 == 0) break;
          } while( true );
        }
        FUN_0008dc04(param_1,iVar10);
        iVar3 = *(int *)(iVar10 + 0xc);
        if (iVar3 != 0) {
          if (((*(int *)(iVar3 + 0x24) != 0) &&
              (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"annotation"), iVar4 != 0)) &&
             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar3 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
            FUN_000908ac(param_1,iVar3,0);
            iVar3 = *(int *)(iVar3 + 0x18);
            if (iVar3 == 0) goto LAB_000957c6;
          }
          FUN_0009081c(param_1,0xbd9,iVar10,iVar3,0,"(annotation?)");
        }
LAB_000957c6:
        if (((*(int *)(param_1 + 100) == 0) || (iVar3 = *(int *)(param_1 + 0x78), iVar3 == 0)) ||
           ((**(int **)(iVar3 + 4) != 0x10 ||
            ((iVar4 = *(int *)(iVar3 + 0x10), iVar4 != local_30 ||
             (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != local_34)))))) {
          puVar5 = (undefined4 *)FUN_0008c128(param_1,0x10,local_30,local_34);
          if (puVar5 == (undefined4 *)0x0) goto LAB_00095818;
          iVar3 = *(int *)(param_1 + 0x1c);
          puVar5[5] = iVar10;
          FUN_0008bb3c(iVar3 + 0x14,10,puVar5);
LAB_000957fc:
          if (param_6 != (undefined4 *)0x0) {
            *param_6 = 1;
          }
          goto LAB_00095806;
        }
        if (*(int *)(param_1 + 0x7c) == 0) {
          *(undefined4 *)(param_1 + 0x7c) = 1;
          puVar5 = (undefined4 *)FUN_0008c128(param_1,0x10,iVar4,iVar3);
          if (puVar5 != (undefined4 *)0x0) {
            iVar3 = *(int *)(param_1 + 0x78);
            puVar5[5] = iVar10;
            *(undefined4 **)(iVar3 + 8) = puVar5;
            goto LAB_000957fc;
          }
        }
        else {
          local_2c[0] = 0;
          uVar8 = FUN_0008a730(local_2c,iVar3,iVar4);
          FUN_00091450(param_1,0xc09,iVar10,0,
                       "The redefining attribute group definition \'%s\' must not contain more than one reference to the redefined definition"
                       ,uVar8,0,0,0);
joined_r0x00095f20:
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
        }
      }
      goto LAB_00095818;
    }
LAB_00095a00:
    FUN_00090578(param_1,iVar10,pcVar12);
    iVar10 = *(int *)(*param_3 + 0x18);
    *param_3 = iVar10;
  } while( true );
LAB_00095758:
  iVar3 = *(int *)(iVar3 + 0x18);
  goto joined_r0x00095746;
}
