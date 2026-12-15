// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bde0、FUN_0008aaa4、FUN_00090578、xmlSchemaGetBuiltInType、FUN_0008fc5c，使用字符串 "name"，并访问全局量 LAB_00096716，根据条件分支处理。
// 名称：FUN_00096424
// 地址：0x96424
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00096424(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int local_40;
  int local_3c;
  uint local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  if (param_4 == 0) {
    puVar1 = (undefined4 *)
             FUN_0008bde0(param_1,param_2,5,0,*(undefined4 *)(param_1 + 0x70),param_3,0);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    local_2c[0] = puVar1[2];
    puVar1[9] = param_3;
    *puVar1 = 5;
  }
  else {
    iVar7 = FUN_0008aaa4(param_3,"name");
    if (iVar7 == 0) {
      FUN_00090578(param_1,param_3,"name");
      return (undefined4 *)0x0;
    }
    uVar3 = xmlSchemaGetBuiltInType(0x16);
    iVar7 = FUN_0008fc5c(param_1,iVar7,uVar3,local_2c);
    if (iVar7 != 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)
             FUN_0008bde0(param_1,param_2,5,local_2c[0],*(undefined4 *)(param_1 + 0x70),param_3,1);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1[9] = param_3;
    *puVar1 = 5;
    puVar1[0xc] = puVar1[0xc] | 8;
  }
  iVar7 = *(int *)(param_3 + 0x2c);
  puVar1[0x1c] = *(undefined4 *)(param_1 + 0x70);
  if (iVar7 == 0) {
    local_40 = 0;
LAB_00096716:
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 << 0x18 < 0) {
      puVar1[0xc] = puVar1[0xc] | 0x80000;
    }
    if (iVar7 << 0x19 < 0) {
      puVar1[0xc] = puVar1[0xc] | 0x40000;
    }
  }
  else {
    local_3c = 0;
    local_40 = 0;
    do {
      while (*(int *)(iVar7 + 0x24) != 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar7 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar2 != 0) {
LAB_00096688:
          FUN_0008ccec(param_1,iVar7);
        }
LAB_000964b0:
        iVar7 = *(int *)(iVar7 + 0x18);
        if (iVar7 == 0) goto LAB_000964d6;
      }
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000df924);
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"mixed");
        if (iVar2 == 0) {
          if (param_4 == 0) goto LAB_00096688;
          iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"name");
          if (iVar2 == 0) {
            iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"abstract");
            if (iVar2 == 0) {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"final");
              if (iVar2 == 0) {
                iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"block");
                if (iVar2 == 0) goto LAB_00096688;
                uVar3 = FUN_0008c8a4(param_1 + 0x50);
                iVar2 = FUN_0008cb3c(uVar3,puVar1 + 0xc,0x40000,0x80000,0xffffffff,0xffffffff,
                                     0xffffffff);
                if (iVar2 != 0) {
                  pcVar9 = "(#all | List of (extension | restriction)) ";
                  goto LAB_00096be8;
                }
                local_3c = param_4;
              }
              else {
                uVar3 = FUN_0008c8a4(param_1 + 0x50,iVar7);
                iVar2 = FUN_0008cb3c(uVar3,puVar1 + 0xc,0x200,0x400,0xffffffff,0xffffffff,0xffffffff
                                    );
                if (iVar2 == 0) {
                  local_40 = param_4;
                }
                else {
                  pcVar9 = "(#all | List of (extension | restriction))";
LAB_00096be8:
                  FUN_0008d374(param_1,0xbdd,0,iVar7,0,pcVar9,uVar3,0,0,0);
                }
              }
            }
            else {
              iVar2 = FUN_0008da00(param_1,iVar7);
              if (iVar2 != 0) {
                puVar1[0xc] = puVar1[0xc] | 0x100000;
              }
            }
          }
        }
        else {
          iVar2 = FUN_0008da00(param_1,iVar7);
          if (iVar2 != 0) {
            puVar1[0xc] = puVar1[0xc] | 1;
          }
        }
        goto LAB_000964b0;
      }
      FUN_0008dc04(param_1,param_3);
      iVar7 = *(int *)(iVar7 + 0x18);
    } while (iVar7 != 0);
LAB_000964d6:
    if (local_3c == 0) goto LAB_00096716;
  }
  if (local_40 == 0) {
    iVar7 = *(int *)(param_2 + 0x18);
    if (iVar7 << 0x1c < 0) {
      puVar1[0xc] = puVar1[0xc] | 0x400;
    }
    if (iVar7 << 0x1d < 0) {
      puVar1[0xc] = puVar1[0xc] | 0x200;
    }
  }
  local_30 = *(uint *)(param_3 + 0xc);
  if (local_30 == 0) {
    *(undefined4 **)(param_1 + 0x54) = puVar1;
LAB_00096558:
    uVar3 = xmlSchemaGetBuiltInType(0x2d);
    puVar1[0xc] = puVar1[0xc] | 4;
    puVar1[0x10] = uVar3;
    if (local_30 != 0) {
      if (*(int *)(local_30 + 0x24) == 0) {
LAB_000965a2:
        if (*(int *)(local_30 + 0x24) != 0) {
          iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"sequence");
          if (iVar7 != 0) {
            iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            uVar3 = 6;
            if (iVar7 != 0) goto LAB_000968d0;
          }
          if (local_30 == 0) goto LAB_000965e4;
        }
        if (((*(int *)(local_30 + 0x24) != 0) &&
            (iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"group"), iVar7 != 0)) &&
           (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
          uVar3 = FUN_00091d24(param_1,param_2,local_30);
          local_30 = *(uint *)(local_30 + 0x18);
          puVar1[7] = uVar3;
        }
      }
      else {
        iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),&DAT_000d5668);
        if (iVar7 == 0) {
LAB_00096584:
          if (local_30 == 0) goto LAB_000965e4;
          if (*(int *)(local_30 + 0x24) != 0) {
            iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"choice");
            if ((iVar7 != 0) &&
               (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
              uVar3 = 7;
              goto LAB_000968d0;
            }
            if (local_30 == 0) goto LAB_000965e4;
          }
          goto LAB_000965a2;
        }
        iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        uVar3 = 8;
        if (iVar7 == 0) goto LAB_00096584;
LAB_000968d0:
        uVar3 = FUN_000985e0(param_1,param_2,local_30,uVar3);
        local_30 = *(uint *)(local_30 + 0x18);
        puVar1[7] = uVar3;
      }
    }
LAB_000965e4:
    iVar7 = FUN_00095640(param_1,param_2,&local_30,puVar1 + 0x1d,0xc,0);
    if (iVar7 == -1) {
      return (undefined4 *)0x0;
    }
    uVar8 = 0;
    if (local_30 == 0) goto LAB_00096628;
    if (*(int *)(local_30 + 0x24) != 0) {
      iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"anyAttribute");
      if ((iVar7 == 0) ||
         (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
        uVar8 = 0;
      }
      else {
        uVar3 = 0;
        if (local_30 != 0) {
          uVar3 = FUN_00090b68(param_1,param_2);
        }
        local_30 = *(uint *)(local_30 + 0x18);
        uVar8 = 0;
        puVar1[0x15] = uVar3;
      }
      goto joined_r0x00096a2a;
    }
    uVar8 = 0;
  }
  else {
    if (*(int *)(local_30 + 0x24) == 0) {
      *(undefined4 **)(param_1 + 0x54) = puVar1;
    }
    else {
      iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"annotation");
      if ((iVar7 != 0) &&
         (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar7 != 0)) {
        uVar3 = FUN_000908ac(param_1,local_30,1);
        local_30 = *(uint *)(local_30 + 0x18);
        puVar1[6] = uVar3;
      }
      *(undefined4 **)(param_1 + 0x54) = puVar1;
      if (local_30 == 0) goto LAB_00096558;
    }
    if (*(int *)(local_30 + 0x24) == 0) goto LAB_00096558;
    iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"simpleContent");
    if (iVar7 == 0) {
LAB_0009653e:
      if (((local_30 != 0) && (*(int *)(local_30 + 0x24) != 0)) &&
         (iVar7 = xmlStrEqual(*(undefined4 *)(local_30 + 8),"complexContent"), iVar7 != 0)) {
        iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        uVar6 = local_30;
        if (iVar7 != 0) {
          puVar1[0xd] = 1;
          if (local_30 == 0) goto LAB_00096cc4;
          iVar7 = *(int *)(param_1 + 0x54);
          iVar2 = *(int *)(local_30 + 0x2c);
          if (iVar2 != 0) {
            do {
              if (*(int *)(iVar2 + 0x24) == 0) {
                iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000df924);
                if ((iVar4 == 0) &&
                   (iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"mixed"), iVar4 == 0))
                goto LAB_00096816;
              }
              else {
                iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                if (iVar4 != 0) {
LAB_00096816:
                  FUN_0008ccec(param_1,iVar2);
                }
              }
              iVar2 = *(int *)(iVar2 + 0x18);
            } while (iVar2 != 0);
          }
          FUN_0008dc04(param_1,uVar6);
          iVar2 = FUN_0008da9c(param_1,uVar6,"mixed");
          if (iVar2 != 0) {
            if (-1 < (int)(*(uint *)(iVar7 + 0x30) << 0x1f)) {
              *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) | 1;
            }
          }
          iVar2 = *(int *)(uVar6 + 0xc);
          if (iVar2 == 0) {
LAB_00096b62:
            FUN_0009081c(param_1,0xbda,uVar6,0,0,"(annotation?, (restriction | extension))");
            FUN_0009081c(param_1,0xbda,uVar6,0,0,"(annotation?, (restriction | extension))");
            uVar8 = 0;
            goto LAB_00096a24;
          }
          if (*(int *)(iVar2 + 0x24) == 0) {
LAB_00096b94:
            uVar8 = 0;
          }
          else {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"annotation");
            if ((iVar4 != 0) &&
               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
              uVar3 = FUN_000908ac(param_1,iVar2,1);
              FUN_00090d90(iVar7,uVar3);
              iVar2 = *(int *)(iVar2 + 0x18);
              if (iVar2 == 0) goto LAB_00096b62;
            }
            if (*(int *)(iVar2 + 0x24) == 0) goto LAB_00096b94;
            iVar7 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"restriction");
            if ((iVar7 == 0) ||
               (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
              if (*(int *)(iVar2 + 0x24) == 0) goto LAB_00096b94;
              iVar7 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"extension");
              uVar8 = 0;
              if (iVar7 != 0) {
                iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                uVar8 = 0;
                if (iVar7 != 0) {
                  FUN_00098048(param_1,param_2,iVar2,10);
                  iVar2 = *(int *)(iVar2 + 0x18);
                  goto LAB_00096c7a;
                }
              }
            }
            else {
              FUN_00093fc8(param_1,param_2,iVar2,10);
              iVar2 = *(int *)(iVar2 + 0x18);
LAB_00096c7a:
              if (iVar2 == 0) goto LAB_00096c26;
              uVar8 = 1;
            }
          }
LAB_00096a0e:
          FUN_0009081c(param_1,0xbd9,uVar6,iVar2,0,"(annotation?, (restriction | extension))");
          goto LAB_00096a24;
        }
      }
      goto LAB_00096558;
    }
    iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_30 + 0x24) + 8),
                        "http://www.w3.org/2001/XMLSchema");
    uVar6 = local_30;
    if (iVar7 == 0) goto LAB_0009653e;
    if ((int)(puVar1[0xc] << 0x1f) < 0) {
      puVar1[0xc] = puVar1[0xc] ^ 1;
    }
    if (local_30 == 0) {
LAB_00096cc4:
      uVar8 = local_30;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x54);
      iVar2 = *(int *)(local_30 + 0x2c);
      *(undefined4 *)(iVar7 + 0x34) = 4;
      if (iVar2 != 0) {
        do {
          if (*(int *)(iVar2 + 0x24) == 0) {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000df924);
            if (iVar4 == 0) goto LAB_00096896;
          }
          else {
            iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema");
            if (iVar4 != 0) {
LAB_00096896:
              FUN_0008ccec(param_1,iVar2);
            }
          }
          iVar2 = *(int *)(iVar2 + 0x18);
        } while (iVar2 != 0);
      }
      FUN_0008dc04(param_1,uVar6);
      iVar2 = *(int *)(uVar6 + 0xc);
      if (iVar2 == 0) goto LAB_00096b62;
      if (*(int *)(iVar2 + 0x24) == 0) {
LAB_00096b24:
        uVar8 = 0;
        goto LAB_00096a0e;
      }
      iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"annotation");
      if ((iVar4 != 0) &&
         (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
        uVar3 = FUN_000908ac(param_1,iVar2,1);
        FUN_00090d90(iVar7,uVar3);
        iVar2 = *(int *)(iVar2 + 0x18);
        if (iVar2 == 0) goto LAB_00096b62;
      }
      if (*(int *)(iVar2 + 0x24) == 0) goto LAB_00096b24;
      iVar7 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"restriction");
      if ((iVar7 == 0) ||
         (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar7 == 0)) {
        if (*(int *)(iVar2 + 0x24) == 0) goto LAB_00096b24;
        iVar7 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"extension");
        uVar8 = 0;
        if (iVar7 != 0) {
          iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          uVar8 = 0;
          if (iVar7 != 0) {
            FUN_00098048(param_1,param_2,iVar2,9);
            iVar2 = *(int *)(iVar2 + 0x18);
            goto LAB_00096c20;
          }
        }
        goto LAB_00096a0e;
      }
      FUN_00093fc8(param_1,param_2,iVar2,9);
      iVar2 = *(int *)(iVar2 + 0x18);
LAB_00096c20:
      if (iVar2 != 0) {
        uVar8 = 1;
        goto LAB_00096a0e;
      }
LAB_00096c26:
      uVar8 = 1;
    }
LAB_00096a24:
    local_30 = *(uint *)(local_30 + 0x18);
joined_r0x00096a2a:
    if (local_30 == 0) goto LAB_00096628;
  }
  FUN_0009081c(param_1,0xbd9,param_3,local_30,0,
               "(annotation?, (simpleContent | complexContent | ((group | all | choice | sequence)?, ((attribute | attributeGroup)*, anyAttribute?))))"
              );
LAB_00096628:
  if (param_4 != 0) {
    uVar6 = (uVar8 ^ 1) & 1;
    if (*(int *)(param_1 + 100) == 0) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      FUN_00090ce4(param_1,0xc09,0,param_3,
                   "This is a redefinition, thus the <complexType> must have a <restriction> or <extension> grand-child"
                   ,0,0,0);
    }
  }
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  return puVar1;
}
