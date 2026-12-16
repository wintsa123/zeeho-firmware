// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_00076718、FUN_00078e9c、FUN_000787a4、FUN_0007c3bc，使用字符串 "attribute"，并访问全局量 DAT_000be67c，根据条件分支处理。
// 名称：FUN_0007f534
// 地址：0x7f534
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0007f534(int param_1,int param_2,int *param_3,int *param_4,int param_5,undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  int local_70;
  int local_6c;
  int local_68;
  char *local_64;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  do {
    iVar9 = *param_3;
    if (((((iVar9 == 0) || (*(int *)(iVar9 + 0x24) == 0)) ||
         (iVar9 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"attribute"), iVar9 == 0)) ||
        (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar9 == 0)) &&
       (((iVar9 = *param_3, iVar9 == 0 || (*(int *)(iVar9 + 0x24) == 0)) ||
        ((iVar9 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"attributeGroup"), iVar9 == 0 ||
         (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar9 == 0)))))) {
      return 0;
    }
    iVar9 = *param_3;
    if (((iVar9 == 0) || (*(int *)(iVar9 + 0x24) == 0)) ||
       ((iVar9 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"attribute"), iVar9 == 0 ||
        (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(*param_3 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar9 == 0)))) {
      iVar9 = *param_3;
      local_34 = 0;
      local_30 = 0;
      if (((param_1 != 0) && (param_2 != 0)) && (iVar9 != 0)) {
        iVar7 = FUN_00076718(iVar9,&DAT_000be67c);
        if (iVar7 == 0) {
          local_64 = "ref";
LAB_0007fd94:
          FUN_00078e9c(param_1,iVar9,local_64);
        }
        else {
          FUN_000787a4(param_1,param_2,iVar7,&local_34,&local_30);
          iVar7 = FUN_0007c3bc(param_1,iVar9,iVar7,local_34);
          if (iVar7 == 0) {
            for (iVar7 = *(int *)(iVar9 + 0x2c); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x18)) {
              if (*(int *)(iVar7 + 0x24) == 0) {
                iVar8 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000be67c);
                if ((iVar8 == 0) &&
                   (iVar8 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000c01d0), iVar8 == 0))
                goto LAB_0007fba6;
              }
              else {
                iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                if (iVar8 != 0) {
LAB_0007fba6:
                  FUN_0007b70c(param_1,iVar7);
                }
              }
            }
            FUN_0007b6e8(param_1,iVar9);
            iVar7 = *(int *)(iVar9 + 0xc);
            if (iVar7 != 0) {
              if (((*(int *)(iVar7 + 0x24) != 0) &&
                  (iVar8 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"annotation"), iVar8 != 0)) &&
                 (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
                FUN_0007b788(param_1,iVar7,0);
                iVar7 = *(int *)(iVar7 + 0x18);
                if (iVar7 == 0) goto LAB_0007fb40;
              }
              FUN_000790e8(param_1,0xbd9,iVar9,iVar7,0,"(annotation?)");
            }
LAB_0007fb40:
            if ((((*(int *)(param_1 + 100) == 0) || (iVar7 = *(int *)(param_1 + 0x78), iVar7 == 0))
                || (**(int **)(iVar7 + 4) != 0x10)) ||
               ((*(int *)(iVar7 + 0x10) != local_30 || (*(int *)(iVar7 + 0x14) != local_34)))) {
              puVar5 = (undefined4 *)FUN_0007759c(param_1,0x10,local_30,local_34);
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[5] = iVar9;
                FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar5);
LAB_0007fbd8:
                if (param_6 != (undefined4 *)0x0) {
                  *param_6 = 1;
                }
                goto LAB_0007f9ac;
              }
            }
            else if (*(int *)(param_1 + 0x7c) == 0) {
              *(undefined4 *)(param_1 + 0x7c) = 1;
              puVar5 = (undefined4 *)FUN_0007759c(param_1);
              if (puVar5 != (undefined4 *)0x0) {
                iVar7 = *(int *)(param_1 + 0x78);
                puVar5[5] = iVar9;
                *(undefined4 **)(iVar7 + 8) = puVar5;
                goto LAB_0007fbd8;
              }
            }
            else {
              local_2c[0] = 0;
              uVar4 = FUN_00076268(local_2c,*(int *)(iVar7 + 0x14));
              FUN_0007bdf8(param_1,0xc09,iVar9,0,
                           "The redefining attribute group definition \'%s\' must not contain more than one reference to the redefined definition"
                           ,uVar4,0);
LAB_0007f95a:
              if (local_2c[0] != 0) {
                (*xmlFree)();
              }
            }
          }
        }
      }
    }
    else {
      iVar9 = *param_3;
      piVar11 = (int *)*param_4;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      if (((param_1 != 0) && (param_2 != 0)) && (iVar9 != 0)) {
        iVar7 = FUN_00076718(iVar9,&DAT_000be67c);
        bVar1 = false;
        if (iVar7 != 0) {
          iVar8 = FUN_000787a4(param_1,param_2,iVar7,&local_34,&local_30);
          if ((iVar8 != 0) || (iVar7 = FUN_0007c3bc(param_1,iVar9,iVar7,local_34), iVar7 != 0))
          goto LAB_0007f794;
          bVar1 = true;
        }
        iVar8 = *(int *)(param_1 + 0x14);
        iVar7 = 2;
        iVar12 = *(int *)(iVar9 + 0x2c);
        local_6c = 0;
        bVar2 = false;
        local_70 = 0;
        local_68 = 0;
        for (; iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
          if (*(int *)(iVar12 + 0x24) == 0) {
            if (bVar1) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000c01d0);
              if (iVar3 == 0) {
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000be67c);
                if (iVar3 == 0) {
LAB_0007f646:
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"use");
                  if (iVar3 == 0) {
                    iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"default");
                    if (iVar3 == 0) {
                      iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8));
                      if (iVar3 == 0) goto LAB_0007f700;
                      if (local_70 != 0) goto LAB_0007f6d0;
                      local_70 = FUN_00077a78(param_1 + 0x50,iVar12);
                      local_6c = 2;
                    }
                    else if (local_70 == 0) {
                      local_70 = FUN_00077a78(param_1 + 0x50,iVar12);
                      local_6c = 1;
                    }
                    else {
LAB_0007f6d0:
                      FUN_00079168(param_1,0xbeb,0,iVar12,"default","fixed");
                    }
                  }
                  else {
                    uVar4 = FUN_00077a78(param_1 + 0x50,iVar12);
                    iVar3 = xmlStrEqual(uVar4,"optional");
                    if (iVar3 == 0) {
                      iVar3 = xmlStrEqual(uVar4,"prohibited");
                      if (iVar3 == 0) {
                        iVar3 = xmlStrEqual(uVar4,"required");
                        if (iVar3 == 0) {
                          FUN_000782a6(param_1,0x6ee,iVar12,0,"(optional | prohibited | required)",
                                       uVar4,0,0);
                        }
                        else {
                          iVar7 = 1;
                        }
                      }
                      else {
                        iVar7 = 0;
                      }
                    }
                    else {
                      iVar7 = 2;
                    }
                  }
                }
              }
              else {
LAB_0007f58a:
                FUN_000787fc(param_1,iVar12);
              }
            }
            else {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"name");
              if (iVar3 == 0) {
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000c01d0);
                if (iVar3 != 0) goto LAB_0007f58a;
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"type");
                if (iVar3 == 0) {
                  iVar3 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"form");
                  if (iVar3 == 0) goto LAB_0007f646;
                  uVar4 = FUN_00077a78(param_1 + 0x50,iVar12);
                  iVar3 = xmlStrEqual(uVar4,"qualified");
                  if (iVar3 == 0) {
                    iVar3 = xmlStrEqual(uVar4,"unqualified");
                    if (iVar3 == 0) {
                      FUN_000782a6(param_1,0xbdd,iVar12,0,"(qualified | unqualified)",uVar4,0,0);
                    }
                  }
                  else {
                    local_68 = *(int *)(param_1 + 0x70);
                  }
                  bVar2 = true;
                }
                else {
                  FUN_000787a4(param_1,param_2,iVar12,&local_34,&local_30);
                }
              }
            }
          }
          else {
            iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar3 != 0) {
LAB_0007f700:
              FUN_0007b70c(param_1,iVar12);
            }
          }
        }
        if ((local_6c == 1) && (iVar7 != 2)) {
          FUN_000782a6(param_1,0xbec,iVar9,0,"(optional | prohibited | required)",0,
                       "The value of the attribute \'use\' must be \'optional\' if the attribute \'default\' is present"
                       ,0);
        }
        if (iVar8 == *(int *)(param_1 + 0x14)) {
          puVar5 = (undefined4 *)0x0;
          if (bVar1) {
            if (iVar7 == 0) {
LAB_0007f7f0:
              iVar8 = *(int *)(iVar9 + 0xc);
              if (iVar7 == 0) {
                if (iVar8 != 0) {
                  if (((*(int *)(iVar8 + 0x24) != 0) &&
                      (iVar7 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation"), iVar7 != 0)) &&
                     (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
                    FUN_0007b788(param_1,iVar8,0);
                    iVar8 = *(int *)(iVar8 + 0x18);
                    if (iVar8 == 0) goto LAB_0007f858;
                  }
                  FUN_000790e8(param_1,0xbd9,iVar9,iVar8,0,"(annotation?)");
                }
LAB_0007f858:
                if (param_5 == 0x10) {
                  pcVar10 =
                  "Skipping attribute use prohibition, since it is pointless inside an <attributeGroup>"
                  ;
                }
                else {
                  if (param_5 != 0xd) {
                    if (!bVar1) {
                      local_30 = local_38;
                      local_34 = local_68;
                    }
                    if (piVar11 != (int *)0x0) {
                      for (iVar7 = 0; iVar7 < piVar11[1]; iVar7 = iVar7 + 1) {
                        piVar6 = *(int **)(*piVar11 + iVar7 * 4);
                        if (((*piVar6 == 0x7d1) && (piVar6[2] == local_30)) &&
                           (piVar6[3] == local_34)) {
                          local_2c[0] = 0;
                          uVar4 = FUN_00076268(local_2c);
                          FUN_00077bd4(param_1,0xc0e,iVar9,
                                       "Skipping duplicate attribute use prohibition \'%s\'",uVar4,0
                                       ,0);
                          goto LAB_0007f95a;
                        }
                      }
                    }
                    puVar5 = (undefined4 *)(*xmlMalloc)(0x14);
                    if (puVar5 != (undefined4 *)0x0) {
                      puVar5[1] = 0;
                      puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      *puVar5 = 0x7d1;
                      FUN_000770b8(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x30,10,puVar5);
                      puVar5[1] = iVar9;
                      puVar5[2] = local_30;
                      puVar5[3] = local_34;
                      if (bVar1) {
                        FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar5);
                      }
                      goto LAB_0007f9ac;
                    }
                    FUN_0007612c(param_1,"allocating attribute use prohibition",0);
                    goto LAB_0007f794;
                  }
                  pcVar10 =
                  "Skipping attribute use prohibition, since it is pointless when extending a type";
                }
                FUN_00077bd4(param_1,0xc0e,iVar9,pcVar10,0,0,0);
              }
              else {
                if (iVar8 == 0) {
LAB_0007fa76:
                  if (puVar5 == (undefined4 *)0x0) goto LAB_0007f794;
                }
                else {
                  if (*(int *)(iVar8 + 0x24) == 0) {
                    if (bVar1) {
LAB_0007fe3c:
                      pcVar10 = "(annotation?)";
                    }
                    else {
LAB_0007fe28:
                      pcVar10 = "(annotation?, simpleType?)";
                    }
                    uVar4 = 0xbd9;
LAB_0007fa70:
                    FUN_000790e8(param_1,uVar4,iVar9,iVar8,0,pcVar10);
                    goto LAB_0007fa76;
                  }
                  iVar7 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation");
                  if ((iVar7 == 0) ||
                     (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
                    if (!bVar1) {
LAB_0007fdd6:
                      if (((*(int *)(iVar8 + 0x24) != 0) &&
                          (iVar7 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"simpleType"), iVar7 != 0)
                          ) && (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                                    "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)
                         ) {
                        iVar7 = puVar5[3];
                        if (*(int *)(iVar7 + 0x18) == 0) {
                          uVar4 = FUN_0007ece0(param_1,param_2,iVar8);
                          *(undefined4 *)(iVar7 + 0x30) = uVar4;
                        }
                        else {
                          FUN_000790e8(param_1,0xbef,iVar9,iVar8,
                                       "The attribute \'type\' and the <simpleType> child are mutually exclusive"
                                       ,0);
                        }
                        iVar8 = *(int *)(iVar8 + 0x18);
                        if (iVar8 == 0) goto LAB_0007f9ac;
                      }
                      goto LAB_0007fe28;
                    }
LAB_0007fa28:
                    if (((*(int *)(iVar8 + 0x24) == 0) ||
                        (iVar7 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"simpleType"), iVar7 == 0))
                       || (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                               "http://www.w3.org/2001/XMLSchema"), iVar7 == 0))
                    goto LAB_0007fe3c;
                    uVar4 = 0xbee;
                    pcVar10 = "(annotation?)";
                    goto LAB_0007fa70;
                  }
                  uVar4 = FUN_0007b788(param_1,iVar8,1);
                  iVar8 = *(int *)(iVar8 + 0x18);
                  puVar5[1] = uVar4;
                  if (bVar1) {
                    if (iVar8 != 0) goto LAB_0007fa28;
                  }
                  else if (iVar8 != 0) goto LAB_0007fdd6;
                }
LAB_0007f9ac:
                if (*param_4 == 0) {
                  iVar9 = FUN_0007707a();
                  *param_4 = iVar9;
                  if (iVar9 == 0) {
                    return 0xffffffff;
                  }
                }
                iVar9 = FUN_000761c8(*param_4,2,puVar5);
                if (iVar9 == -1) {
                  return 0xffffffff;
                }
              }
            }
            else {
              puVar5 = (undefined4 *)FUN_000775fc(param_1,iVar9);
              if (puVar5 != (undefined4 *)0x0) {
                FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,puVar5);
                puVar5[6] = iVar7;
                iVar8 = FUN_0007759c(param_1,0xf,local_30,local_34);
                if (iVar8 != 0) {
                  puVar5[3] = iVar8;
                  if (local_70 != 0) {
                    puVar5[7] = local_70;
                  }
                  if (local_6c == 2) {
                    puVar5[4] = puVar5[4] | 1;
                  }
                  goto LAB_0007f7f0;
                }
              }
            }
          }
          else {
            if ((!bVar2) && (*(int *)(param_2 + 0x18) << 0x1e < 0)) {
              local_68 = *(int *)(param_1 + 0x70);
            }
            iVar8 = xmlStrEqual(local_68,"http://www.w3.org/2001/XMLSchema-instance");
            if (iVar8 != 0) {
              FUN_0007bdf8(param_1,0xbf1,iVar9,0,"The target namespace must not match \'%s\'",
                           "http://www.w3.org/2001/XMLSchema-instance",0);
            }
            local_64 = "name";
            uVar13 = FUN_00076718(iVar9,"name");
            iVar8 = (int)uVar13;
            if (iVar8 == 0) goto LAB_0007fd94;
            uVar4 = xmlSchemaGetBuiltInType(0x16,(int)((ulonglong)uVar13 >> 0x20),"name");
            iVar12 = FUN_0007a9cc(param_1,iVar8,uVar4,&local_38);
            if (iVar12 == 0) {
              iVar12 = xmlStrEqual(local_38,"xmlns");
              if (iVar12 == 0) {
                if (iVar7 == 0) goto LAB_0007f7f0;
                puVar5 = (undefined4 *)FUN_000775fc(param_1,iVar9);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[6] = iVar7;
                  iVar8 = FUN_000770e2(param_1,param_2,local_38,local_68,iVar9,0);
                  if (iVar8 != 0) {
                    if (local_30 != 0) {
                      *(int *)(iVar8 + 0x18) = local_30;
                      *(int *)(iVar8 + 0x1c) = local_34;
                    }
                    puVar5[3] = iVar8;
                    if ((local_70 != 0) && (*(int *)(iVar8 + 0x2c) = local_70, local_6c == 2)) {
                      *(uint *)(iVar8 + 0x3c) = *(uint *)(iVar8 + 0x3c) | 0x200;
                    }
                    goto LAB_0007f7f0;
                  }
                }
              }
              else {
                uVar4 = xmlSchemaGetBuiltInType(0x16);
                FUN_000782a6(param_1,0xbf0,iVar8,uVar4,0,0,
                             "The value of the attribute must not match \'xmlns\'",0);
              }
            }
          }
        }
      }
    }
LAB_0007f794:
    *param_3 = *(int *)(*param_3 + 0x18);
  } while( true );
}
