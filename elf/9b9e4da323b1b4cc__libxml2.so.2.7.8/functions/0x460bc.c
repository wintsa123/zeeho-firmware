// 功能：实现 xmlDOMWrapAdoptNode：处理相关业务逻辑；调用 xmlUnlinkNode、FUN_00040488、xmlStrEqual、FUN_00040310、FUN_000413e0，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB_000460fc，按多分支选择处理路径。
// 名称：xmlDOMWrapAdoptNode
// 地址：0x460bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDOMWrapAdoptNode(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int local_3c;
  int local_38;
  int *local_30;
  undefined4 *local_2c [2];

  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    return 0xffffffff;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 0x20) != param_4)) {
    return 0xffffffff;
  }
  iVar8 = *(int *)(param_3 + 0x20);
  if (iVar8 == 0) {
    if (param_2 != 0) goto LAB_000460fc;
  }
  else {
    if (param_2 == 0) {
      param_2 = iVar8;
    }
    else if (iVar8 != param_2) {
      return 0xffffffff;
    }
LAB_000460fc:
    if (param_2 == param_4) {
      return 0xffffffff;
    }
  }
  uVar9 = *(uint *)(param_3 + 4);
  if (8 < uVar9) {
    if (uVar9 == 0xb) {
      return 2;
    }
    return 1;
  }
  if ((uVar9 < 7) && (4 < uVar9 - 1)) {
    return 1;
  }
  if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x14) != param_5)) {
    xmlUnlinkNode(param_3);
  }
  uVar9 = *(uint *)(param_3 + 4);
  if (uVar9 == 1) {
    local_30 = (int *)0x0;
    local_2c[0] = (undefined4 *)0x0;
    bVar1 = true;
    if ((param_2 != 0) && (bVar1 = false, *(int *)(param_2 + 0x50) != *(int *)(param_4 + 0x50))) {
      bVar1 = true;
    }
    if (param_1 == 0) {
      bVar2 = param_5 == 0;
    }
    else {
      local_30 = *(int **)(param_1 + 8);
      if (param_5 == 0) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
        if (*(int *)(param_1 + 0xc) != 0) {
          bVar2 = true;
        }
      }
    }
    iVar13 = -1;
    local_38 = 0;
    iVar8 = param_3;
    do {
      if (*(int *)(iVar8 + 0x20) != param_2) {
        if (*(int *)(iVar8 + 0x18) == 0) goto LAB_00046194;
        while( true ) {
          iVar8 = *(int *)(iVar8 + 0x18);
          if (*(int *)(iVar8 + 4) == 0x14) break;
          if (*(int *)(param_3 + 0x20) == *(int *)(iVar8 + 0x20)) goto LAB_000461e6;
          if (*(int *)(iVar8 + 0x18) == 0) goto LAB_00046194;
        }
        if (*(int *)(param_3 + 0x20) != *(int *)(iVar8 + 0x20)) goto LAB_00046194;
      }
LAB_000461e6:
      *(int *)(iVar8 + 0x20) = param_4;
      switch(*(undefined4 *)(iVar8 + 4)) {
      case 1:
        iVar13 = iVar13 + 1;
        local_38 = iVar8;
        if ((*(int *)(iVar8 + 0x30) != 0) && ((param_1 == 0 || (*(int *)(param_1 + 0xc) == 0)))) {
          if ((!bVar2) && (iVar10 = FUN_00040488(&local_30,param_5), iVar10 == -1))
          goto switchD_000461f8_caseD_6;
          for (local_2c[0] = *(undefined4 **)(iVar8 + 0x30); local_2c[0] != (undefined4 *)0x0;
              local_2c[0] = (undefined4 *)*local_2c[0]) {
            piVar3 = local_30;
            if (local_30 != (int *)0x0) {
              while (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0) {
                if (((-2 < piVar3[5]) && (piVar3[4] == -1)) &&
                   ((local_2c[0][3] == *(int *)(piVar3[3] + 0xc) ||
                    (iVar10 = xmlStrEqual(), iVar10 != 0)))) {
                  piVar3[4] = iVar13;
                }
              }
            }
            iVar10 = FUN_00040310(&local_30,0xffffffff,local_2c[0],local_2c[0],iVar13);
            if (iVar10 == 0) goto switchD_000461f8_caseD_6;
          }
          bVar2 = true;
        }
      case 2:
        if (*(int *)(iVar8 + 0x24) != 0) {
          if ((!bVar2) && (iVar10 = FUN_00040488(&local_30,param_5), iVar10 == -1))
          goto switchD_000461f8_caseD_6;
          piVar3 = local_30;
          if (local_30 == (int *)0x0) {
LAB_00046294:
            iVar10 = *(int *)(iVar8 + 0x24);
            if ((param_1 == 0) || (*(code **)(param_1 + 0xc) == (code *)0x0)) {
              if (param_5 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = local_38;
              }
              iVar10 = FUN_000413e0(param_4,iVar4,iVar10,local_2c,&local_30,iVar13,
                                    *(int *)(iVar8 + 4) == 2);
              if (iVar10 == -1) goto switchD_000461f8_caseD_6;
            }
            else {
              local_2c[0] = (undefined4 *)
                            (**(code **)(param_1 + 0xc))
                                      (param_1,iVar8,*(undefined4 *)(iVar10 + 8),
                                       *(undefined4 *)(iVar10 + 0xc));
              iVar10 = FUN_00040310(&local_30,0xffffffff,*(undefined4 *)(iVar8 + 0x24),local_2c[0],
                                    0xfffffffc);
              if (iVar10 == 0) {
switchD_000461f8_caseD_6:
                uVar12 = 0xffffffff;
LAB_000462e0:
                if (local_30 == (int *)0x0) {
                  return uVar12;
                }
                if ((param_1 == 0) || (local_30 != *(int **)(param_1 + 8))) {
                  FUN_0004022c();
                  return uVar12;
                }
                iVar8 = *local_30;
                if (iVar8 == 0) {
                  return uVar12;
                }
                if (local_30[2] != 0) {
                  *(int *)local_30[1] = local_30[2];
                }
                local_30[2] = iVar8;
                *local_30 = 0;
                return uVar12;
              }
            }
            puVar11 = local_2c[0];
          }
          else {
            do {
              piVar3 = (int *)*piVar3;
              if (piVar3 == (int *)0x0) goto LAB_00046294;
            } while ((piVar3[4] != -1) || (piVar3[2] != *(int *)(iVar8 + 0x24)));
            puVar11 = (undefined4 *)piVar3[3];
          }
          bVar2 = true;
          *(undefined4 **)(iVar8 + 0x24) = puVar11;
        }
        if ((bVar1) && (iVar10 = *(int *)(iVar8 + 8), iVar10 != 0)) {
          if (*(int *)(param_4 + 0x50) == 0) {
            if (((param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
               (iVar10 = xmlDictOwns(), iVar10 != 0)) {
              uVar12 = xmlStrdup(*(undefined4 *)(iVar8 + 8));
              *(undefined4 *)(iVar8 + 8) = uVar12;
            }
          }
          else {
            uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar10,0xffffffff);
            *(undefined4 *)(iVar8 + 8) = uVar12;
            if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
               (iVar4 = xmlDictOwns(), iVar4 == 0)) {
              (*xmlFree)(iVar10);
            }
          }
        }
        if (*(int *)(iVar8 + 4) != 1) {
          if ((param_2 != 0) && (*(int *)(iVar8 + 0x28) == 2)) {
            xmlRemoveID(param_2,iVar8);
          }
          *(undefined4 *)(iVar8 + 0x28) = 0;
          *(undefined4 *)(iVar8 + 0x2c) = 0;
          goto switchD_000461f8_caseD_8;
        }
        *(undefined4 *)(iVar8 + 0x34) = 0;
        *(undefined4 *)(iVar8 + 0x38) = 0;
        iVar10 = *(int *)(iVar8 + 0x2c);
        if (iVar10 == 0) goto switchD_000461f8_caseD_8;
        goto LAB_000463d4;
      case 3:
      case 4:
        if (!bVar1) goto LAB_00046194;
        if (*(int *)(iVar8 + 0x28) == 0) goto LAB_00046194;
        if (param_2 == 0) goto LAB_00046194;
        if (*(int *)(param_2 + 0x50) == 0) goto LAB_00046194;
        iVar10 = xmlDictOwns();
        if (iVar10 == 0) goto LAB_00046194;
        if (*(int *)(param_4 + 0x50) == 0) {
          uVar12 = xmlStrdup(*(undefined4 *)(iVar8 + 0x28));
        }
        else {
          uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar8 + 0x28),0xffffffff);
        }
        *(undefined4 *)(iVar8 + 0x28) = uVar12;
        goto LAB_00046194;
      case 5:
        *(undefined4 *)(iVar8 + 0x28) = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        if ((*(int *)(param_4 + 0x2c) == 0) && (*(int *)(param_4 + 0x30) == 0)) goto LAB_00046194;
        iVar10 = xmlGetDocEntity(param_4,*(undefined4 *)(iVar8 + 8));
        if (iVar10 == 0) goto LAB_00046194;
        uVar12 = *(undefined4 *)(iVar10 + 0x28);
        *(int *)(iVar8 + 0xc) = iVar10;
        *(int *)(iVar8 + 0x10) = iVar10;
        *(undefined4 *)(iVar8 + 0x28) = uVar12;
        goto LAB_00046194;
      default:
        goto switchD_000461f8_caseD_6;
      case 7:
        if (bVar1) {
          iVar10 = *(int *)(iVar8 + 8);
          if (iVar10 != 0) {
            if (*(int *)(param_4 + 0x50) == 0) {
              if (((param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
                 (iVar10 = xmlDictOwns(), iVar10 != 0)) {
                uVar12 = xmlStrdup(*(undefined4 *)(iVar8 + 8));
                *(undefined4 *)(iVar8 + 8) = uVar12;
              }
            }
            else {
              uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar10,0xffffffff);
              *(undefined4 *)(iVar8 + 8) = uVar12;
              if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
                 (iVar4 = xmlDictOwns(), iVar4 == 0)) {
                (*xmlFree)(iVar10);
              }
            }
          }
          if (((*(int *)(iVar8 + 0x28) != 0) && (param_2 != 0)) &&
             ((*(int *)(param_2 + 0x50) != 0 && (iVar10 = xmlDictOwns(), iVar10 != 0)))) {
            if (*(int *)(param_4 + 0x50) == 0) {
              uVar12 = xmlStrdup(*(undefined4 *)(iVar8 + 0x28));
            }
            else {
              uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar8 + 0x28),
                                     0xffffffff);
            }
            *(undefined4 *)(iVar8 + 0x28) = uVar12;
          }
        }
      case 8:
switchD_000461f8_caseD_8:
        iVar10 = *(int *)(iVar8 + 0xc);
        while (iVar10 == 0) {
LAB_00046194:
          do {
            if (param_3 == iVar8) {
              uVar12 = 0;
              goto LAB_000462e0;
            }
            iVar4 = *(int *)(iVar8 + 4);
            if ((iVar4 == 1) || (iVar4 - 0x13U < 2)) {
              if ((local_30 != (int *)0x0) && (*local_30 != 0)) {
                while ((piVar3 = (int *)local_30[1], piVar3 != (int *)0x0 && (iVar13 <= piVar3[5])))
                {
                  puVar11 = (undefined4 *)piVar3[1];
                  local_30[1] = (int)puVar11;
                  if (puVar11 == (undefined4 *)0x0) {
                    *local_30 = 0;
                  }
                  else {
                    *puVar11 = 0;
                  }
                  *piVar3 = local_30[2];
                  local_30[2] = (int)piVar3;
                }
                for (piVar3 = (int *)*local_30; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
                  if (iVar13 <= piVar3[4]) {
                    piVar3[4] = 0xffffffff;
                  }
                }
              }
              iVar13 = iVar13 + -1;
            }
            iVar10 = *(int *)(iVar8 + 0x18);
            if (iVar10 != 0) goto LAB_000463d4;
            iVar8 = *(int *)(iVar8 + 0x14);
          } while (iVar4 != 2);
          iVar10 = *(int *)(iVar8 + 0xc);
        }
LAB_000463d4:
        iVar8 = iVar10;
        break;
      case 0x13:
      case 0x14:
        goto switchD_000461f8_caseD_13;
      }
    } while( true );
  }
  *(int *)(param_3 + 0x20) = param_4;
  if (uVar9 != 2) {
    if ((param_2 == 0) || (*(int *)(param_2 + 0x50) != *(int *)(param_4 + 0x50))) {
      if (uVar9 != 5) {
        if (uVar9 < 6) {
          if (1 < uVar9 - 3) {
            return 0;
          }
        }
        else {
          if (uVar9 != 7) {
            return 0;
          }
          iVar8 = *(int *)(param_3 + 8);
          if (iVar8 != 0) {
            if (*(int *)(param_4 + 0x50) == 0) {
              if (((param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
                 (iVar8 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8), iVar8 != 0)) {
                uVar12 = xmlStrdup(*(undefined4 *)(param_3 + 8));
                *(undefined4 *)(param_3 + 8) = uVar12;
              }
            }
            else {
              uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar8,0xffffffff);
              *(undefined4 *)(param_3 + 8) = uVar12;
              if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
                 (iVar13 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8), iVar13 == 0)) {
                (*xmlFree)(iVar8);
              }
            }
          }
        }
        if (*(int *)(param_3 + 0x28) == 0) {
          return 0;
        }
        if (param_2 == 0) {
          return 0;
        }
        if (*(int *)(param_2 + 0x50) == 0) {
          return 0;
        }
        iVar8 = xmlDictOwns();
        if (iVar8 == 0) {
          return 0;
        }
        if (*(int *)(param_4 + 0x50) == 0) {
          uVar12 = xmlStrdup(*(undefined4 *)(param_3 + 0x28));
          *(undefined4 *)(param_3 + 0x28) = uVar12;
          return 0;
        }
        uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(param_3 + 0x28),0xffffffff);
        *(undefined4 *)(param_3 + 0x28) = uVar12;
        return 0;
      }
      bVar1 = true;
    }
    else {
      if (uVar9 != 5) {
        return 0;
      }
      bVar1 = false;
    }
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    if (((*(int *)(param_4 + 0x2c) != 0) || (*(int *)(param_4 + 0x30) != 0)) &&
       (iVar8 = xmlGetDocEntity(param_4,*(undefined4 *)(param_3 + 8)), iVar8 != 0)) {
      uVar12 = *(undefined4 *)(iVar8 + 0x28);
      *(int *)(param_3 + 0xc) = iVar8;
      *(int *)(param_3 + 0x10) = iVar8;
      *(undefined4 *)(param_3 + 0x28) = uVar12;
    }
    if (!bVar1) {
      return 0;
    }
    iVar8 = *(int *)(param_3 + 8);
    if (iVar8 == 0) {
      return 0;
    }
    if (*(int *)(param_4 + 0x50) != 0) {
      uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar8,0xffffffff);
      *(undefined4 *)(param_3 + 8) = uVar12;
      if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
         (iVar13 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8), iVar13 == 0)) {
        (*xmlFree)(iVar8);
        return 0;
      }
      return 0;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x50) == 0) {
      return 0;
    }
    iVar8 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8);
    if (iVar8 == 0) {
      return 0;
    }
    uVar12 = xmlStrdup(*(undefined4 *)(param_3 + 8));
    *(undefined4 *)(param_3 + 8) = uVar12;
    return 0;
  }
  iVar8 = *(int *)(param_3 + 0x24);
  if (iVar8 == 0) goto LAB_00046646;
  pcVar5 = *(char **)(iVar8 + 0xc);
  if (((pcVar5 == (char *)0x0) || (*pcVar5 != 'x')) ||
     ((pcVar5[1] != 'm' || ((pcVar5[2] != 'l' || (pcVar5[3] != '\0')))))) {
    iVar8 = *(int *)(iVar8 + 8);
    if (param_5 == 0) {
      piVar3 = (int *)FUN_0004128c(param_4,iVar8);
      goto LAB_000465de;
    }
    if (iVar8 == 0) {
      return 0xffffffff;
    }
    iVar13 = xmlStrEqual(iVar8,"http://www.w3.org/XML/1998/namespace");
    if (iVar13 == 0) {
      local_3c = 0;
      iVar13 = param_5;
      iVar10 = local_3c;
      do {
        iVar6 = *(int *)(iVar13 + 4);
        iVar4 = iVar10;
        if (iVar6 == 1) {
          piVar3 = *(int **)(iVar13 + 0x30);
          if (piVar3 != (int *)0x0) {
            do {
              if (piVar3[3] != 0) {
                if (iVar10 != 0) {
                  piVar7 = *(int **)(iVar10 + 0x30);
                  do {
                    if ((piVar7[3] == piVar3[3]) ||
                       (((piVar7[3] != 0 && (piVar3[3] != 0)) && (iVar4 = xmlStrEqual(), iVar4 != 0)
                        ))) goto LAB_00046612;
                    piVar7 = (int *)*piVar7;
                  } while (piVar7 != (int *)0x0);
                }
                if ((piVar3[2] == iVar8) || (iVar4 = xmlStrEqual(iVar8), iVar4 != 0)) {
                  if (local_3c == 0) goto LAB_00046644;
                  iVar4 = FUN_000403c4(param_5,iVar10,piVar3[3]);
                  if (iVar4 < 0) {
                    return 0xffffffff;
                  }
                  if (iVar4 != 0) goto LAB_00046644;
                }
              }
LAB_00046612:
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
            iVar4 = iVar13;
            local_3c = iVar10;
          }
        }
        else if ((iVar6 == 6) || (iVar6 == 0x11)) goto LAB_00046704;
        iVar13 = *(int *)(iVar13 + 0x14);
        if ((iVar13 == 0) || (iVar10 = iVar4, iVar13 == *(int *)(iVar13 + 0x20))) goto LAB_00046704;
      } while( true );
    }
  }
  piVar3 = (int *)FUN_0004041e(param_4);
LAB_000465de:
  if (piVar3 == (int *)0x0) {
switchD_000461f8_caseD_13:
    return 0xffffffff;
  }
LAB_00046644:
  *(int **)(param_3 + 0x24) = piVar3;
LAB_00046646:
  iVar8 = *(int *)(param_3 + 8);
  if (iVar8 != 0) {
    if (*(int *)(param_4 + 0x50) == 0) {
      if (((param_2 != 0) && (*(int *)(param_2 + 0x50) != 0)) &&
         (iVar8 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8), iVar8 != 0)) {
        uVar12 = xmlStrdup(*(undefined4 *)(param_3 + 8));
        *(undefined4 *)(param_3 + 8) = uVar12;
      }
    }
    else {
      uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),iVar8,0xffffffff);
      *(undefined4 *)(param_3 + 8) = uVar12;
      if (((param_2 == 0) || (*(int *)(param_2 + 0x50) == 0)) ||
         (iVar13 = xmlDictOwns(*(int *)(param_2 + 0x50),iVar8), iVar13 == 0)) {
        (*xmlFree)(iVar8);
      }
    }
  }
  iVar8 = *(int *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  if (iVar8 == 0) {
    return 0;
  }
  do {
    uVar9 = *(uint *)(iVar8 + 4);
    *(int *)(iVar8 + 0x20) = param_4;
    if (uVar9 < 5) {
      if (((2 < uVar9) && (*(int *)(iVar8 + 0x28) != 0)) &&
         ((param_2 != 0 &&
          ((*(int *)(param_2 + 0x50) != 0 && (iVar13 = xmlDictOwns(), iVar13 != 0)))))) {
        if (*(int *)(param_4 + 0x50) == 0) {
          uVar12 = xmlStrdup(*(undefined4 *)(iVar8 + 0x28));
        }
        else {
          uVar12 = xmlDictLookup(*(int *)(param_4 + 0x50),*(undefined4 *)(iVar8 + 0x28),0xffffffff);
        }
        *(undefined4 *)(iVar8 + 0x28) = uVar12;
      }
    }
    else if (uVar9 == 5) {
      iVar13 = *(int *)(param_4 + 0x2c);
      *(undefined4 *)(iVar8 + 0x28) = 0;
      *(undefined4 *)(iVar8 + 0xc) = 0;
      *(undefined4 *)(iVar8 + 0x10) = 0;
      if (((iVar13 != 0) || (*(int *)(param_4 + 0x30) != 0)) &&
         (iVar13 = xmlGetDocEntity(param_4,*(undefined4 *)(iVar8 + 8)), iVar13 != 0)) {
        uVar12 = *(undefined4 *)(iVar13 + 0x28);
        *(int *)(iVar8 + 0xc) = iVar13;
        *(int *)(iVar8 + 0x10) = iVar13;
        *(undefined4 *)(iVar8 + 0x28) = uVar12;
      }
    }
    iVar13 = *(int *)(iVar8 + 0xc);
    if (iVar13 == 0) {
      while( true ) {
        if (param_3 == iVar8) {
          return 0;
        }
        iVar13 = *(int *)(iVar8 + 0x18);
        if (iVar13 != 0) break;
        iVar8 = *(int *)(iVar8 + 0x14);
      }
    }
    iVar8 = iVar13;
  } while( true );
LAB_00046704:
  piVar3 = (int *)FUN_000412dc(param_4,param_5,*(undefined4 *)(*(int *)(param_3 + 0x24) + 8),
                               *(undefined4 *)(*(int *)(param_3 + 0x24) + 0xc),1);
  goto LAB_000465de;
}
