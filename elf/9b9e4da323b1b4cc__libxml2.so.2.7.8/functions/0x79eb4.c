// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076268、FUN_00077bd4、FUN_00078954、FUN_00079a40、FUN_000761c8，使用字符串 "Skipping pointless attribute use prohibition …"，并访问全局量 LAB_0007a046，根据条件分支处理。
// 名称：FUN_00079eb4
// 地址：0x79eb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00079eb4(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  int local_2c [2];

  bVar13 = *param_3 != 0;
  if (param_5 != (int *)0x0) {
    param_5[1] = 0;
  }
  iVar9 = 0;
  do {
    if (param_4[1] <= iVar9) {
      if (((param_5 == (int *)0x0) || (iVar9 = param_5[1], iVar9 == 0)) || (param_4[1] == 0)) {
        return 0;
      }
      do {
        iVar9 = iVar9 + -1;
        if (iVar9 < 0) {
          return 0;
        }
        iVar2 = *(int *)(*param_5 + iVar9 * 4);
        for (iVar8 = 0; iVar8 < param_4[1]; iVar8 = iVar8 + 1) {
          iVar12 = *(int *)(*(int *)(*param_4 + iVar8 * 4) + 0xc);
          if ((*(int *)(iVar2 + 8) == *(int *)(iVar12 + 8)) &&
             (*(int *)(iVar2 + 0xc) == *(int *)(iVar12 + 0x38))) {
            uVar11 = *(undefined4 *)(iVar2 + 4);
            local_2c[0] = 0;
            uVar3 = FUN_00076268(local_2c,*(int *)(iVar2 + 0xc),*(int *)(iVar2 + 8));
            FUN_00077bd4(param_1,0xc0e,uVar11,
                         "Skipping pointless attribute use prohibition \'%s\', since a corresponding attribute use exists already in the type definition"
                         ,uVar3,0,0);
            if (local_2c[0] != 0) {
              (*xmlFree)();
              local_2c[0] = 0;
            }
            iVar2 = FUN_00078954(param_5,iVar9);
            if (iVar2 == -1) {
              return 0xffffffff;
            }
            break;
          }
        }
      } while( true );
    }
    piVar10 = *(int **)(*param_4 + iVar9 * 4);
    if (*piVar10 == 0x7d1) {
      if (param_5 == (int *)0x0) {
        FUN_00079a40(param_1,"xmlSchemaExpandAttributeGroupRefs","unexpected attr prohibition found"
                    );
        return 0xffffffff;
      }
      iVar2 = FUN_00078954(param_4,iVar9);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      iVar9 = iVar9 + -1;
      FUN_000761c8(param_5,2,piVar10);
    }
    else if ((*piVar10 == 2000) && (piVar10[2] == 0x10)) {
      iVar2 = piVar10[1];
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      if ((-1 < *(int *)(iVar2 + 0x24) << 0x1f) &&
         (iVar8 = FUN_0007a2f8(param_1,iVar2), iVar8 == -1)) {
        return 0xffffffff;
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        if (*param_3 == 0) {
          *param_3 = *(int *)(iVar2 + 0x28);
        }
        else {
          if (!bVar13) {
            uVar3 = FUN_00075b20(param_2);
            iVar8 = FUN_00077484(param_1,*(undefined4 *)(param_1 + 0x24),0x15,uVar3);
            if (iVar8 == 0) {
              return 0xffffffff;
            }
            iVar12 = FUN_00077530(param_1,iVar8,*param_3);
            if (iVar12 == -1) {
              return 0xffffffff;
            }
            *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(*param_3 + 0x18);
            *param_3 = iVar8;
          }
          iVar12 = *(int *)(iVar2 + 0x28);
          iVar8 = *param_3;
          if (*(int *)(iVar8 + 0x1c) == *(int *)(iVar12 + 0x1c)) {
            piVar10 = *(int **)(iVar8 + 0x20);
            if ((piVar10 != (int *)0x0) != (*(undefined4 **)(iVar12 + 0x20) == (undefined4 *)0x0)) {
              iVar5 = *(int *)(iVar8 + 0x24);
              if (((iVar5 != 0) != (*(int *)(iVar12 + 0x24) == 0)) &&
                 ((iVar5 == 0 || (*(int *)(iVar5 + 4) == *(int *)(*(int *)(iVar12 + 0x24) + 4))))) {
                for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  puVar6 = *(undefined4 **)(iVar12 + 0x20);
                  while( true ) {
                    if (puVar6 == (undefined4 *)0x0) goto LAB_0007a046;
                    if (piVar10[1] == puVar6[1]) break;
                    puVar6 = (undefined4 *)*puVar6;
                  }
                }
                goto LAB_0007a030;
              }
            }
LAB_0007a046:
            piVar10 = *(int **)(iVar8 + 0x20);
            iVar5 = *(int *)(iVar8 + 0x24);
            if ((iVar5 == 0) || (*(int *)(iVar12 + 0x20) == 0)) {
              if (*(int *)(iVar12 + 0x24) == 0) {
                if (piVar10 != (int *)0x0) {
                  piVar7 = *(int **)(iVar12 + 0x20);
                  piVar4 = (undefined4 *)0x0;
joined_r0x0007a122:
                  piVar1 = piVar10;
                  if (piVar7 != (int *)0x0) {
                    for (piVar10 = *(int **)(iVar12 + 0x20); piVar10 != (int *)0x0;
                        piVar10 = (int *)*piVar10) {
                      if (piVar1[1] == piVar10[1]) {
                        piVar7 = (int *)*piVar1;
                        piVar10 = piVar7;
                        piVar4 = piVar1;
                        goto joined_r0x0007a122;
                      }
                    }
                    if (piVar4 == (undefined4 *)0x0) {
                      *(int *)(iVar8 + 0x20) = *piVar1;
                    }
                    else {
                      *piVar4 = *piVar1;
                    }
                    piVar7 = (int *)*piVar1;
                    (*xmlFree)();
                    piVar10 = piVar7;
                    goto joined_r0x0007a122;
                  }
                }
              }
              else {
                if (piVar10 != (int *)0x0) goto LAB_0007a0fa;
                if (iVar5 != 0) {
                  iVar12 = *(int *)(*(int *)(iVar12 + 0x24) + 4);
                  if (*(int *)(iVar5 + 4) != iVar12) {
                    if (*(int *)(iVar5 + 4) == 0) {
                      if (iVar12 != 0) {
                        *(int *)(iVar5 + 4) = iVar12;
                      }
                    }
                    else if (iVar12 != 0) {
                      FUN_00076a54(param_1,*(undefined4 *)(iVar8 + 0xc),0x701,
                                   "The intersection of the wilcard is not expressible.\n",0,0);
                    }
                  }
                }
              }
            }
            else {
              if (piVar10 == (int *)0x0) {
                iVar5 = *(int *)(iVar5 + 4);
                iVar12 = FUN_00077530(param_1,iVar8,iVar12);
                if (iVar12 == -1) {
                  return 0xffffffff;
                }
              }
              else {
LAB_0007a0fa:
                iVar5 = *(int *)(*(int *)(iVar12 + 0x24) + 4);
              }
              piVar10 = (int *)*(int *)(iVar8 + 0x20);
              piVar4 = (int *)0x0;
              while (piVar7 = piVar10, piVar7 != (int *)0x0) {
                piVar10 = (int *)*piVar7;
                if (piVar7[1] == 0) {
                  if (piVar4 == (int *)0x0) {
                    *(int **)(iVar8 + 0x20) = piVar10;
                  }
                  else {
                    *piVar4 = (int)piVar10;
                  }
                  (*xmlFree)();
                  break;
                }
                piVar4 = piVar7;
              }
              if (iVar5 != 0) {
                piVar10 = (int *)*(int *)(iVar8 + 0x20);
                piVar4 = (int *)0x0;
                while (piVar7 = piVar10, piVar7 != (int *)0x0) {
                  piVar10 = (int *)*piVar7;
                  if (iVar5 == piVar7[1]) {
                    if (piVar4 == (int *)0x0) {
                      *(int **)(iVar8 + 0x20) = piVar10;
                    }
                    else {
                      *piVar4 = (int)piVar10;
                    }
                    (*xmlFree)();
                    break;
                  }
                  piVar4 = piVar7;
                }
              }
            }
          }
          else {
            if (*(int *)(iVar8 + 0x1c) == 0) goto LAB_0007a046;
            iVar8 = FUN_00077530(param_1,iVar8,iVar12);
            if (iVar8 == -1) {
              return 0xffffffff;
            }
          }
LAB_0007a030:
          bVar13 = true;
        }
      }
      piVar10 = *(int **)(iVar2 + 0x38);
      if ((piVar10 == (int *)0x0) || (iVar2 = piVar10[1], iVar2 == 0)) {
        iVar2 = FUN_00078954(param_4,iVar9);
        if (iVar2 == -1) {
          return 0xffffffff;
        }
        iVar9 = iVar9 + -1;
      }
      else {
        *(undefined4 *)(*param_4 + iVar9 * 4) = *(undefined4 *)*piVar10;
        if (iVar2 != 1) {
          for (iVar2 = 1; iVar8 = iVar9 + 1, iVar2 < piVar10[1]; iVar2 = iVar2 + 1) {
            uVar3 = *(undefined4 *)(*piVar10 + iVar2 * 4);
            if (*param_4 == 0) {
              iVar9 = (*xmlMalloc)(0x50);
              *param_4 = iVar9;
              if (iVar9 == 0) {
                FUN_0007612c(0,"allocating new item list",0);
                return 0xffffffff;
              }
              param_4[2] = 0x14;
            }
            else {
              iVar9 = param_4[2];
              if (iVar9 <= param_4[1]) {
                param_4[2] = iVar9 << 1;
                iVar9 = (*xmlRealloc)(*param_4,iVar9 << 3);
                *param_4 = iVar9;
                if (iVar9 == 0) {
                  FUN_0007612c(0,"growing item list",0);
                  param_4[2] = 0;
                  return 0xffffffff;
                }
              }
            }
            iVar12 = param_4[1];
            iVar9 = iVar12 + 1;
            if (iVar8 < iVar12) {
              do {
                *(undefined4 *)(*param_4 + iVar12 * 4) = *(undefined4 *)(*param_4 + iVar12 * 4 + -4)
                ;
                iVar12 = iVar12 + -1;
              } while (iVar8 < iVar12);
              *(undefined4 *)(*param_4 + iVar8 * 4) = uVar3;
              param_4[1] = iVar9;
            }
            else {
              param_4[1] = iVar9;
              *(undefined4 *)(*param_4 + iVar12 * 4) = uVar3;
            }
            iVar9 = iVar8;
          }
        }
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
