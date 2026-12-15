// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008e77c、FUN_0008a0a0、FUN_0008bfc0、FUN_0008c08c、FUN_0008b0a8，使用字符串 "The intersection of the wilcard is not expres…"，并访问全局量 LAB_0008e30c，根据条件分支处理。
// 名称：FUN_0008e1ec
// 地址：0x8e1ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e1ec(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int local_3c;
  int local_34;
  int local_2c [2];

  bVar15 = *param_3 != 0;
  if (param_5 != (int *)0x0) {
    param_5[1] = 0;
  }
  iVar5 = param_4[1];
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar7 = iVar6 * 4;
        piVar8 = *(int **)(*param_4 + iVar6 * 4);
        if (*piVar8 == 0x7d1) break;
        if ((*piVar8 == 2000) && (piVar8[2] == 0x10)) {
          iVar5 = piVar8[1];
          if (iVar5 == 0) {
            return 0xffffffff;
          }
          if ((-1 < *(int *)(iVar5 + 0x24) << 0x1f) &&
             (iVar2 = FUN_0008e77c(param_1,iVar5), iVar2 == -1)) {
            return 0xffffffff;
          }
          iVar2 = *(int *)(iVar5 + 0x28);
          if (iVar2 != 0) {
            iVar11 = *param_3;
            if (iVar11 == 0) {
              *param_3 = iVar2;
            }
            else {
              if (!bVar15) {
                uVar3 = FUN_0008a0a0(param_2);
                iVar11 = FUN_0008bfc0(param_1,*(undefined4 *)(param_1 + 0x24),0x15,uVar3);
                if (iVar11 == 0) {
                  return 0xffffffff;
                }
                iVar2 = FUN_0008c08c(param_1,iVar11,*param_3);
                if (iVar2 == -1) {
                  return 0xffffffff;
                }
                *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(*param_3 + 0x18);
                *param_3 = iVar11;
                iVar2 = *(int *)(iVar5 + 0x28);
              }
              if (*(int *)(iVar11 + 0x1c) == *(int *)(iVar2 + 0x1c)) {
                piVar14 = *(int **)(iVar2 + 0x20);
                piVar8 = *(int **)(iVar11 + 0x20);
                if ((piVar8 != (int *)0x0) == (piVar14 == (int *)0x0)) {
                  iVar12 = *(int *)(iVar11 + 0x24);
LAB_0008e30c:
                  if (iVar12 != 0) {
                    piVar14 = *(int **)(iVar2 + 0x20);
                    goto LAB_0008e318;
                  }
                  local_3c = *(int *)(iVar2 + 0x24);
                  if (local_3c != 0) {
                    if (piVar8 == (int *)0x0) goto LAB_0008e54e;
                    goto LAB_0008e562;
                  }
LAB_0008e634:
                  if ((piVar8 != (int *)0x0) &&
                     (piVar14 = *(int **)(iVar2 + 0x20), piVar14 != (int *)0x0)) {
                    piVar10 = (int *)0x0;
                    do {
                      if (piVar14 != (int *)0x0) {
                        do {
                          if (piVar8[1] == piVar14[1]) {
                            piVar4 = (int *)*piVar8;
                            piVar10 = piVar8;
                            goto LAB_0008e662;
                          }
                          piVar14 = (int *)*piVar14;
                        } while (piVar14 != (int *)0x0);
                      }
                      if (piVar10 == (int *)0x0) {
                        piVar4 = (int *)*piVar8;
                        *(int **)(iVar11 + 0x20) = piVar4;
                      }
                      else {
                        *piVar10 = *piVar8;
                        piVar4 = (int *)*piVar8;
                      }
                      (*xmlFree)(piVar8);
LAB_0008e662:
                      if (piVar4 == (int *)0x0) break;
                      piVar14 = *(int **)(iVar2 + 0x20);
                      piVar8 = piVar4;
                    } while( true );
                  }
                }
                else {
                  local_3c = *(int *)(iVar2 + 0x24);
                  iVar12 = *(int *)(iVar11 + 0x24);
                  if ((iVar12 != 0) == (local_3c == 0)) goto LAB_0008e30c;
                  if ((iVar12 == 0) || (*(int *)(iVar12 + 4) == *(int *)(local_3c + 4))) {
                    if (piVar8 != (int *)0x0) {
                      piVar10 = piVar8;
                      do {
                        if (piVar14 == (int *)0x0) {
LAB_0008e62e:
                          if (local_3c != 0) goto LAB_0008e562;
                          goto LAB_0008e634;
                        }
                        piVar4 = piVar14;
                        while (piVar10[1] != piVar4[1]) {
                          piVar4 = (int *)*piVar4;
                          if (piVar4 == (int *)0x0) {
                            local_34 = local_3c;
                            if (iVar12 == 0) goto LAB_0008e62e;
                            goto LAB_0008e6b0;
                          }
                        }
                        piVar10 = (int *)*piVar10;
                      } while (piVar10 != (int *)0x0);
                    }
                    goto LAB_0008e54e;
                  }
LAB_0008e318:
                  if (piVar14 == (int *)0x0) {
                    local_3c = *(int *)(iVar2 + 0x24);
                    if (local_3c == 0) goto LAB_0008e634;
                    if (piVar8 == (int *)0x0) {
                      iVar13 = *(int *)(iVar12 + 4);
                      iVar2 = *(int *)(local_3c + 4);
                      if (iVar2 != 0 && (iVar13 != 0 && iVar13 != iVar2)) {
                        bVar15 = true;
                        FUN_0008b0a8(param_1,*(undefined4 *)(iVar11 + 0xc),0x701,
                                     "The intersection of the wilcard is not expressible.\n",0,0);
                      }
                      else {
                        if (iVar13 != 0 || iVar13 == iVar2) goto LAB_0008e54e;
                        bVar15 = true;
                        *(int *)(iVar12 + 4) = iVar2;
                      }
                      goto LAB_0008e3a6;
                    }
LAB_0008e562:
                    iVar12 = *(int *)(local_3c + 4);
                  }
                  else {
                    if (piVar8 != (int *)0x0) {
                      local_34 = *(int *)(iVar2 + 0x24);
LAB_0008e6b0:
                      local_3c = local_34;
                      goto LAB_0008e562;
                    }
                    iVar12 = *(int *)(iVar12 + 4);
                    iVar2 = FUN_0008c08c(param_1,iVar11);
                    if (iVar2 == -1) {
                      return 0xffffffff;
                    }
                    piVar8 = *(int **)(iVar11 + 0x20);
                    if (piVar8 == (int *)0x0) goto LAB_0008e54e;
                  }
                  piVar14 = (int *)0x0;
                  do {
                    piVar10 = piVar8;
                    if (piVar10[1] == 0) {
                      if (piVar14 == (int *)0x0) {
                        *(int *)(iVar11 + 0x20) = *piVar10;
                      }
                      else {
                        *piVar14 = *piVar10;
                      }
                      (*xmlFree)();
                      break;
                    }
                    piVar8 = (int *)*piVar10;
                    piVar14 = piVar10;
                  } while ((int *)*piVar10 != (int *)0x0);
                  if ((iVar12 != 0) && (*(int **)(iVar11 + 0x20) != (int *)0x0)) {
                    piVar8 = *(int **)(iVar11 + 0x20);
                    piVar14 = (int *)0x0;
                    do {
                      piVar10 = piVar8;
                      piVar8 = (int *)*piVar10;
                      if (piVar10[1] == iVar12) {
                        if (piVar14 == (int *)0x0) {
                          *(int **)(iVar11 + 0x20) = piVar8;
                        }
                        else {
                          *piVar14 = (int)piVar8;
                        }
                        bVar15 = true;
                        (*xmlFree)();
                        goto LAB_0008e3a6;
                      }
                      piVar14 = piVar10;
                    } while (piVar8 != (int *)0x0);
                  }
                }
              }
              else {
                if (*(int *)(iVar11 + 0x1c) == 0) {
                  piVar8 = *(int **)(iVar11 + 0x20);
                  iVar12 = *(int *)(iVar11 + 0x24);
                  goto LAB_0008e30c;
                }
                iVar2 = FUN_0008c08c(param_1,iVar11);
                if (iVar2 == -1) {
                  return 0xffffffff;
                }
              }
LAB_0008e54e:
              bVar15 = true;
            }
          }
LAB_0008e3a6:
          piVar8 = *(int **)(iVar5 + 0x38);
          if ((piVar8 == (int *)0x0) || (iVar2 = piVar8[1], iVar2 == 0)) {
            iVar5 = FUN_0008c218(param_4,iVar6);
            if (iVar5 == -1) {
              return 0xffffffff;
            }
          }
          else {
            iVar5 = iVar2;
            if (iVar2 < 2) {
              iVar6 = iVar6 + 1;
              iVar5 = param_4[1];
            }
            *(undefined4 *)(*param_4 + iVar7) = *(undefined4 *)*piVar8;
            if (iVar2 < 2) goto LAB_0008e232;
            iVar5 = 1;
            do {
              iVar2 = iVar6;
              iVar7 = *param_4;
              iVar6 = iVar2 + 1;
              uVar3 = *(undefined4 *)(*piVar8 + iVar5 * 4);
              if (iVar7 == 0) {
                iVar7 = (*xmlMalloc)(0x50);
                *param_4 = iVar7;
                if (iVar7 == 0) {
                  __xmlSimpleError(0x10,2,0,0,"allocating new item list");
                  return 0xffffffff;
                }
                iVar11 = param_4[1];
                param_4[2] = 0x14;
              }
              else {
                iVar11 = param_4[1];
                iVar12 = param_4[2];
                if (iVar12 <= iVar11) {
                  param_4[2] = iVar12 << 1;
                  iVar7 = (*xmlRealloc)(iVar7,iVar12 << 3);
                  *param_4 = iVar7;
                  if (iVar7 == 0) {
                    __xmlSimpleError(0x10,2,0,0,"growing item list");
                    param_4[2] = 0;
                    return 0xffffffff;
                  }
                  iVar11 = param_4[1];
                }
              }
              if (iVar6 < iVar11) {
                iVar13 = (iVar11 + 0x3fffffff) * 4;
                iVar12 = iVar11;
                while( true ) {
                  puVar1 = (undefined4 *)(iVar7 + iVar13);
                  iVar13 = iVar13 + -4;
                  *(undefined4 *)(iVar7 + iVar12 * 4) = *puVar1;
                  iVar12 = iVar12 + -1;
                  if (iVar6 == iVar12) break;
                  iVar7 = *param_4;
                }
                *(undefined4 *)(*param_4 + iVar6 * 4) = uVar3;
                param_4[1] = iVar11 + 1;
              }
              else {
                param_4[1] = iVar11 + 1;
                *(undefined4 *)(iVar7 + iVar11 * 4) = uVar3;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar8[1]);
            iVar6 = iVar2 + 2;
          }
          iVar5 = param_4[1];
        }
        else {
          iVar6 = iVar6 + 1;
        }
LAB_0008e232:
        if (iVar5 <= iVar6) goto LAB_0008e270;
      }
      if (param_5 == (int *)0x0) {
        if (param_1 == 0) {
          return 0xffffffff;
        }
        FUN_0008dcbc(param_1,"xmlSchemaExpandAttributeGroupRefs","unexpected attr prohibition found"
                    );
        return 0xffffffff;
      }
      iVar5 = FUN_0008c218(param_4,iVar6);
      if (iVar5 == -1) {
        return 0xffffffff;
      }
      FUN_0008a670(param_5,2,piVar8);
      iVar5 = param_4[1];
    } while (iVar6 < iVar5);
LAB_0008e270:
    if (((param_5 != (int *)0x0) && (param_5[1] != 0 && iVar5 != 0)) &&
       (iVar6 = param_5[1] + -1, -1 < iVar6)) {
      do {
        iVar7 = *(int *)(*param_5 + iVar6 * 4);
        if (0 < iVar5) {
          iVar2 = 0;
          piVar8 = (int *)(*param_4 + -4);
          do {
            piVar8 = piVar8 + 1;
            iVar2 = iVar2 + 1;
            if ((*(int *)(iVar7 + 8) == *(int *)(*(int *)(*piVar8 + 0xc) + 8)) &&
               (*(int *)(iVar7 + 0xc) == *(int *)(*(int *)(*piVar8 + 0xc) + 0x38))) {
              uVar9 = *(undefined4 *)(iVar7 + 4);
              local_2c[0] = 0;
              uVar3 = FUN_0008a730(local_2c);
              FUN_0008d2a4(param_1,0xc0e,uVar9,0,
                           "Skipping pointless attribute use prohibition \'%s\', since a corresponding attribute use exists already in the type definition"
                           ,uVar3,0,0);
              if (local_2c[0] != 0) {
                (*xmlFree)();
                local_2c[0] = 0;
              }
              iVar5 = FUN_0008c218(param_5,iVar6);
              if (iVar5 == -1) {
                return 0xffffffff;
              }
              break;
            }
          } while (iVar2 != iVar5);
        }
        bVar15 = iVar6 == 0;
        iVar6 = iVar6 + -1;
        if (bVar15) {
          return 0;
        }
        iVar5 = param_4[1];
      } while( true );
    }
  }
  return 0;
}
