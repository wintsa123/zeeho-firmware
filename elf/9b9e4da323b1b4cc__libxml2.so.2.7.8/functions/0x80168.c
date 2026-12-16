// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000772ec、FUN_00076718、FUN_00078e9c、xmlSchemaGetBuiltInType、FUN_0007a9cc，使用字符串 "name"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_00080168
// 地址：0x80168
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00080168(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_3 == 0) {
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x54);
  if (param_4 == 0) {
    puVar4 = (undefined4 *)
             FUN_000772ec(param_1,param_2,5,0,*(undefined4 *)(param_1 + 0x70),param_3,0);
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    local_2c[0] = puVar4[2];
    puVar4[9] = param_3;
    *puVar4 = 5;
  }
  else {
    iVar2 = FUN_00076718(param_3,"name");
    if (iVar2 == 0) {
      FUN_00078e9c(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar3 = xmlSchemaGetBuiltInType(0x16);
    iVar2 = FUN_0007a9cc(param_1,iVar2,uVar3,local_2c);
    if (iVar2 != 0) {
      return (undefined4 *)0x0;
    }
    puVar4 = (undefined4 *)
             FUN_000772ec(param_1,param_2,5,local_2c[0],*(undefined4 *)(param_1 + 0x70),param_3,1);
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar4 = 5;
    puVar4[9] = param_3;
    puVar4[0xc] = puVar4[0xc] | 8;
  }
  iVar2 = 0;
  iVar8 = *(int *)(param_3 + 0x2c);
  iVar9 = 0;
  puVar4[0x1c] = *(undefined4 *)(param_1 + 0x70);
  for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
    if (*(int *)(iVar8 + 0x24) == 0) {
      iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
      if (iVar5 == 0) {
        iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"mixed");
        if (iVar5 == 0) {
          if (param_4 == 0) goto LAB_0008032a;
          iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"name");
          if (iVar5 == 0) {
            iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"abstract");
            if (iVar5 == 0) {
              iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"final");
              if (iVar5 == 0) {
                iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"block");
                if (iVar5 == 0) goto LAB_0008032a;
                uVar3 = FUN_00077a78(param_1 + 0x50);
                iVar5 = FUN_00077fe4(uVar3,puVar4 + 0xc,0x40000,0x80000,0xffffffff,0xffffffff,
                                     0xffffffff);
                if (iVar5 != 0) {
                  pcVar10 = "(#all | List of (extension | restriction)) ";
                  goto LAB_000802c2;
                }
                iVar2 = param_4;
              }
              else {
                uVar3 = FUN_00077a78(param_1 + 0x50,iVar8);
                iVar5 = FUN_00077fe4(uVar3,puVar4 + 0xc,0x200,0x400,0xffffffff,0xffffffff,0xffffffff
                                    );
                if (iVar5 == 0) {
                  iVar9 = param_4;
                }
                else {
                  pcVar10 = "(#all | List of (extension | restriction))";
LAB_000802c2:
                  FUN_000782a6(param_1,0xbdd,iVar8,0,pcVar10,uVar3,0,0);
                }
              }
            }
            else {
              iVar5 = FUN_000788b8(param_1,iVar8);
              if (iVar5 != 0) {
                uVar7 = puVar4[0xc] | 0x100000;
                goto LAB_0008023a;
              }
            }
          }
        }
        else {
          iVar5 = FUN_000788b8(param_1,iVar8);
          if (iVar5 != 0) {
            uVar7 = puVar4[0xc] | 1;
LAB_0008023a:
            puVar4[0xc] = uVar7;
          }
        }
      }
      else {
        FUN_0007b6e8(param_1,param_3);
      }
    }
    else {
      iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar5 != 0) {
LAB_0008032a:
        FUN_0007b70c(param_1,iVar8);
      }
    }
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 << 0x18 < 0) {
      puVar4[0xc] = puVar4[0xc] | 0x80000;
    }
    if (iVar2 << 0x19 < 0) {
      puVar4[0xc] = puVar4[0xc] | 0x40000;
    }
  }
  if (iVar9 == 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    if (iVar2 << 0x1c < 0) {
      puVar4[0xc] = puVar4[0xc] | 0x400;
    }
    if (iVar2 << 0x1d < 0) {
      puVar4[0xc] = puVar4[0xc] | 0x200;
    }
  }
  local_30 = *(int *)(param_3 + 0xc);
  if ((((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
      (iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"annotation"), iVar2 != 0)) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
    uVar3 = FUN_0007b788(param_1,local_30,1);
    local_30 = *(int *)(local_30 + 0x18);
    puVar4[6] = uVar3;
  }
  *(undefined4 **)(param_1 + 0x54) = puVar4;
  if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"simpleContent"), iVar2 != 0)) {
    iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                        "http://www.w3.org/2001/XMLSchema");
    iVar2 = local_30;
    if (iVar9 == 0) goto LAB_00080444;
    if ((int)(puVar4[0xc] << 0x1f) < 0) {
      puVar4[0xc] = puVar4[0xc] ^ 1;
    }
    if (local_30 == 0) {
      bVar1 = false;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x54);
      iVar8 = *(int *)(local_30 + 0x2c);
      *(undefined4 *)(iVar9 + 0x34) = 4;
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        if (*(int *)(iVar8 + 0x24) == 0) {
          iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
          if (iVar5 == 0) goto LAB_00080350;
        }
        else {
          iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar5 != 0) {
LAB_00080350:
            FUN_0007b70c(param_1,iVar8);
          }
        }
      }
      FUN_0007b6e8(param_1,iVar2);
      iVar8 = *(int *)(iVar2 + 0xc);
      if (iVar8 != 0) {
        if (((*(int *)(iVar8 + 0x24) != 0) &&
            (iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation"), iVar5 != 0)) &&
           (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
          uVar3 = FUN_0007b788(param_1,iVar8,1);
          FUN_00079274(iVar9,uVar3);
          iVar8 = *(int *)(iVar8 + 0x18);
          if (iVar8 == 0) goto LAB_0008036c;
        }
        if (*(int *)(iVar8 + 0x24) == 0) {
LAB_00080926:
          bVar1 = false;
        }
        else {
          iVar9 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"restriction");
          if ((iVar9 == 0) ||
             (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar9 == 0)) {
            if (*(int *)(iVar8 + 0x24) == 0) goto LAB_00080926;
            iVar9 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"extension");
            bVar1 = false;
            if (iVar9 != 0) {
              iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema");
              bVar1 = false;
              if (iVar9 != 0) {
                FUN_00081a84(param_1,param_2,iVar8,9);
                goto LAB_000803ce;
              }
            }
          }
          else {
            FUN_0007e14c(param_1,param_2,iVar8,9);
LAB_000803ce:
            iVar8 = *(int *)(iVar8 + 0x18);
            bVar1 = true;
            if (iVar8 == 0) goto LAB_000803f4;
          }
        }
        goto LAB_000803e6;
      }
LAB_0008036c:
      FUN_000790e8(param_1,0xbda,iVar2,0,0,"(annotation?, (restriction | extension))");
LAB_0008038e:
      FUN_000790e8(param_1,0xbda,iVar2,0,0,"(annotation?, (restriction | extension))");
      bVar1 = false;
    }
LAB_000803f4:
    local_30 = *(int *)(local_30 + 0x18);
    goto LAB_000803fa;
  }
LAB_00080444:
  if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"complexContent"), iVar2 != 0)) {
    iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                        "http://www.w3.org/2001/XMLSchema");
    iVar2 = local_30;
    if (iVar9 != 0) {
      puVar4[0xd] = 1;
      if (local_30 == 0) {
        bVar1 = false;
        goto LAB_000803f4;
      }
      iVar9 = *(int *)(param_1 + 0x54);
      for (iVar8 = *(int *)(local_30 + 0x2c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        if (*(int *)(iVar8 + 0x24) == 0) {
          iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),&DAT_000c01d0);
          if ((iVar5 == 0) && (iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"mixed"), iVar5 == 0))
          goto LAB_0008054a;
        }
        else {
          iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar5 != 0) {
LAB_0008054a:
            FUN_0007b70c(param_1,iVar8);
          }
        }
      }
      FUN_0007b6e8(param_1,iVar2);
      iVar8 = FUN_00078604(param_1,iVar2,"mixed");
      if ((iVar8 != 0) && (-1 < (int)(*(uint *)(iVar9 + 0x30) << 0x1f))) {
        *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) | 1;
      }
      iVar8 = *(int *)(iVar2 + 0xc);
      if (iVar8 == 0) {
LAB_00080566:
        FUN_000790e8(param_1,0xbda,iVar2,0,0,"(annotation?, (restriction | extension))");
        goto LAB_0008038e;
      }
      if (((*(int *)(iVar8 + 0x24) != 0) &&
          (iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"annotation"), iVar5 != 0)) &&
         (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
        uVar3 = FUN_0007b788(param_1,iVar8,1);
        FUN_00079274(iVar9,uVar3);
        iVar8 = *(int *)(iVar8 + 0x18);
        if (iVar8 == 0) goto LAB_00080566;
      }
      if (*(int *)(iVar8 + 0x24) == 0) {
LAB_00080528:
        bVar1 = false;
      }
      else {
        iVar9 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"restriction");
        if ((iVar9 == 0) ||
           (iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar9 == 0)) {
          if (*(int *)(iVar8 + 0x24) == 0) goto LAB_00080528;
          iVar9 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"extension");
          bVar1 = false;
          if (iVar9 != 0) {
            iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            bVar1 = false;
            if (iVar9 != 0) {
              FUN_00081a84(param_1,param_2,iVar8,10);
              goto LAB_000805be;
            }
          }
        }
        else {
          FUN_0007e14c(param_1,param_2,iVar8,10);
LAB_000805be:
          iVar8 = *(int *)(iVar8 + 0x18);
          bVar1 = true;
          if (iVar8 == 0) goto LAB_000803f4;
        }
      }
LAB_000803e6:
      FUN_000790e8(param_1,0xbd9,iVar2,iVar8,0,"(annotation?, (restriction | extension))");
      goto LAB_000803f4;
    }
  }
  uVar3 = xmlSchemaGetBuiltInType(0x2d);
  puVar4[0xc] = puVar4[0xc] | 4;
  puVar4[0x10] = uVar3;
  if ((((local_30 == 0) || (*(int *)(local_30 + 0x24) == 0)) ||
      (iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),&DAT_000b462c), iVar2 == 0)) ||
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)) {
    if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
       ((iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"choice"), iVar2 != 0 &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)))) {
      uVar3 = 7;
      goto LAB_0008061e;
    }
    if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
       ((iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"sequence"), iVar2 != 0 &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                             "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)))) {
      uVar3 = 6;
      goto LAB_0008061e;
    }
    if ((((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
        (iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"group"), iVar2 != 0)) &&
       (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar2 != 0)) {
      uVar3 = FUN_0007c448(param_1,param_2,local_30);
      goto LAB_00080628;
    }
  }
  else {
    uVar3 = 8;
LAB_0008061e:
    uVar3 = FUN_00081330(param_1,param_2,local_30,uVar3,1);
LAB_00080628:
    puVar4[7] = uVar3;
    local_30 = *(int *)(local_30 + 0x18);
  }
  iVar2 = FUN_0007f534(param_1,param_2,&local_30,puVar4 + 0x1d,0xc,0);
  if (iVar2 == -1) {
    return (undefined4 *)0x0;
  }
  if (((local_30 == 0) || (*(int *)(local_30 + 0x24) == 0)) ||
     ((iVar2 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"anyAttribute"), iVar2 == 0 ||
      (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                           "http://www.w3.org/2001/XMLSchema"), iVar2 == 0)))) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    uVar3 = FUN_0007ba04(param_1,param_2,local_30);
    local_30 = *(int *)(local_30 + 0x18);
    puVar4[0x15] = uVar3;
  }
LAB_000803fa:
  if (local_30 != 0) {
    FUN_000790e8(param_1,0xbd9,param_3,local_30,0,
                 "(annotation?, (simpleContent | complexContent | ((group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?))))"
                );
  }
  if (((param_4 != 0) && (*(int *)(param_1 + 100) != 0)) && (!bVar1)) {
    FUN_0007925c(param_1,0xc09,0,param_3,
                 "This is a redefinition, thus the <complexType> must have a <restriction> or <extension> grand-child"
                 ,0);
  }
  *(undefined4 *)(param_1 + 0x54) = uVar6;
  return puVar4;
}
