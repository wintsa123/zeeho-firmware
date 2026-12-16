// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlDocGetRootElement、FUN_0007b6e8、FUN_00076718、FUN_00077a78，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_00086f98，根据条件分支处理。
// 名称：FUN_00086ec8
// 地址：0x86ec8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00086ec8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  char *pcVar14;
  char *local_40;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 0x1c);
  uVar9 = *(undefined4 *)(iVar7 + 0x10);
  uVar10 = *(uint *)(param_2 + 0x18);
  uVar11 = *(undefined4 *)(param_2 + 0x10);
  if (uVar10 != 0) {
    if ((int)(uVar10 << 0x1f) < 0) {
      *(uint *)(param_2 + 0x18) = uVar10 ^ 1;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x1e) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 2;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x1d) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 4;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x1c) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 8;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x1b) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x10;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x1a) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x20;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x19) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x40;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x18) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x80;
    }
    if ((int)(*(uint *)(param_2 + 0x18) << 0x17) < 0) {
      *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) ^ 0x100;
    }
  }
  iVar1 = *(int *)(param_3 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x14);
  *(int *)(param_1 + 0x24) = param_2;
  *(int *)(param_1 + 0x70) = iVar1;
  *(int *)(iVar7 + 0x10) = param_3;
  if ((iVar1 != 0) && (iVar7 = xmlStrEqual(iVar1,"http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
  iVar1 = xmlDocGetRootElement(*(undefined4 *)(param_3 + 0x14));
  iVar12 = *(int *)(param_1 + 0x14);
  iVar7 = FUN_0007b6e8(param_1,iVar1);
  if (iVar7 == -1) {
LAB_00086f98:
    iVar7 = -1;
  }
  else {
    iVar2 = FUN_00076718(iVar1,"targetNamespace");
    if (iVar2 == 0) {
LAB_0008700a:
      iVar2 = FUN_00076718(iVar1,"elementFormDefault");
      if (iVar2 != 0) {
        uVar3 = FUN_00077a78(param_1 + 0x50,iVar2);
        iVar7 = FUN_00077abc(uVar3,param_2 + 0x18,1);
        if (iVar7 == -1) goto LAB_00086f98;
        if (iVar7 != 0) {
          FUN_000782a6(param_1,0x6a9,iVar2,0,"(qualified | unqualified)",uVar3,0,0);
        }
      }
      iVar2 = FUN_00076718(iVar1,"attributeFormDefault");
      if (iVar2 != 0) {
        uVar3 = FUN_00077a78(param_1 + 0x50,iVar2);
        iVar7 = FUN_00077abc(uVar3,param_2 + 0x18,2);
        if (iVar7 == -1) goto LAB_00086f98;
        if (iVar7 != 0) {
          FUN_000782a6(param_1,0x6a5,iVar2,0,"(qualified | unqualified)",uVar3,0,0);
        }
      }
      iVar2 = FUN_00076718(iVar1,"finalDefault");
      if (iVar2 != 0) {
        uVar3 = FUN_00077a78(param_1 + 0x50,iVar2);
        iVar7 = FUN_00077fe4(uVar3,param_2 + 0x18,4,8,0xffffffff,0x10,0x20);
        if (iVar7 == -1) goto LAB_00086f98;
        if (iVar7 != 0) {
          FUN_000782a6(param_1,0xbdd,iVar2,0,
                       "(#all | List of (extension | restriction | list | union))",uVar3,0,0);
        }
      }
      iVar2 = FUN_00076718(iVar1,"blockDefault");
      if (iVar2 != 0) {
        uVar3 = FUN_00077a78(param_1 + 0x50,iVar2);
        iVar7 = FUN_00077fe4(uVar3,param_2 + 0x18,0x40,0x80,0x100,0xffffffff,0xffffffff);
        if (iVar7 == -1) goto LAB_00086f98;
        if (iVar7 != 0) {
          FUN_000782a6(param_1,0xbdd,iVar2,0,
                       "(#all | List of (extension | restriction | substitution))",uVar3,0,0);
        }
      }
    }
    else {
      uVar3 = xmlSchemaGetBuiltInType(0x1d);
      iVar7 = FUN_0007a9cc(param_1,iVar2,uVar3,0);
      if (iVar7 == -1) goto LAB_00086f98;
      if (iVar7 == 0) goto LAB_0008700a;
      *(undefined4 *)(param_1 + 0x6c) = 0xbdd;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar12 != iVar2) {
      iVar7 = *(int *)(param_1 + 0x10);
    }
    if ((iVar7 == 0) && (iVar1 = *(int *)(iVar1 + 0xc), iVar1 != 0)) {
      iVar12 = iVar7;
      do {
        if ((*(int *)(iVar1 + 0x24) == 0) ||
           (((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"include"), iVar6 == 0 ||
             (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) &&
            ((*(int *)(iVar1 + 0x24) == 0 ||
             (((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"import"), iVar6 == 0 ||
               (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) &&
              ((*(int *)(iVar1 + 0x24) == 0 ||
               (((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"redefine"), iVar6 == 0 ||
                 (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) &&
                ((*(int *)(iVar1 + 0x24) == 0 ||
                 ((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar6 == 0 ||
                  (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                       "http://www.w3.org/2001/XMLSchema"), iVar6 == 0))))))))))))))
           )) {
          local_40 =
          "((include | import | redefine | annotation)*, (((simpleType | complexType | group | attributeGroup) | element | attribute | notation), annotation*)*)"
          ;
          goto LAB_00087992;
        }
        if (*(int *)(iVar1 + 0x24) != 0) {
          iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation");
          if ((iVar6 == 0) ||
             (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
            if (*(int *)(iVar1 + 0x24) != 0) {
              iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"import");
              if ((iVar6 == 0) ||
                 (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
                if (*(int *)(iVar1 + 0x24) == 0) goto LAB_000878fe;
                iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"include");
                if ((iVar6 == 0) ||
                   (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
                  if ((*(int *)(iVar1 + 0x24) == 0) ||
                     ((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"redefine"), iVar6 == 0 ||
                      (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                           "http://www.w3.org/2001/XMLSchema"), iVar6 == 0))))
                  goto LAB_000878fe;
                  iVar6 = *(int *)(param_1 + 0x14);
                  uVar3 = 3;
                }
                else {
                  iVar6 = *(int *)(param_1 + 0x14);
                  uVar3 = 2;
                }
                iVar12 = FUN_000869b4(param_1,param_2,iVar1,uVar3);
                if ((iVar12 != 0) && (iVar12 == -1)) goto LAB_00086f98;
                if (*(int *)(param_1 + 0x6c) != 0) break;
                bVar13 = iVar6 == *(int *)(param_1 + 0x14);
              }
              else {
                iVar6 = *(int *)(param_1 + 0x14);
                iVar12 = *(int *)(iVar1 + 0x2c);
                local_34 = 0;
                local_30 = 0;
                local_2c[0] = 0;
                for (; iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x18)) {
                  if (*(int *)(iVar12 + 0x24) == 0) {
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),&DAT_000c01d0);
                    if (((iVar4 == 0) &&
                        (iVar4 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"namespace"), iVar4 == 0))
                       && (iVar4 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"schemaLocation"),
                          iVar4 == 0)) {
LAB_0008719c:
                      FUN_0007b70c(param_1,iVar12);
                    }
                  }
                  else {
                    iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema");
                    if (iVar4 != 0) goto LAB_0008719c;
                  }
                }
                uVar3 = xmlSchemaGetBuiltInType(0x1d);
                iVar12 = FUN_0007a9fe(param_1,iVar1,"namespace",uVar3,&local_34);
                if (iVar12 == 0) {
                  uVar3 = xmlSchemaGetBuiltInType(0x1d);
                  iVar12 = FUN_0007a9fe(param_1,iVar1,"schemaLocation",uVar3,&local_30);
                  if (iVar12 != 0) goto LAB_0008787e;
                  iVar12 = *(int *)(iVar1 + 0xc);
                  if ((iVar12 != 0) &&
                     (((*(int *)(iVar12 + 0x24) == 0 ||
                       (iVar4 = xmlStrEqual(*(undefined4 *)(iVar12 + 8),"annotation"), iVar4 == 0))
                      || ((iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                                               "http://www.w3.org/2001/XMLSchema"), iVar4 == 0 ||
                          (iVar12 = *(int *)(iVar12 + 0x18), iVar12 != 0)))))) {
                    FUN_000790e8(param_1,0xbd9,iVar1,iVar12,0,"(annotation?)");
                  }
                  iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0xc);
                  if (local_34 == 0) {
                    if (iVar12 != 0) goto LAB_0008727a;
                    uVar3 = 0xbf9;
                    pcVar14 =
                    "The attribute \'namespace\' must be existent if the importing schema has no target namespace"
                    ;
LAB_00087256:
                    FUN_0007925c(param_1,uVar3,0,iVar1,pcVar14,iVar12);
                    goto LAB_0008789c;
                  }
                  iVar4 = xmlStrEqual(iVar12);
                  if (iVar4 != 0) {
                    uVar3 = 0xbf8;
                    pcVar14 =
                    "The value of the attribute \'namespace\' must not match the target namespace \'%s\' of the importing schema"
                    ;
                    goto LAB_00087256;
                  }
LAB_0008727a:
                  if (local_30 != 0) {
                    local_30 = FUN_00077cc8(*(undefined4 *)(param_1 + 0x50),local_30,iVar1);
                  }
                  iVar12 = FUN_00082294(param_1,1,local_30,0,0,0,iVar1,iVar12,local_34,local_2c);
                  if (iVar12 != 0) goto LAB_000878a0;
                  if ((local_2c[0] == 0) && (local_30 != 0)) {
                    FUN_00077bd4(param_1,0xc0c,iVar1,
                                 "Failed to locate a schema at location \'%s\'. Skipping the import"
                                 ,local_30,0,0);
                  }
                  if (((local_2c[0] != 0) && (*(int *)(local_2c[0] + 0x14) != 0)) &&
                     (*(int *)(local_2c[0] + 0x20) == 0)) {
                    iVar12 = FUN_00086906(param_1,param_2);
                    goto LAB_000878a0;
                  }
                }
                else {
LAB_0008787e:
                  uVar3 = xmlSchemaGetBuiltInType(0x1d);
                  FUN_000782a6(param_1,0xbdd,iVar1,uVar3,0,local_34,0,0);
LAB_0008789c:
                  iVar12 = *(int *)(param_1 + 0x10);
LAB_000878a0:
                  if (iVar12 == -1) goto LAB_00086f98;
                }
                if (*(int *)(param_1 + 0x6c) != 0) break;
                bVar13 = iVar6 == *(int *)(param_1 + 0x14);
              }
              if (!bVar13) break;
            }
          }
          else {
            uVar3 = FUN_0007b788(param_1,iVar1,1);
            if (*(int *)(param_2 + 0x14) == 0) {
              *(undefined4 *)(param_2 + 0x14) = uVar3;
            }
            else {
              FUN_00076cc8();
            }
          }
        }
LAB_000878fe:
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
LAB_000878b4:
      *(undefined4 *)(param_1 + 0x54) = 0;
      if (iVar2 == *(int *)(param_1 + 0x14)) {
        if (iVar12 != 0) {
          iVar7 = iVar12;
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x10);
      }
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) = uVar9;
  *(undefined4 *)(param_2 + 0x10) = uVar11;
  *(uint *)(param_2 + 0x18) = uVar10;
  return iVar7;
LAB_00087992:
  if (*(int *)(iVar1 + 0x24) == 0) {
LAB_00087a12:
    iVar6 = *(int *)(iVar1 + 0x14);
    iVar4 = iVar1;
    pcVar14 = local_40;
LAB_0008758e:
    FUN_000790e8(param_1,0xbd9,iVar6,iVar4,0,pcVar14);
  }
  else {
    iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"complexType");
    if ((iVar6 != 0) &&
       (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) {
      FUN_00080168(param_1,param_2,iVar1,1);
      goto LAB_000879c6;
    }
    if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00087a12;
    iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"simpleType");
    if ((iVar6 != 0) &&
       (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) {
      FUN_0007ece0(param_1,param_2,iVar1,1);
      goto LAB_000879c6;
    }
    if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00087a12;
    iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"element");
    if ((iVar6 != 0) &&
       (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) {
      FUN_000809f4(param_1,param_2,iVar1,0,1);
      goto LAB_000879c6;
    }
    if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00087a12;
    iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"attribute");
    if ((iVar6 == 0) ||
       (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
      if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00087a12;
      iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"attributeGroup");
      if ((iVar6 == 0) ||
         (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
        if (*(int *)(iVar1 + 0x24) == 0) goto LAB_00087a12;
        iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"group");
        if ((iVar6 == 0) ||
           (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
          if ((*(int *)(iVar1 + 0x24) == 0) ||
             ((iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"notation"), iVar6 == 0 ||
              (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                                   "http://www.w3.org/2001/XMLSchema"), iVar6 == 0))))
          goto LAB_00087a12;
          iVar6 = FUN_00077c8c(param_1 + 0x50,iVar1,"name");
          if (iVar6 == 0) {
            FUN_00076a54(param_1,iVar1,0x6bb,"Notation has no name\n",0,0);
          }
          else {
            uVar3 = *(undefined4 *)(param_1 + 0x70);
            puVar5 = (undefined4 *)(*xmlMalloc)(0x14);
            if (puVar5 == (undefined4 *)0x0) {
              FUN_0007612c(param_1,"add annotation",0);
            }
            else {
              *(undefined8 *)(puVar5 + 2) = 0;
              *(undefined8 *)(puVar5 + 3) = 0;
              puVar5[4] = uVar3;
              iVar4 = *(int *)(param_1 + 0x1c);
              *puVar5 = 0x12;
              puVar5[1] = iVar6;
              FUN_000770b8(*(int *)(iVar4 + 0x10) + 0x2c,5,puVar5);
              FUN_0007b6e8(param_1,iVar1);
              iVar4 = *(int *)(iVar1 + 0xc);
              if (iVar4 != 0) {
                if (((*(int *)(iVar4 + 0x24) != 0) &&
                    (iVar6 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar6 != 0)) &&
                   (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) {
                  uVar3 = FUN_0007b788(param_1,iVar4,1);
                  iVar4 = *(int *)(iVar4 + 0x18);
                  puVar5[2] = uVar3;
                  if (iVar4 == 0) goto LAB_000879c6;
                }
                pcVar14 = "(annotation?)";
                goto LAB_0008758c;
              }
            }
          }
        }
        else {
          FUN_00081d40(param_1,param_2,iVar1);
        }
      }
      else {
        FUN_0007ff40(param_1,param_2,iVar1);
      }
    }
    else {
      iVar6 = FUN_00076718(iVar1,"name");
      if (iVar6 == 0) {
        FUN_00078e9c(param_1,iVar1,"name");
      }
      else {
        uVar3 = xmlSchemaGetBuiltInType(0x16);
        iVar4 = FUN_0007a9cc(param_1,iVar6,uVar3,local_2c);
        if (iVar4 == 0) {
          iVar4 = xmlStrEqual(local_2c[0],"xmlns");
          if (iVar4 == 0) {
            iVar6 = xmlStrEqual(*(undefined4 *)(param_1 + 0x70),
                                "http://www.w3.org/2001/XMLSchema-instance");
            if (iVar6 != 0) {
              FUN_0007bdf8(param_1,0xbf1,iVar1,0,"The target namespace must not match \'%s\'",
                           "http://www.w3.org/2001/XMLSchema-instance",0);
            }
            iVar6 = FUN_000770e2(param_1,param_2,local_2c[0],*(undefined4 *)(param_1 + 0x70),iVar1,1
                                );
            if (iVar6 != 0) {
              iVar4 = *(int *)(iVar1 + 0x2c);
              *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 1;
              for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
                if (*(int *)(iVar4 + 0x24) == 0) {
                  iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000c01d0);
                  if (((iVar8 == 0) &&
                      (iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"default"), iVar8 == 0)) &&
                     ((iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"fixed"), iVar8 == 0 &&
                      ((iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"name"), iVar8 == 0 &&
                       (iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"type"), iVar8 == 0)))))) {
LAB_000875e8:
                    FUN_0007b70c(param_1,iVar4);
                  }
                }
                else {
                  iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema");
                  if (iVar8 != 0) goto LAB_000875e8;
                }
              }
              FUN_000787ce(param_1,param_2,iVar1,"type",iVar6 + 0x1c,iVar6 + 0x18);
              FUN_0007b6e8(param_1,iVar1);
              iVar4 = FUN_00077c8c(param_1 + 0x50,iVar1,"fixed");
              *(int *)(iVar6 + 0x2c) = iVar4;
              if (iVar4 != 0) {
                *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x200;
              }
              iVar4 = FUN_00076718(iVar1,"default");
              if (iVar4 != 0) {
                iVar8 = *(int *)(iVar6 + 0x3c) << 0x16;
                if (iVar8 < 0) {
                  FUN_00079168(param_1,0xbeb,iVar6,iVar4,"default","fixed");
                }
                else {
                  uVar3 = FUN_00077a78(param_1 + 0x50,iVar4,iVar8,iVar4);
                  *(undefined4 *)(iVar6 + 0x2c) = uVar3;
                }
              }
              iVar4 = *(int *)(iVar1 + 0xc);
              if (iVar4 != 0) {
                if (((*(int *)(iVar4 + 0x24) != 0) &&
                    (iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar8 != 0)) &&
                   (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
                  uVar3 = FUN_0007b788(param_1,iVar4,1);
                  iVar4 = *(int *)(iVar4 + 0x18);
                  *(undefined4 *)(iVar6 + 0x20) = uVar3;
                  if (iVar4 == 0) goto LAB_000879c6;
                }
                if (((*(int *)(iVar4 + 0x24) != 0) &&
                    (iVar8 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"simpleType"), iVar8 != 0)) &&
                   (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
                  if (*(int *)(iVar6 + 0x18) == 0) {
                    uVar3 = FUN_0007ece0(param_1,param_2,iVar4);
                    *(undefined4 *)(iVar6 + 0x30) = uVar3;
                  }
                  else {
                    FUN_000790e8(param_1,0xbef,iVar1,iVar4,
                                 "The attribute \'type\' and the <simpleType> child are mutually exclusive"
                                 ,0);
                  }
                  iVar4 = *(int *)(iVar4 + 0x18);
                  if (iVar4 == 0) goto LAB_000879c6;
                }
                pcVar14 = "(annotation?, simpleType?)";
LAB_0008758c:
                iVar6 = iVar1;
                goto LAB_0008758e;
              }
            }
          }
          else {
            uVar3 = xmlSchemaGetBuiltInType(0x16);
            FUN_000782a6(param_1,0xbf0,iVar6,uVar3,0,0,
                         "The value of the attribute must not match \'xmlns\'",0);
          }
        }
      }
    }
  }
LAB_000879c6:
  iVar1 = *(int *)(iVar1 + 0x18);
  while( true ) {
    if (iVar1 == 0) goto LAB_000878b4;
    if (((*(int *)(iVar1 + 0x24) == 0) ||
        (iVar6 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"annotation"), iVar6 == 0)) ||
       (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) break;
    uVar3 = FUN_0007b788(param_1,iVar1,1);
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_2 + 0x14) = uVar3;
    }
    else {
      FUN_00076cc8();
    }
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  goto LAB_00087992;
}
