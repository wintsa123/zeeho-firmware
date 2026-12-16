// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000773ac、xmlStrEqual、FUN_0007b70c、FUN_00078550、FUN_0007847c，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 DAT_000c01d0，根据条件分支处理。
// 名称：FUN_00081330
// 地址：0x81330
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00081330(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int local_54;
  int local_50;
  int local_4c;
  int local_30;
  int local_2c [2];

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     (iVar1 = FUN_000773ac(param_1,param_2,param_4,param_3), iVar1 != 0)) {
    if (param_5 == 0) {
      for (iVar2 = *(int *)(param_3 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        if (*(int *)(iVar2 + 0x24) == 0) {
          iVar9 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),&DAT_000c01d0);
          if (iVar9 == 0) goto LAB_000815a4;
        }
        else {
          iVar9 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar9 != 0) {
LAB_000815a4:
            FUN_0007b70c(param_1,iVar2);
          }
        }
      }
      local_54 = 1;
      local_4c = 1;
      iVar2 = 0;
    }
    else {
      if (param_4 != 8) {
        local_4c = FUN_00078550(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
        pcVar12 = "(xs:nonNegativeInteger | unbounded)";
        uVar8 = 0x40000000;
      }
      else {
        local_4c = FUN_00078550(param_1,param_3,1,"(0 | 1)");
        pcVar12 = "1";
        uVar8 = 1;
      }
      local_54 = FUN_0007847c(param_1,param_3,param_4 == 8,uVar8,pcVar12);
      FUN_0007907c(param_1,param_3,local_4c,local_54);
      iVar2 = FUN_0007741c(param_1,param_3,local_4c,local_54);
      if (iVar2 == 0) {
        return 0;
      }
      iVar9 = *(int *)(param_3 + 0x2c);
      *(int *)(iVar2 + 0xc) = iVar1;
      for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18)) {
        if (*(int *)(iVar9 + 0x24) == 0) {
          iVar3 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),&DAT_000c01d0);
          if (((iVar3 == 0) &&
              (iVar3 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"maxOccurs"), iVar3 == 0)) &&
             (iVar3 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"minOccurs"), iVar3 == 0))
          goto LAB_0008155a;
        }
        else {
          iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema");
          if (iVar3 != 0) {
LAB_0008155a:
            FUN_0007b70c(param_1,iVar9);
          }
        }
      }
    }
    FUN_0007b6e8(param_1,param_3);
    iVar9 = *(int *)(param_3 + 0xc);
    if (iVar9 == 0) {
      iVar3 = 0;
    }
    else {
      if (((*(int *)(iVar9 + 0x24) != 0) &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"annotation"), iVar3 != 0)) &&
         (iVar3 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                              "http://www.w3.org/2001/XMLSchema"), iVar3 != 0)) {
        uVar8 = FUN_0007b788(param_1,iVar9,1);
        iVar9 = *(int *)(iVar9 + 0x18);
        *(undefined4 *)(iVar1 + 4) = uVar8;
      }
      if (param_4 == 8) {
        iVar10 = 0;
        iVar3 = 0;
        for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18)) {
          if (((*(int *)(iVar9 + 0x24) == 0) ||
              (iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"element"), iVar4 == 0)) ||
             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
            pcVar12 = "(annotation?, (annotation?, element*)";
            goto LAB_0008164c;
          }
          iVar4 = FUN_000809f4(param_1,param_2,iVar9,&local_30,0);
          if (iVar4 != 0) {
            if (local_30 != 0) {
              iVar3 = iVar3 + 1;
            }
            if (1 < *(int *)(iVar4 + 0x10)) {
              FUN_0007925c(param_1,0xc13,0,iVar9,"Invalid value for minOccurs (must be 0 or 1)",0);
              *(undefined4 *)(iVar4 + 0x10) = 1;
            }
            if (1 < *(int *)(iVar4 + 0x14)) {
              FUN_0007925c(param_1,0xc13,0,iVar9,"Invalid value for maxOccurs (must be 0 or 1)",0);
              *(undefined4 *)(iVar4 + 0x14) = 1;
            }
            if (iVar10 == 0) {
              *(int *)(iVar1 + 0xc) = iVar4;
              iVar10 = iVar4;
            }
            else {
              *(int *)(iVar10 + 8) = iVar4;
              iVar10 = iVar4;
            }
          }
        }
      }
      else {
        local_50 = 0;
        iVar10 = 0;
        iVar3 = 0;
        for (; iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18)) {
          if ((*(int *)(iVar9 + 0x24) == 0) ||
             (((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"element"), iVar4 == 0 ||
               (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                    "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) &&
              ((*(int *)(iVar9 + 0x24) == 0 ||
               (((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"group"), iVar4 == 0 ||
                 (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) &&
                ((*(int *)(iVar9 + 0x24) == 0 ||
                 (((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),&DAT_000b545f), iVar4 == 0 ||
                   (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                        "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) &&
                  ((*(int *)(iVar9 + 0x24) == 0 ||
                   (((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"choice"), iVar4 == 0 ||
                     (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) &&
                    ((*(int *)(iVar9 + 0x24) == 0 ||
                     ((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"sequence"), iVar4 == 0 ||
                      (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                           "http://www.w3.org/2001/XMLSchema"), iVar4 == 0))))))))))
                 )))))))))) {
            pcVar12 = "(annotation?, (element | group | choice | sequence | any)*)";
LAB_0008164c:
            FUN_000790e8(param_1,0xbd9,param_3,iVar9,0,pcVar12);
            break;
          }
          if (*(int *)(iVar9 + 0x24) == 0) goto LAB_00081956;
          iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"element");
          if ((iVar4 == 0) ||
             (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
            if (*(int *)(iVar9 + 0x24) == 0) {
LAB_00081956:
              if (iVar10 == 0) goto LAB_00081958;
            }
            else {
              iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"group");
              if ((iVar4 == 0) ||
                 (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                      "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                if (*(int *)(iVar9 + 0x24) != 0) {
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),&DAT_000b545f);
                  if ((iVar4 != 0) &&
                     (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                          "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
                    for (iVar10 = *(int *)(iVar9 + 0x2c); iVar10 != 0;
                        iVar10 = *(int *)(iVar10 + 0x18)) {
                      if (*(int *)(iVar10 + 0x24) == 0) {
                        iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),&DAT_000c01d0);
                        if ((((iVar4 == 0) &&
                             (iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"minOccurs"),
                             iVar4 == 0)) &&
                            (iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"maxOccurs"),
                            iVar4 == 0)) &&
                           ((iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"namespace"),
                            iVar4 == 0 &&
                            (iVar4 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"processContents"),
                            iVar4 == 0)))) goto LAB_000816e2;
                      }
                      else {
                        iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                                            "http://www.w3.org/2001/XMLSchema");
                        if (iVar4 != 0) {
LAB_000816e2:
                          FUN_0007b70c(param_1,iVar10);
                        }
                      }
                    }
                    FUN_0007b6e8(param_1,iVar9);
                    iVar4 = FUN_0007847c(param_1,iVar9,0,0x40000000,
                                         "(xs:nonNegativeInteger | unbounded)");
                    iVar7 = FUN_00078550(param_1,iVar9,0xffffffff,"xs:nonNegativeInteger");
                    FUN_0007907c(param_1,iVar9,iVar7,iVar4);
                    iVar5 = FUN_00077484(param_1,param_2,2,iVar9);
                    iVar10 = 0;
                    if (iVar5 == 0) goto LAB_00081958;
                    FUN_0007aa68(param_1,iVar5,iVar9);
                    iVar11 = *(int *)(iVar9 + 0xc);
                    uVar8 = 0;
                    if (iVar11 != 0) {
                      uVar8 = 0;
                      if (*(int *)(iVar11 + 0x24) != 0) {
                        iVar6 = xmlStrEqual(*(undefined4 *)(iVar11 + 8),"annotation");
                        if ((iVar6 == 0) ||
                           (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar11 + 0x24) + 8),
                                                "http://www.w3.org/2001/XMLSchema"), iVar6 == 0)) {
                          uVar8 = 0;
                        }
                        else {
                          uVar8 = FUN_0007b788(param_1,iVar11,1);
                          iVar11 = *(int *)(iVar11 + 0x18);
                          if (iVar11 == 0) goto LAB_00081888;
                        }
                      }
                      FUN_000790e8(param_1,0xbd9,iVar9,iVar11,0,"(annotation?)");
                    }
LAB_00081888:
                    if ((iVar4 != 0 || iVar7 != 0) &&
                       (iVar10 = FUN_0007741c(param_1,iVar9,iVar7,iVar4), iVar10 != 0)) {
                      *(undefined4 *)(iVar10 + 4) = uVar8;
                      *(int *)(iVar10 + 0xc) = iVar5;
                      goto LAB_0008199e;
                    }
                    goto LAB_00081958;
                  }
                  if (*(int *)(iVar9 + 0x24) != 0) {
                    iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"choice");
                    if ((iVar4 == 0) ||
                       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                            "http://www.w3.org/2001/XMLSchema"), iVar4 == 0)) {
                      if ((*(int *)(iVar9 + 0x24) == 0) ||
                         ((iVar4 = xmlStrEqual(*(undefined4 *)(iVar9 + 8),"sequence"), iVar4 == 0 ||
                          (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar9 + 0x24) + 8),
                                               "http://www.w3.org/2001/XMLSchema"), iVar4 == 0))))
                      goto LAB_00081956;
                      uVar8 = 6;
                    }
                    else {
                      uVar8 = 7;
                    }
                    iVar10 = FUN_00081330(param_1,param_2,iVar9,uVar8,1);
                  }
                }
                goto LAB_00081956;
              }
              iVar10 = FUN_0007c448(param_1,param_2,iVar9);
              if (iVar10 != 0) {
                iVar3 = iVar3 + 1;
              }
              if (((*(int *)(param_1 + 100) == 0) || (iVar4 = *(int *)(param_1 + 0x78), iVar4 == 0))
                 || (**(int **)(iVar4 + 4) != 0x11)) goto LAB_00081956;
              if (iVar10 == 0) goto LAB_00081958;
              iVar7 = *(int *)(iVar10 + 0xc);
              if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) == *(int *)(iVar4 + 0x10))) {
                if (*(int *)(iVar7 + 0x10) == *(int *)(iVar4 + 0x14)) {
                  if (*(int *)(param_1 + 0x7c) == 0) {
                    if ((*(int *)(iVar10 + 0x10) != 1) || (*(int *)(iVar10 + 0x14) != 1)) {
                      local_2c[0] = 0;
                      uVar8 = FUN_00076268(local_2c,*(int *)(iVar4 + 0x14));
                      pcVar12 =
                      "The redefining model group definition \'%s\' must not contain a reference to the redefined definition with a maxOccurs/minOccurs other than 1"
                      ;
                      goto LAB_0008192c;
                    }
                  }
                  else {
                    local_2c[0] = 0;
                    uVar8 = FUN_00076268(local_2c,*(int *)(iVar7 + 0x10),*(int *)(iVar7 + 0xc));
                    pcVar12 =
                    "The redefining model group definition \'%s\' must not contain more than one reference to the redefined definition"
                    ;
LAB_0008192c:
                    FUN_0007bdf8(param_1,0xc09,iVar9,0,pcVar12,uVar8,0);
                    if (local_2c[0] != 0) {
                      (*xmlFree)();
                    }
                    iVar10 = 0;
                  }
                  *(int *)(*(int *)(param_1 + 0x78) + 8) = iVar10;
                  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
                  goto LAB_00081956;
                }
              }
            }
LAB_0008199e:
            if (local_50 == 0) {
              *(int *)(iVar1 + 0xc) = iVar10;
            }
            else {
              *(int *)(local_50 + 8) = iVar10;
            }
            local_50 = iVar10;
          }
          else {
            iVar10 = FUN_000809f4(param_1,param_2,iVar9,&local_30,0);
            if (iVar10 != 0) {
              if (local_30 != 0) {
                iVar3 = iVar3 + 1;
              }
              goto LAB_0008199e;
            }
          }
LAB_00081958:
        }
      }
    }
    if (local_4c != 0 || local_54 != 0) {
      if (iVar3 != 0) {
        FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,iVar1);
      }
      if (param_5 == 0) {
        return iVar1;
      }
      return iVar2;
    }
  }
  return 0;
}
