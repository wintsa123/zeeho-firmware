// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000772ec、xmlStrEqual、FUN_0007b70c、FUN_00076718、FUN_00078e9c，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_0007ece0
// 地址：0x7ece0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007ece0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  int iVar15;
  char *pcVar16;
  undefined4 *local_50;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  local_34 = 0;
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_4 == 0) {
    puVar6 = (undefined4 *)
             FUN_000772ec(param_1,param_2,4,0,*(undefined4 *)(param_1 + 0x70),param_3,0);
    if (puVar6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar4 = *(int *)(param_3 + 0x2c);
    *puVar6 = 4;
    puVar6[0xd] = 4;
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000c01d0);
        if (iVar7 == 0) goto LAB_0007ee1a;
      }
      else {
        iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar7 != 0) {
LAB_0007ee1a:
          FUN_0007b70c(param_1,iVar4);
        }
      }
    }
  }
  else {
    iVar4 = FUN_00076718(param_3,"name");
    if (iVar4 == 0) {
      FUN_00078e9c(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar5 = xmlSchemaGetBuiltInType(0x16);
    iVar4 = FUN_0007a9cc(param_1,iVar4,uVar5,&local_34);
    if (iVar4 != 0) {
      return (undefined4 *)0x0;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      if (*(int *)(param_1 + 100) != 0) {
        FUN_0007925c(param_1,0xc09,0,param_3,
                     "Redefinition of built-in simple types is not supported",0);
        return (undefined4 *)0x0;
      }
      puVar6 = (undefined4 *)xmlSchemaGetPredefinedType(local_34,"http://www.w3.org/2001/XMLSchema")
      ;
      if (puVar6 != (undefined4 *)0x0) {
        return puVar6;
      }
    }
    puVar6 = (undefined4 *)
             FUN_000772ec(param_1,param_2,4,local_34,*(undefined4 *)(param_1 + 0x70),param_3,1);
    if (puVar6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar4 = *(int *)(param_3 + 0x2c);
    *puVar6 = 4;
    puVar6[0xd] = 4;
    puVar6[0xc] = puVar6[0xc] | 8;
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
      if (*(int *)(iVar4 + 0x24) == 0) {
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),&DAT_000c01d0);
        if (((iVar7 == 0) && (iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"name"), iVar7 == 0))
           && (iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"final"), iVar7 == 0))
        goto LAB_0007ee5c;
      }
      else {
        iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar7 != 0) {
LAB_0007ee5c:
          FUN_0007b70c(param_1,iVar4);
        }
      }
    }
    iVar4 = FUN_00076718(param_3,"final");
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_2 + 0x18);
      if (iVar4 << 0x1c < 0) {
        puVar6[0xc] = puVar6[0xc] | 0x400;
      }
      if (iVar4 << 0x1b < 0) {
        puVar6[0xc] = puVar6[0xc] | 0x800;
      }
      if (iVar4 << 0x1a < 0) {
        puVar6[0xc] = puVar6[0xc] | 0x1000;
      }
    }
    else {
      local_34 = FUN_00077c8c(param_1 + 0x50,param_3,"final");
      iVar7 = FUN_00077fe4(local_34,puVar6 + 0xc,0xffffffff,0x400,0xffffffff,0x800,0x1000);
      if (iVar7 != 0) {
        FUN_000782a6(param_1,0xbdd,iVar4,0,"(#all | List of (list | union | restriction)",local_34,0
                     ,0);
      }
    }
  }
  puVar6[0x1c] = *(undefined4 *)(param_1 + 0x70);
  FUN_0007b6e8(param_1,param_3);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  iVar4 = *(int *)(param_3 + 0xc);
  *(undefined4 **)(param_1 + 0x54) = puVar6;
  if (iVar4 == 0) {
LAB_0007f416:
    bVar2 = false;
    uVar13 = 0xbda;
    iVar4 = 0;
  }
  else {
    if (((*(int *)(iVar4 + 0x24) != 0) &&
        (iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"annotation"), iVar7 != 0)) &&
       (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
      uVar13 = FUN_0007b788(param_1,iVar4,1);
      iVar4 = *(int *)(iVar4 + 0x18);
      puVar6[6] = uVar13;
      if (iVar4 == 0) goto LAB_0007f416;
    }
    if (*(int *)(iVar4 + 0x24) == 0) {
LAB_0007f530:
      bVar2 = false;
      goto LAB_0007ef3a;
    }
    iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"restriction");
    if ((iVar7 == 0) ||
       (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
      if (*(int *)(iVar4 + 0x24) == 0) goto LAB_0007f530;
      iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"list");
      if ((iVar7 != 0) &&
         (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
        iVar7 = *(int *)(param_1 + 0x54);
        *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) | 0x40;
        uVar13 = xmlSchemaGetBuiltInType(0x2e);
        iVar15 = *(int *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar7 + 0x40) = uVar13;
        for (; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x18)) {
          if (*(int *)(iVar15 + 0x24) == 0) {
            iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),&DAT_000c01d0);
            if ((iVar8 == 0) &&
               (iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"itemType"), iVar8 == 0))
            goto LAB_0007f0ee;
          }
          else {
            iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar8 != 0) {
LAB_0007f0ee:
              FUN_0007b70c(param_1,iVar15);
            }
          }
        }
        FUN_0007b6e8(param_1,iVar4);
        FUN_000787ce(param_1,param_2,iVar4,"itemType",iVar7 + 0x3c,iVar7 + 0x38);
        iVar15 = *(int *)(iVar4 + 0xc);
        if (iVar15 == 0) {
LAB_0007f118:
          iVar15 = 0;
LAB_0007f11c:
          if (*(int *)(iVar7 + 0x38) == 0) {
            FUN_0007925c(param_1,3000,0,iVar4,
                         "Either the attribute \'itemType\' or the <simpleType> child must be present"
                         ,0);
            goto LAB_0007f074;
          }
          if (iVar15 != 0) goto LAB_0007f07a;
        }
        else {
          if (((*(int *)(iVar15 + 0x24) != 0) &&
              (iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"annotation"), iVar8 != 0)) &&
             (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar8 != 0)) {
            uVar13 = FUN_0007b788(param_1,iVar15,1);
            FUN_00079274(iVar7,uVar13);
            iVar15 = *(int *)(iVar15 + 0x18);
            if (iVar15 == 0) goto LAB_0007f118;
          }
          if (((*(int *)(iVar15 + 0x24) == 0) ||
              (iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"simpleType"), iVar8 == 0)) ||
             (iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar8 == 0))
          goto LAB_0007f11c;
          if (*(int *)(iVar7 + 0x38) == 0) {
            uVar13 = FUN_0007ece0(param_1,param_2,iVar15);
            *(undefined4 *)(iVar7 + 0x1c) = uVar13;
          }
          else {
            FUN_0007925c(param_1,3000,0,iVar4,
                         "The attribute \'itemType\' and the <simpleType> child are mutually exclusive"
                         ,0);
          }
          iVar15 = *(int *)(iVar15 + 0x18);
LAB_0007f074:
          if (iVar15 != 0) {
LAB_0007f07a:
            FUN_000790e8(param_1,0xbd9,iVar4,iVar15,0,"(annotation?, simpleType?)");
          }
          if (((*(int *)(iVar7 + 0x38) == 0) && (*(int *)(iVar7 + 0x1c) == 0)) &&
             (iVar7 = FUN_00076718(iVar4,"itemType"), iVar7 == 0)) {
            uVar13 = 3000;
            pcVar16 = "Either the attribute \'itemType\' or the <simpleType> child must be present";
            goto LAB_0007f0c8;
          }
        }
LAB_0007f244:
        iVar4 = *(int *)(iVar4 + 0x18);
        bVar2 = false;
        goto LAB_0007ef34;
      }
      bVar2 = false;
      if (*(int *)(iVar4 + 0x24) != 0) {
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar4 + 8),"union");
        bVar2 = false;
        if (iVar7 != 0) {
          iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar4 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          bVar2 = false;
          if (iVar7 == 0) goto LAB_0007ef3a;
          iVar7 = *(int *)(param_1 + 0x54);
          *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) | 0x80;
          uVar13 = xmlSchemaGetBuiltInType(0x2e);
          iVar15 = *(int *)(iVar4 + 0x2c);
          *(undefined4 *)(iVar7 + 0x40) = uVar13;
          for (; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x18)) {
            if (*(int *)(iVar15 + 0x24) == 0) {
              iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),&DAT_000c01d0);
              if ((iVar8 == 0) &&
                 (iVar8 = xmlStrEqual(*(undefined4 *)(iVar15 + 8),"memberTypes"), iVar8 == 0))
              goto LAB_0007f268;
            }
            else {
              iVar8 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar15 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              if (iVar8 != 0) {
LAB_0007f268:
                FUN_0007b70c(param_1,iVar15);
              }
            }
          }
          FUN_0007b6e8(param_1,iVar4);
          iVar15 = FUN_00076718(iVar4,"memberTypes");
          if (iVar15 != 0) {
            pbVar9 = (byte *)FUN_00077a78(param_1 + 0x50,iVar15);
            *(byte **)(iVar7 + 0x38) = pbVar9;
            local_50 = (undefined4 *)0x0;
            do {
              while (((byte)(*pbVar9 - 9) < 0x18 &&
                     ((int)((0x800013U >> (uint)(byte)(*pbVar9 - 9)) << 0x1f) < 0))) {
                pbVar9 = pbVar9 + 1;
              }
              pbVar3 = pbVar9;
              do {
                pbVar14 = pbVar3;
                bVar1 = *pbVar14;
                if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
                pbVar3 = pbVar14 + 1;
              } while (bVar1 != 0xd);
              if (pbVar9 == pbVar14) break;
              iVar8 = xmlStrndup(pbVar9,(int)pbVar14 - (int)pbVar9);
              iVar10 = FUN_00078694(param_1,param_2 + 0x18,iVar15,iVar8,auStack_2c,&local_30);
              if (iVar10 == 0) {
                puVar11 = (undefined4 *)(*xmlMalloc)(8);
                if (puVar11 == (undefined4 *)0x0) {
                  FUN_0007612c(param_1,"xmlSchemaParseUnion, allocating a type link",0);
                  goto LAB_0007f244;
                }
                *puVar11 = 0;
                puVar11[1] = 0;
                if (local_50 == (undefined4 *)0x0) {
                  *(undefined4 **)(iVar7 + 0x5c) = puVar11;
                }
                else {
                  *local_50 = puVar11;
                }
                iVar10 = FUN_0007759c(param_1,4,local_30,auStack_2c[0]);
                if (iVar10 == 0) {
                  if (iVar8 != 0) {
                    (*xmlFree)(iVar8);
                  }
                  goto LAB_0007f244;
                }
                puVar11[1] = iVar10;
                local_50 = puVar11;
              }
              if (iVar8 != 0) {
                (*xmlFree)(iVar8);
              }
              pbVar9 = pbVar14;
            } while (*pbVar14 != 0);
          }
          iVar8 = *(int *)(iVar4 + 0xc);
          if (iVar8 != 0) {
            if (((*(int *)(iVar8 + 0x24) != 0) &&
                (iVar10 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation"), iVar10 != 0)) &&
               (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar10 != 0)) {
              uVar13 = FUN_0007b788(param_1,iVar8,1);
              FUN_00079274(iVar7,uVar13);
              iVar8 = *(int *)(iVar8 + 0x18);
              if (iVar8 == 0) goto LAB_0007f39c;
            }
            if (((*(int *)(iVar8 + 0x24) == 0) ||
                (iVar10 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"simpleType"), iVar10 == 0)) ||
               (iVar10 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                     "http://www.w3.org/2001/XMLSchema"), iVar10 == 0)) {
LAB_0007f35e:
              FUN_000790e8(param_1,0xbd9,iVar4,iVar8,0,"(annotation?, simpleType*)");
            }
            else {
              iVar10 = 0;
              do {
                if (((*(int *)(iVar8 + 0x24) == 0) ||
                    (iVar12 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"simpleType"), iVar12 == 0)) ||
                   (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar12 == 0))
                goto LAB_0007f35e;
                iVar12 = FUN_0007ece0(param_1,param_2,iVar8,0);
                if (iVar12 != 0) {
                  if (iVar10 == 0) {
                    *(int *)(iVar7 + 0x1c) = iVar12;
                  }
                  else {
                    *(int *)(iVar10 + 4) = iVar12;
                  }
                  *(undefined4 *)(iVar12 + 4) = 0;
                  iVar10 = iVar12;
                }
                iVar8 = *(int *)(iVar8 + 0x18);
              } while (iVar8 != 0);
            }
          }
LAB_0007f39c:
          if ((iVar15 != 0) || (*(int *)(iVar7 + 0x1c) != 0)) goto LAB_0007f244;
          uVar13 = 0xbbf;
          pcVar16 =
          "Either the attribute \'memberTypes\' or at least one <simpleType> child must be present";
LAB_0007f0c8:
          FUN_0007925c(param_1,uVar13,0,iVar4,pcVar16,0);
          goto LAB_0007f244;
        }
      }
    }
    else {
      FUN_0007e14c(param_1,param_2,iVar4,4);
      iVar4 = *(int *)(iVar4 + 0x18);
      bVar2 = true;
LAB_0007ef34:
      if (iVar4 == 0) goto LAB_0007f42e;
    }
LAB_0007ef3a:
    uVar13 = 0xbd9;
  }
  FUN_000790e8(param_1,uVar13,param_3,iVar4,0,"(annotation?, (restriction | list | union))");
LAB_0007f42e:
  if (((param_4 != 0) && (*(int *)(param_1 + 100) != 0)) && (!bVar2)) {
    FUN_0007925c(param_1,0xc09,0,param_3,
                 "This is a redefinition, thus the <simpleType> must have a <restriction> child",0);
  }
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  return puVar6;
}
