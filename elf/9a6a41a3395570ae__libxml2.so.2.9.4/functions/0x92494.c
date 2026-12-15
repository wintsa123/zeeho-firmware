// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPop、FUN_0008dcbc、FUN_0008aa18、FUN_00091450、memset，使用字符串 "xmlSchemaXPathProcessHistory"，并访问全局量 LAB_00092550，根据条件分支处理。
// 名称：FUN_00092494
// 地址：0x92494
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00092494(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  void *pvVar16;
  int *piVar17;
  int iVar18;
  undefined4 *local_60;
  int *local_50;
  int *local_48;
  int local_44;
  int local_30;
  int local_2c [2];

  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    local_60 = (undefined4 *)0x0;
    piVar17 = *(int **)(*(int *)(param_1 + 0x6c) + 0x1c);
    piVar11 = *(int **)(param_1 + 0x74);
    do {
      while( true ) {
        iVar1 = xmlStreamPop(piVar11[8]);
        if (iVar1 == -1) {
          FUN_0008dcbc(param_1,"xmlSchemaXPathProcessHistory","calling xmlStreamPop()");
          return 0xffffffff;
        }
        iVar1 = piVar11[4];
        if (iVar1 == 0) break;
        if (*(int *)(piVar11[3] + (iVar1 + 0x3fffffff) * 4) == param_2) {
          if (*piVar11 == 2) {
            if ((*piVar17 == 5) || (piVar17[0x16] == 0x2d)) {
              if ((piVar17[0xd] & 0xfffffffdU) == 4) {
                local_50 = (int *)piVar17[0x1a];
                if (local_50 == (int *)0x0) {
                  FUN_0008dcbc(param_1,"xmlSchemaXPathProcessHistory",
                               "field resolves to a CT with simple content but the CT is missing the ST definition"
                              );
                  return 0xffffffff;
                }
                goto LAB_00092550;
              }
              local_2c[0] = 0;
              uVar8 = *(undefined4 *)(piVar11[7] + 0xc);
              uVar14 = *(undefined4 *)(*(int *)(piVar11[6] + 0x10) + 4);
              uVar2 = FUN_0008aa18(local_2c,uVar14);
              pcVar6 =
              "The XPath \'%s\' of a field of %s does evaluate to a node of non-simple type";
LAB_000925ae:
              FUN_00091450(param_1,0x755,0,uVar14,pcVar6,uVar8,uVar2,0,0);
              if (local_2c[0] != 0) {
                (*xmlFree)();
              }
            }
            else {
              local_50 = piVar17;
LAB_00092550:
              if ((local_60 != (undefined4 *)0x0) ||
                 (*(int *)(*(int *)(param_1 + 0x6c) + 0x18) != 0)) {
                iVar12 = piVar11[6];
                iVar1 = *(int *)(iVar12 + 0x18);
                iVar10 = *(int *)(piVar11[7] + 8);
                iVar13 = piVar11[2] - *(int *)(iVar12 + 4);
                if (iVar1 == 0) {
                  if (iVar13 < 10) {
                    iVar1 = 10;
                  }
                  else {
                    iVar1 = iVar13 * 2;
                  }
                  *(int *)(iVar12 + 0x1c) = iVar1;
                  if (iVar13 < 10) {
                    iVar1 = 0x28;
                  }
                  else {
                    iVar1 = iVar13 * 8;
                  }
                  pvVar16 = (void *)(*xmlMalloc)(iVar1);
                  *(void **)(iVar12 + 0x18) = pvVar16;
                  if (pvVar16 == (void *)0x0) {
                    pcVar6 = "allocating an array of key-sequences";
                    goto LAB_00092b5e;
                  }
                  memset(pvVar16,0,*(int *)(iVar12 + 0x1c) << 2);
                  iVar1 = *(int *)(iVar12 + 0x18);
                }
                else {
                  iVar18 = *(int *)(iVar12 + 0x1c);
                  if (iVar18 <= iVar13) {
                    *(int *)(iVar12 + 0x1c) = iVar18 << 1;
                    iVar1 = (*xmlRealloc)(iVar1,iVar18 << 3);
                    *(int *)(iVar12 + 0x18) = iVar1;
                    if (iVar1 == 0) {
                      pcVar6 = "reallocating an array of key-sequences";
                      goto LAB_00092b5e;
                    }
                    iVar7 = *(int *)(iVar12 + 0x1c);
                    if (iVar18 < iVar7) {
                      puVar3 = (undefined4 *)(iVar1 + iVar18 * 4);
                      do {
                        puVar15 = puVar3 + 1;
                        *puVar3 = 0;
                        puVar3 = puVar15;
                      } while ((undefined4 *)(iVar1 + iVar7 * 4) != puVar15);
                    }
                  }
                }
                pvVar16 = *(void **)(iVar1 + iVar13 * 4);
                if (pvVar16 == (void *)0x0) {
                  pvVar16 = (void *)(*xmlMalloc)(*(int *)(*(int *)(*(int *)(iVar12 + 0x10) + 4) +
                                                         0x20) << 2);
                  if (pvVar16 == (void *)0x0) {
                    pcVar6 = "allocating an IDC key-sequence";
LAB_00092b5e:
                    __xmlSimpleError(0x11,2,0,0,pcVar6);
                    return 0xffffffff;
                  }
                  memset(pvVar16,0,*(int *)(*(int *)(*(int *)(iVar12 + 0x10) + 4) + 0x20) << 2);
                  *(void **)(*(int *)(iVar12 + 0x18) + iVar13 * 4) = pvVar16;
                }
                else if (*(int *)((int)pvVar16 + iVar10 * 4) != 0) {
                  local_2c[0] = 0;
                  uVar14 = *(undefined4 *)(*(int *)(iVar12 + 0x10) + 4);
                  uVar8 = *(undefined4 *)(piVar11[7] + 0xc);
                  uVar2 = FUN_0008aa18(local_2c,uVar14);
                  pcVar6 =
                  "The XPath \'%s\' of a field of %s evaluates to a node-set with more than one member"
                  ;
                  goto LAB_000925ae;
                }
                if (local_60 == (undefined4 *)0x0) {
                  local_60 = (undefined4 *)(*xmlMalloc)(8);
                  if (local_60 == (undefined4 *)0x0) {
                    __xmlSimpleError(0x11,2,0,0,"allocating a IDC key");
                    (*xmlFree)(pvVar16);
                    *(undefined4 *)(*(int *)(iVar12 + 0x18) + iVar13 * 4) = 0;
                    return 0xffffffff;
                  }
                  iVar13 = *(int *)(param_1 + 0x6c);
                  iVar1 = *(int *)(param_1 + 0x8c);
                  *local_60 = local_50;
                  local_60[1] = *(undefined4 *)(iVar13 + 0x18);
                  *(undefined4 *)(iVar13 + 0x18) = 0;
                  if (iVar1 == 0) {
                    iVar1 = (*xmlMalloc)(0xa0);
                    *(int *)(param_1 + 0x8c) = iVar1;
                    if (iVar1 == 0) {
                      pcVar6 = "allocating the IDC key storage list";
LAB_00092c46:
                      *(undefined4 *)(param_1 + 0x34) = 0x71a;
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                      __xmlSimpleError(0x11,2,0,0,pcVar6);
                      FUN_0008a538(local_60);
                      return 0xffffffff;
                    }
                    *(undefined4 *)(param_1 + 0x94) = 0x28;
                    iVar13 = *(int *)(param_1 + 0x90);
                  }
                  else {
                    iVar13 = *(int *)(param_1 + 0x90);
                    iVar12 = *(int *)(param_1 + 0x94);
                    if (iVar12 <= iVar13) {
                      *(int *)(param_1 + 0x94) = iVar12 << 1;
                      iVar1 = (*xmlRealloc)(iVar1,iVar12 << 3);
                      *(int *)(param_1 + 0x8c) = iVar1;
                      if (iVar1 == 0) {
                        pcVar6 = "re-allocating the IDC key storage list";
                        goto LAB_00092c46;
                      }
                      iVar13 = *(int *)(param_1 + 0x90);
                    }
                  }
                  *(int *)(param_1 + 0x90) = iVar13 + 1;
                  *(undefined4 **)(iVar1 + iVar13 * 4) = local_60;
                }
                *(undefined4 **)((int)pvVar16 + iVar10 * 4) = local_60;
                iVar1 = piVar11[4];
                goto LAB_000924f6;
              }
              FUN_00091450(param_1,0x755,0,*(undefined4 *)(*(int *)(piVar11[6] + 0x10) + 4),
                           "Warning: No precomputed value available, the value was either invalid or something strange happend"
                           ,0,0,0,0);
            }
            iVar1 = piVar11[4] + -1;
            piVar11[4] = iVar1;
          }
          else {
            if (*piVar11 == 1) {
              iVar10 = piVar11[6];
              iVar13 = *(int *)(iVar10 + 0x18);
              piVar9 = *(int **)(*(int *)(iVar10 + 0x10) + 4);
              if ((iVar13 == 0) ||
                 (iVar12 = param_2 - *(int *)(iVar10 + 4), *(int *)(iVar10 + 0x1c) <= iVar12)) {
                if (*piVar9 == 0x17) {
                  local_2c[0] = 0;
                  uVar2 = FUN_0008aa18(local_2c,piVar9);
                  FUN_00091450(param_1,0x755,0,piVar9,"Not all fields of %s evaluate to a node",
                               uVar2,0,0,0);
                  if (local_2c[0] == 0) goto LAB_00092666;
                  (*xmlFree)();
                  iVar1 = piVar11[4];
                }
              }
              else {
                iVar18 = *(int *)(iVar13 + iVar12 * 4);
                piVar4 = (int *)(iVar13 + iVar12 * 4);
                if (iVar18 == 0) {
                  if (*piVar9 != 0x17) goto LAB_000924f6;
LAB_00092618:
                  local_2c[0] = 0;
                  uVar2 = FUN_0008aa18(local_2c,piVar9);
                  FUN_00091450(param_1,0x755,0,piVar9,"Not all fields of %s evaluate to a node",
                               uVar2,0,0,0);
LAB_0009264a:
                  if (local_2c[0] != 0) {
                    (*xmlFree)();
                  }
                }
                else {
                  iVar1 = piVar9[8];
                  if (0 < iVar1) {
                    piVar5 = (int *)(iVar18 + -4);
                    iVar7 = 0;
                    do {
                      piVar5 = piVar5 + 1;
                      iVar7 = iVar7 + 1;
                      if (*piVar5 == 0) {
                        if (*piVar9 == 0x17) goto LAB_00092618;
                        goto LAB_00092840;
                      }
                    } while (iVar1 != iVar7);
                  }
                  local_48 = *(int **)(iVar10 + 0x20);
                  if (local_48 == (int *)0x0) {
                    local_48 = (int *)FUN_0008baf0();
                    *(int **)(iVar10 + 0x20) = local_48;
                  }
                  if ((*piVar9 != 0x18) && (iVar10 = local_48[1], iVar10 != 0)) {
                    iVar18 = 0;
                    do {
                      if (0 < iVar1) {
                        piVar5 = (int *)(*(int *)(*(int *)(*local_48 + iVar18 * 4) + 4) + -4);
                        iVar10 = 0;
                        do {
                          piVar5 = piVar5 + 1;
                          iVar7 = iVar10 * 4;
                          iVar10 = iVar10 + 1;
                          iVar7 = FUN_0008abfc(*(undefined4 *)(*(int *)(*piVar4 + iVar7) + 4),
                                               *(undefined4 *)(*piVar5 + 4));
                          if (iVar7 == -1) {
                            return 0xffffffff;
                          }
                          if (iVar7 == 0) goto LAB_00092ab4;
                        } while (iVar1 != iVar10);
                        if (iVar7 == 1) {
                          iVar10 = local_48[1];
                          break;
                        }
LAB_00092ab4:
                        iVar10 = local_48[1];
                      }
                      iVar18 = iVar18 + 1;
                    } while (iVar18 < iVar10);
                    if (iVar18 != iVar10) {
                      local_30 = 0;
                      local_2c[0] = 0;
                      uVar2 = FUN_0008fa80(param_1,&local_30,*(undefined4 *)(iVar13 + iVar12 * 4),
                                           iVar1);
                      uVar8 = FUN_0008aa18(local_2c,piVar9);
                      FUN_00091450(param_1,0x755,0,piVar9,"Duplicate key-sequence %s in %s",uVar2,
                                   uVar8,0,0);
                      if (local_30 != 0) {
                        (*xmlFree)();
                        local_30 = 0;
                      }
                      goto LAB_0009264a;
                    }
                  }
                  puVar3 = (undefined4 *)(*xmlMalloc)(0x10);
                  if (puVar3 == (undefined4 *)0x0) {
                    __xmlSimpleError(0x11,2,0,0,"allocating an IDC node-table item");
                    (*xmlFree)(*piVar4);
                    *piVar4 = 0;
                    return 0xffffffff;
                  }
                  *puVar3 = 0;
                  puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  if (*piVar9 == 0x18) {
                    local_44 = *(int *)(*(int *)(param_1 + 0x6c) + 0x10);
                    iVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x9c),
                                          *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0xc),0xffffffff
                                         );
                    if ((iVar1 == 0) ||
                       ((local_44 != 0 &&
                        (local_44 = xmlDictLookup(*(undefined4 *)(param_1 + 0x9c),local_44,
                                                  0xffffffff), local_44 == 0)))) {
                      puVar3[3] = 0xffffffff;
                      goto LAB_00092bce;
                    }
                    piVar5 = *(int **)(param_1 + 0xb4);
                    iVar10 = piVar5[1];
                    if (iVar10 < 1) {
                      FUN_0008a5d4(piVar5,iVar1);
                      FUN_0008a5d4(*(undefined4 *)(param_1 + 0xb4),local_44);
                      puVar3[3] = iVar10;
                      if (iVar10 == -1) goto LAB_00092bce;
                    }
                    else {
                      iVar18 = 0;
                      do {
                        if ((iVar1 == *(int *)(*piVar5 + iVar18 * 4)) &&
                           (*(int *)(*piVar5 + 4 + iVar18 * 4) == local_44)) {
                          puVar3[3] = iVar18;
                          goto LAB_00092974;
                        }
                        iVar18 = iVar18 + 2;
                      } while (iVar18 < iVar10);
                      FUN_0008a5d4(piVar5,iVar1);
                      FUN_0008a5d4(*(undefined4 *)(param_1 + 0xb4),local_44);
                      puVar3[3] = iVar10;
                    }
                  }
                  else {
                    iVar1 = *(int *)(param_1 + 0x80);
                    if (iVar1 == 0) {
                      iVar1 = (*xmlMalloc)(0x50);
                      *(int *)(param_1 + 0x80) = iVar1;
                      if (iVar1 == 0) {
                        pcVar6 = "allocating the IDC node table item list";
LAB_00092c28:
                        *(undefined4 *)(param_1 + 0x34) = 0x71a;
                        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                        __xmlSimpleError(0x11,2,0,0,pcVar6);
LAB_00092bce:
                        (*xmlFree)(puVar3);
                        (*xmlFree)(*piVar4);
                        *piVar4 = 0;
                        return 0xffffffff;
                      }
                      *(undefined4 *)(param_1 + 0x88) = 0x14;
                      iVar10 = *(int *)(param_1 + 0x84);
                    }
                    else {
                      iVar10 = *(int *)(param_1 + 0x84);
                      iVar18 = *(int *)(param_1 + 0x88);
                      if (iVar18 <= iVar10) {
                        *(int *)(param_1 + 0x88) = iVar18 << 1;
                        iVar1 = (*xmlRealloc)(iVar1,iVar18 << 3);
                        *(int *)(param_1 + 0x80) = iVar1;
                        if (iVar1 == 0) {
                          pcVar6 = "re-allocating the IDC node table item list";
                          goto LAB_00092c28;
                        }
                        iVar10 = *(int *)(param_1 + 0x84);
                      }
                    }
                    *(int *)(param_1 + 0x84) = iVar10 + 1;
                    *(undefined4 **)(iVar1 + iVar10 * 4) = puVar3;
                    puVar3[3] = 0xffffffff;
                  }
LAB_00092974:
                  uVar2 = *(undefined4 *)(iVar13 + iVar12 * 4);
                  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 8);
                  *puVar3 = *(undefined4 *)(param_1 + 0x3c);
                  puVar3[1] = uVar2;
                  puVar3[2] = uVar8;
                  *(undefined4 *)(iVar13 + iVar12 * 4) = 0;
                  iVar1 = FUN_0008a5d4(local_48,puVar3);
                  if (iVar1 == -1) {
                    if (*piVar9 == 0x18) {
                      (*xmlFree)(puVar3[1]);
                      (*xmlFree)(puVar3);
                      return 0xffffffff;
                    }
                    return 0xffffffff;
                  }
                }
                iVar18 = *(int *)(iVar13 + iVar12 * 4);
                if (iVar18 == 0) {
LAB_00092666:
                  iVar1 = piVar11[4];
                }
                else {
LAB_00092840:
                  (*xmlFree)(iVar18);
                  iVar1 = piVar11[4];
                  *(undefined4 *)(iVar13 + iVar12 * 4) = 0;
                }
              }
            }
LAB_000924f6:
            iVar1 = iVar1 + -1;
            piVar11[4] = iVar1;
          }
          if (iVar1 == 0) break;
        }
LAB_000924fc:
        piVar9 = piVar11 + 1;
        piVar11 = (int *)*piVar9;
        if ((int *)*piVar9 == (int *)0x0) {
          return 0;
        }
      }
      if (piVar11[2] != param_2) goto LAB_000924fc;
      if (*(int **)(param_1 + 0x74) != piVar11) {
        FUN_0008dcbc(param_1,"xmlSchemaXPathProcessHistory",
                     "The state object to be removed is not the first in the list");
      }
      piVar9 = (int *)piVar11[1];
      *(int **)(param_1 + 0x74) = piVar9;
      piVar11[1] = *(int *)(param_1 + 0x78);
      *(int **)(param_1 + 0x78) = piVar11;
      piVar11 = piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return 0;
}
