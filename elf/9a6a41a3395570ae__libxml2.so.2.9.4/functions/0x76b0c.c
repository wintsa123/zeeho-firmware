// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDocCopyNode、xmlAddChild、xmlNewTextLen、xmlAddNextSibling、FUN_00076244，操作全局量 LAB_00076d6e、LAB_00076c08，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00076b0c
// 地址：0x76b0c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00076b0c(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int local_48;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_2c [2];

  if (param_3 == 0) {
    param_3 = *param_1;
  }
  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0;
  }
  local_2c[0] = (uint)(param_4 == (int *)0x0);
  if (param_3 == 0) {
    local_2c[0] = 1;
  }
  if (local_2c[0] == 0) {
    iVar6 = *param_4;
    uVar4 = 0;
    if (iVar6 == 6) {
      iVar6 = param_4[7];
      if (iVar6 == 0) {
        return 0;
      }
      if (*(int *)(iVar6 + 4) != 0x12) {
        local_48 = param_4[9];
        if (local_48 == 0) {
          iVar6 = xmlDocCopyNode(iVar6,param_2,1);
          return iVar6;
        }
        if (*(int *)(local_48 + 4) != 0x12) {
          local_3c = param_4[8];
          local_38 = param_4[10];
          uVar9 = 0;
          iVar5 = 0;
          bVar1 = false;
          uVar12 = uVar4;
          iVar11 = iVar6;
          local_34 = uVar4;
          local_2c[0] = uVar4;
          do {
            if ((int)local_2c[0] < 0) {
              uVar9 = uVar4;
              do {
                uVar4 = xmlDocCopyNode(iVar5,param_2,2);
                xmlAddChild(uVar4,uVar9);
                iVar5 = *(int *)(iVar5 + 0x14);
                local_2c[0] = local_2c[0] + 1;
                uVar9 = uVar4;
              } while ((int)local_2c[0] < 0);
              uVar12 = 0;
              uVar10 = uVar4;
            }
            else {
              uVar10 = uVar9;
              if ((int)local_2c[0] < (int)uVar12) {
                do {
                  uVar12 = uVar12 - 1;
                  uVar9 = *(uint *)(uVar9 + 0x14);
                  uVar10 = uVar9;
                } while (uVar12 != local_2c[0]);
              }
            }
            uVar2 = local_2c[0];
            if (iVar11 == local_48) {
              if (*(int *)(iVar11 + 4) == 3) {
                iVar5 = *(int *)(iVar11 + 0x28);
                if (iVar5 == 0) {
                  iVar6 = xmlNewTextLen(0,0);
                }
                else {
                  if (1 < local_3c && iVar6 == iVar11) {
                    iVar5 = iVar5 + local_3c + -1;
                    local_38 = local_38 - (local_3c + -1);
                  }
                  iVar6 = xmlNewTextLen(iVar5,local_38);
                }
                if (uVar4 == 0) {
                  return iVar6;
                }
                if (local_2c[0] == uVar12) {
                  xmlAddNextSibling(uVar10);
                  return uVar4;
                }
                xmlAddChild();
                return uVar4;
              }
              uVar9 = xmlDocCopyNode(iVar11,param_2,2);
              if (uVar4 == 0) {
                iVar5 = *(int *)(iVar11 + 0x14);
                uVar4 = uVar9;
              }
              else if (local_2c[0] == uVar12) {
                xmlAddNextSibling(uVar10,uVar9);
              }
              else {
                xmlAddChild();
                uVar12 = local_2c[0];
              }
              uVar10 = local_2c[0];
              if (1 < local_38) {
                local_48 = FUN_00076244(iVar11,local_38 + -1);
                local_38 = 0;
              }
              if (local_3c < 2 || iVar6 != iVar11) {
                iVar11 = *(int *)(iVar11 + 0xc);
              }
              else {
                iVar11 = FUN_00076244(iVar11,local_3c + -1);
                local_3c = 0;
              }
              local_2c[0] = uVar10 + 1;
              bVar1 = true;
              local_34 = uVar2;
            }
            else {
              if (iVar6 == iVar11) {
                if (*(int *)(iVar6 + 4) - 3U < 2) {
                  iVar5 = *(int *)(iVar6 + 0x28);
                  if (iVar5 == 0) {
                    uVar4 = xmlNewTextLen(0,0);
                  }
                  else {
                    if (1 < local_3c) {
                      iVar5 = iVar5 + local_3c + -1;
                      local_3c = 0;
                    }
                    uVar4 = xmlNewText(iVar5);
                  }
                  iVar5 = *(int *)(iVar11 + 0x14);
                  uVar10 = uVar4;
                }
                else {
                  uVar4 = xmlDocCopyNode(iVar6,param_2,2);
                  iVar5 = *(int *)(iVar6 + 0x14);
                  if (1 < local_3c) {
                    iVar11 = FUN_00076244(iVar6,local_3c + -1);
                    uVar12 = 1;
                    local_2c[0] = 1;
                    local_3c = 0;
                    uVar9 = uVar4;
                    goto LAB_00076d6e;
                  }
                  uVar10 = uVar4;
                }
              }
              else {
                switch(*(undefined4 *)(iVar11 + 4)) {
                case 2:
                case 6:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x13:
                case 0x14:
                  break;
                default:
                  uVar9 = xmlDocCopyNode(iVar11,param_2,2);
                  if (uVar9 != 0) {
                    if (local_2c[0] == uVar12) {
                      xmlAddNextSibling(uVar10,uVar9);
                      uVar10 = uVar9;
                    }
                    else {
                      xmlAddChild();
                      uVar10 = uVar9;
                      uVar12 = local_2c[0];
                    }
                  }
                }
              }
              iVar11 = xmlXPtrAdvanceNode(iVar11,local_2c);
              uVar9 = uVar10;
              if ((bVar1) && ((int)local_34 <= (int)local_2c[0])) {
                return uVar4;
              }
            }
LAB_00076d6e:
            if (iVar11 == 0) {
              return uVar4;
            }
          } while( true );
        }
      }
    }
    else if (iVar6 == 7) {
      piVar13 = (int *)param_4[7];
      if (piVar13 == (int *)0x0) {
        return 0;
      }
      if (0 < *piVar13) {
        uVar3 = *(undefined4 *)piVar13[2];
        iVar6 = 0;
        do {
          iVar11 = FUN_00076b0c(param_1,param_2,param_3,uVar3);
          iVar5 = iVar11;
          if (iVar11 != 0) goto LAB_00076c08;
          iVar6 = iVar6 + 1;
          if (*piVar13 <= iVar6) {
            return 0;
          }
          while (uVar3 = *(undefined4 *)(piVar13[2] + iVar6 * 4), iVar5 != 0) {
            uVar3 = FUN_00076b0c(param_1,param_2,param_3,uVar3);
            xmlAddNextSibling(iVar5,uVar3);
LAB_00076c08:
            do {
              iVar8 = iVar5;
              iVar5 = *(int *)(iVar8 + 0x18);
            } while (iVar5 != 0);
            iVar6 = iVar6 + 1;
            iVar5 = iVar8;
            if (*piVar13 <= iVar6) {
              return iVar11;
            }
          }
        } while( true );
      }
    }
    else if (iVar6 == 1) {
      piVar13 = (int *)param_4[1];
      if (piVar13 == (int *)0x0) {
        return 0;
      }
      iVar6 = *piVar13;
      if (0 < iVar6) {
        iVar5 = 0;
        iVar11 = 0;
        iVar8 = 0;
        do {
          iVar7 = *(int *)(piVar13[2] + iVar11 * 4);
          if (iVar7 == 0) goto switchD_00076b8c_caseD_2;
          switch(*(undefined4 *)(iVar7 + 4)) {
          default:
            if (iVar5 == 0) {
              iVar5 = FUN_00076ad0(param_1,param_2,param_3);
              iVar6 = *piVar13;
              iVar11 = iVar11 + 1;
              iVar8 = iVar5;
              if (iVar6 <= iVar11) {
                return iVar5;
              }
              break;
            }
            uVar3 = FUN_00076ad0(param_1,param_2,param_3);
            xmlAddNextSibling(iVar5,uVar3);
            iVar6 = *piVar13;
            if (*(int *)(iVar5 + 0x18) != 0) {
              iVar5 = *(int *)(iVar5 + 0x18);
            }
          case 2:
          case 10:
          case 0xb:
          case 0xc:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
switchD_00076b8c_caseD_2:
            iVar11 = iVar11 + 1;
            if (iVar6 <= iVar11) {
              return iVar8;
            }
            break;
          case 0x13:
            iVar14 = *(int *)(iVar7 + 0x18);
            iVar7 = iVar5;
            if (iVar14 == 0) goto switchD_00076b8c_caseD_2;
            do {
              if ((*(int *)(iVar14 + 4) != 1) && (iVar5 = iVar7, 5 < *(int *)(iVar14 + 4) - 3U))
              break;
              iVar5 = FUN_00076ad0(param_1,param_2,param_3,iVar14);
              if (iVar7 == 0) {
                iVar8 = iVar5;
              }
              else {
                xmlAddNextSibling(iVar7,iVar5);
              }
              iVar14 = *(int *)(iVar14 + 0x18);
              iVar7 = iVar5;
            } while (iVar14 != 0);
            iVar6 = *piVar13;
            iVar11 = iVar11 + 1;
            if (iVar6 <= iVar11) {
              return iVar8;
            }
          }
        } while( true );
      }
    }
  }
  return 0;
}
