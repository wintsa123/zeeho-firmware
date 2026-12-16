// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bebc、xmlStrEqual、FUN_0008ccec、FUN_0008dc04、FUN_0008d8ec，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_0009793e，根据条件分支处理。
// 名称：FUN_000977f0
// 地址：0x977f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000977f0(int param_1,char *param_2,undefined **param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined *puVar11;
  int iVar12;
  int local_58;
  int local_54;
  char *local_50;
  char *local_4c;
  int local_48;
  undefined **local_44;
  undefined *local_40;
  int local_3c;
  char *local_38;
  undefined *local_34;
  int local_30;
  int local_2c [2];

  local_50 = param_2;
  local_54 = FUN_0008bebc(param_1,param_2,param_4,param_3);
  local_44 = &__DT_PLTGOT;
  if (local_54 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    puVar11 = param_3[0xb];
    if (puVar11 != (undefined *)0x0) {
      do {
        while (*(int *)(puVar11 + 0x24) != 0) {
          iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar5 == 0) goto LAB_0009793e;
LAB_00097956:
          FUN_0008ccec(param_1,puVar11);
          puVar11 = *(undefined **)(puVar11 + 0x18);
          if (puVar11 == (undefined *)0x0) goto LAB_00097964;
        }
        iVar5 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),&DAT_000df924);
        if (iVar5 == 0) goto LAB_00097956;
LAB_0009793e:
        puVar11 = *(undefined **)(puVar11 + 0x18);
      } while (puVar11 != (undefined *)0x0);
    }
LAB_00097964:
    local_4c = (char *)0x1;
    local_58 = 0;
LAB_0009796c:
    FUN_0008dc04(param_1,param_3);
    puVar11 = param_3[3];
  }
  else {
    if (param_4 == 8) {
      uVar3 = FUN_0008d8ec(param_1,param_3,1,"(0 | 1)");
      uVar9 = 1;
      pcVar10 = "1";
    }
    else {
      uVar3 = FUN_0008d8ec(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
      uVar9 = 0x40000000;
      pcVar10 = "(xs:nonNegativeInteger | unbounded)";
    }
    uVar4 = FUN_0008d7ac(param_1,param_3,param_4 == 8,uVar9,pcVar10);
    FUN_0009079c(param_1,param_3,uVar3,uVar4);
    local_58 = FUN_0008bf44(param_1,param_3,uVar3,uVar4);
    if (local_58 == 0) {
      return 0;
    }
    puVar11 = param_3[0xb];
    *(int *)(local_58 + 0xc) = local_54;
    if (puVar11 == (undefined *)0x0) {
      local_4c = (char *)(uVar3 | uVar4);
      goto LAB_0009796c;
    }
    local_4c = "maxOccurs";
    do {
      while (*(int *)(puVar11 + 0x24) != 0) {
        iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar5 == 0) goto LAB_000978a2;
LAB_000978d6:
        FUN_0008ccec(param_1,puVar11);
        puVar11 = *(undefined **)(puVar11 + 0x18);
        if (puVar11 == (undefined *)0x0) goto LAB_000978e4;
      }
      iVar5 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),&DAT_000df924);
      if (((iVar5 == 0) && (iVar5 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),local_4c), iVar5 == 0))
         && (iVar5 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"minOccurs"), iVar5 == 0))
      goto LAB_000978d6;
LAB_000978a2:
      puVar11 = *(undefined **)(puVar11 + 0x18);
    } while (puVar11 != (undefined *)0x0);
LAB_000978e4:
    local_4c = (char *)(uVar3 | uVar4);
    FUN_0008dc04(param_1,param_3);
    puVar11 = param_3[3];
  }
  if (puVar11 == (undefined *)0x0) goto LAB_000978fa;
  if (*(int *)(puVar11 + 0x24) == 0) {
    if (param_4 == 8) goto LAB_00097998;
    local_48 = 0;
LAB_00097a66:
    pcVar10 = "(annotation?, (element | group | choice | sequence | any)*)";
LAB_00097a6c:
    FUN_0009081c(param_1,0xbd9,param_3,puVar11,0,pcVar10);
  }
  else {
    iVar5 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"annotation");
    if ((iVar5 != 0) &&
       (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
      uVar9 = FUN_000908ac(param_1,puVar11,1);
      puVar11 = *(undefined **)(puVar11 + 0x18);
      *(undefined4 *)(local_54 + 4) = uVar9;
      if (param_4 == 8) {
        if (puVar11 != (undefined *)0x0) goto LAB_00097998;
      }
      else if (puVar11 != (undefined *)0x0) goto LAB_00097aba;
LAB_000978fa:
      if (local_4c == (char *)0x0) {
        return 0;
      }
      goto LAB_00097902;
    }
    if (param_4 != 8) {
LAB_00097aba:
      iVar12 = 0;
      iVar5 = 0;
      iVar6 = *(int *)(puVar11 + 0x24);
      local_38 = "http://www.w3.org/2001/XMLSchema";
      local_48 = 0;
      local_34 = &DAT_000df924;
      while ((iVar6 != 0 &&
             (((iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"element"), iVar6 != 0 &&
               (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) ||
              ((*(int *)(puVar11 + 0x24) != 0 &&
               (((iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"group"), iVar6 != 0 &&
                 (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) ||
                ((*(int *)(puVar11 + 0x24) != 0 &&
                 (((iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),&DAT_000d633c), iVar6 != 0 &&
                   (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) ||
                  ((*(int *)(puVar11 + 0x24) != 0 &&
                   (((iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"choice"), iVar6 != 0 &&
                     (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar6 != 0)) ||
                    ((*(int *)(puVar11 + 0x24) != 0 &&
                     ((iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"sequence"), iVar6 != 0 &&
                      (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                           "http://www.w3.org/2001/XMLSchema"), iVar6 != 0))))))))))
                 ))))))))))) {
        if (*(int *)(puVar11 + 0x24) == 0) goto LAB_00097bc6;
        iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"element");
        if ((iVar6 == 0) ||
           (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
          if (*(int *)(puVar11 + 0x24) == 0) goto LAB_00097bc6;
          iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"group");
          if ((iVar6 == 0) ||
             (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
            if (*(int *)(puVar11 + 0x24) != 0) {
              iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),&DAT_000d633c);
              if (iVar6 != 0) {
                iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema");
                puVar8 = local_34;
                pcVar10 = local_38;
                if (iVar6 != 0) {
                  if (local_50 != (char *)0x0 && param_1 != 0) {
                    iVar5 = *(int *)(puVar11 + 0x2c);
                    if (iVar5 != 0) {
                      local_40 = puVar11;
                      local_3c = iVar12;
                      do {
                        if (*(int *)(iVar5 + 0x24) == 0) {
                          iVar12 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),puVar8);
                          if ((((iVar12 == 0) &&
                               (iVar12 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"minOccurs"),
                               iVar12 == 0)) &&
                              (iVar12 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"maxOccurs"),
                              iVar12 == 0)) &&
                             ((iVar12 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"namespace"),
                              iVar12 == 0 &&
                              (iVar12 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"processContents"),
                              iVar12 == 0)))) goto LAB_00097dec;
                        }
                        else {
                          iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),pcVar10);
                          if (iVar12 != 0) {
LAB_00097dec:
                            FUN_0008ccec(param_1,iVar5);
                          }
                        }
                        iVar5 = *(int *)(iVar5 + 0x18);
                      } while (iVar5 != 0);
                      puVar11 = local_40;
                      iVar12 = local_3c;
                    }
                    FUN_0008dc04(param_1,puVar11);
                    iVar5 = FUN_0008d7ac(param_1,puVar11,0,0x40000000,
                                         "(xs:nonNegativeInteger | unbounded)");
                    iVar6 = FUN_0008d8ec(param_1,puVar11,0xffffffff,"xs:nonNegativeInteger");
                    FUN_0009079c(param_1,puVar11,iVar6,iVar5);
                    local_3c = FUN_0008bfc0(param_1,local_50,2,puVar11);
                    if (local_3c != 0) {
                      FUN_0008fd38(param_1,local_3c,puVar11);
                      local_40 = *(undefined **)(puVar11 + 0xc);
                      if (local_40 != (undefined *)0x0) {
                        puVar8 = (undefined *)0x0;
                        if (*(int *)(local_40 + 0x24) != 0) {
                          iVar7 = xmlStrEqual(*(undefined4 *)(local_40 + 8),"annotation");
                          if ((iVar7 == 0) ||
                             (iVar7 = xmlStrEqual(*(undefined4 *)(*(int *)(local_40 + 0x24) + 8),
                                                  "http://www.w3.org/2001/XMLSchema"), iVar7 == 0))
                          {
                            puVar8 = (undefined *)0x0;
                          }
                          else {
                            puVar8 = (undefined *)FUN_000908ac(param_1,local_40,1);
                            local_40 = *(undefined **)(local_40 + 0x18);
                            if (local_40 == (undefined *)0x0) {
                              local_40 = puVar8;
                              goto LAB_00097ef0;
                            }
                          }
                        }
                        puVar2 = local_40;
                        local_40 = puVar8;
                        FUN_0009081c(param_1,0xbd9,puVar11,puVar2,0,"(annotation?)");
                      }
LAB_00097ef0:
                      if (iVar5 == 0 && iVar6 == 0) {
                        iVar5 = 0;
                      }
                      else {
                        iVar5 = FUN_0008bf44(param_1,puVar11,iVar6,iVar5);
                        if (iVar5 != 0) {
                          *(undefined **)(iVar5 + 4) = local_40;
                          *(int *)(iVar5 + 0xc) = local_3c;
                          goto LAB_00097bcc;
                        }
                      }
                      goto LAB_00097bd4;
                    }
                  }
                  iVar5 = 0;
                  goto LAB_00097bd4;
                }
              }
              if (*(int *)(puVar11 + 0x24) != 0) {
                iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"choice");
                if (iVar6 == 0) {
LAB_00097bb4:
                  if (((*(int *)(puVar11 + 0x24) == 0) ||
                      (iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"sequence"), iVar6 == 0)) ||
                     (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar6 == 0))
                  goto LAB_00097bc6;
                  uVar9 = 6;
                }
                else {
                  iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema");
                  uVar9 = 7;
                  if (iVar6 == 0) goto LAB_00097bb4;
                }
                iVar5 = FUN_000985e0(param_1,local_50,puVar11,uVar9);
                if (iVar5 == 0) goto LAB_00097bd4;
                goto LAB_00097bcc;
              }
            }
LAB_00097bc6:
            if (iVar5 == 0) goto LAB_00097bd4;
          }
          else {
            iVar5 = FUN_00091d24(param_1,local_50,puVar11);
            if (iVar5 == 0) goto LAB_00097bd4;
            local_48 = local_48 + 1;
            if ((((*(int *)(param_1 + 100) != 0) && (iVar6 = *(int *)(param_1 + 0x78), iVar6 != 0))
                && ((**(int **)(iVar6 + 4) == 0x11 &&
                    ((iVar7 = *(int *)(iVar5 + 0xc), iVar7 != 0 &&
                     (*(int *)(iVar7 + 0xc) == *(int *)(iVar6 + 0x10))))))) &&
               (*(int *)(iVar7 + 0x10) == *(int *)(iVar6 + 0x14))) {
              if (*(int *)(param_1 + 0x7c) == 0) {
                if ((*(int *)(iVar5 + 0x10) == 1) && (*(int *)(iVar5 + 0x14) == 1)) {
                  *(int *)(iVar6 + 8) = iVar5;
                  *(undefined4 *)(param_1 + 0x7c) = 1;
                  goto LAB_00097bcc;
                }
                local_2c[0] = 0;
                uVar9 = FUN_0008a730(local_2c);
                pcVar10 =
                "The redefining model group definition \'%s\' must not contain a reference to the redefined definition with a maxOccurs/minOccurs other than 1"
                ;
              }
              else {
                local_2c[0] = 0;
                uVar9 = FUN_0008a730(local_2c);
                pcVar10 =
                "The redefining model group definition \'%s\' must not contain more than one reference to the redefined definition"
                ;
              }
              FUN_00091450(param_1,0xc09,puVar11,0,pcVar10,uVar9,0,0,0);
              if (local_2c[0] != 0) {
                (**(code **)local_44[0xfd])();
              }
              iVar6 = *(int *)(param_1 + 0x7c);
              iVar5 = 0;
              *(undefined4 *)(*(int *)(param_1 + 0x78) + 8) = 0;
              *(int *)(param_1 + 0x7c) = iVar6 + 1;
              goto LAB_00097bd4;
            }
          }
LAB_00097bcc:
          if (iVar12 == 0) {
            *(int *)(local_54 + 0xc) = iVar5;
            iVar12 = iVar5;
          }
          else {
            *(int *)(iVar12 + 8) = iVar5;
            iVar12 = iVar5;
          }
        }
        else {
          iVar5 = FUN_00096d98(param_1,local_50,puVar11,&local_30,0);
          if (iVar5 != 0) {
            if (local_30 != 0) {
              local_48 = local_48 + 1;
            }
            goto LAB_00097bcc;
          }
        }
LAB_00097bd4:
        puVar11 = *(undefined **)(puVar11 + 0x18);
        if (puVar11 == (undefined *)0x0) goto LAB_00097a80;
        iVar6 = *(int *)(puVar11 + 0x24);
      }
      goto LAB_00097a66;
    }
LAB_00097998:
    pcVar10 = local_50;
    iVar5 = 0;
    local_50 = "Invalid value for maxOccurs (must be 0 or 1)";
    iVar12 = 0;
    local_44 = param_3;
    do {
      if (((*(int *)(puVar11 + 0x24) == 0) ||
          (iVar6 = xmlStrEqual(*(undefined4 *)(puVar11 + 8),"element"), iVar6 == 0)) ||
         (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(puVar11 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
        pcVar10 = "(annotation?, (annotation?, element*)";
        param_3 = local_44;
        local_48 = iVar12;
        goto LAB_00097a6c;
      }
      iVar6 = FUN_00096d98(param_1,pcVar10,puVar11,&local_30,0);
      if (iVar6 != 0) {
        if (local_30 != 0) {
          iVar12 = iVar12 + 1;
        }
        if (1 < *(int *)(iVar6 + 0x10)) {
          FUN_00090ce4(param_1,0xc13,0,puVar11,"Invalid value for minOccurs (must be 0 or 1)",0,0,0)
          ;
          *(undefined4 *)(iVar6 + 0x10) = 1;
        }
        if (1 < *(int *)(iVar6 + 0x14)) {
          FUN_00090ce4(param_1,0xc13,0,puVar11,local_50,0,0,0);
          *(undefined4 *)(iVar6 + 0x14) = 1;
        }
        if (iVar5 == 0) {
          *(int *)(local_54 + 0xc) = iVar6;
          iVar5 = iVar6;
        }
        else {
          *(int *)(iVar5 + 8) = iVar6;
          iVar5 = iVar6;
        }
      }
      puVar11 = *(undefined **)(puVar11 + 0x18);
    } while (puVar11 != (undefined *)0x0);
    local_48 = iVar12;
  }
LAB_00097a80:
  if (local_4c == (char *)0x0) {
    return 0;
  }
  if (local_48 != 0) {
    FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,local_54);
  }
LAB_00097902:
  piVar1 = &local_58;
  if (param_5 == 0) {
    piVar1 = &local_54;
  }
  return *piVar1;
}
