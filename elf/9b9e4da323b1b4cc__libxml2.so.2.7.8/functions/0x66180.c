// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlAddNextSibling、FUN_00066118、xmlNewTextLen、xmlAddChild、xmlDocCopyNode，操作全局量 LAB_000662c6、LAB_000663d0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00066180
// 地址：0x66180
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00066180(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_2c [2];

  if (param_3 == 0) {
    param_3 = *param_1;
    if (param_2 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  if (param_4 == (int *)0x0) {
    return 0;
  }
  iVar4 = *param_4;
  if (iVar4 != 6) {
    if (iVar4 == 7) {
      piVar13 = (int *)param_4[7];
      iVar4 = 0;
      if (piVar13 != (int *)0x0) {
        iVar9 = 0;
        iVar10 = 0;
        iVar4 = 0;
        do {
          if (*piVar13 <= iVar9) {
            return iVar4;
          }
          uVar2 = *(undefined4 *)(piVar13[2] + iVar9 * 4);
          if (iVar10 == 0) {
            iVar10 = FUN_00066180(param_1,param_2,param_3,uVar2);
            iVar4 = iVar10;
            if (iVar10 != 0) goto LAB_000662c6;
          }
          else {
            uVar2 = FUN_00066180(param_1,param_2,param_3,uVar2);
            xmlAddNextSibling(iVar10,uVar2);
LAB_000662c6:
            iVar7 = iVar10;
            do {
              iVar10 = iVar7;
              iVar7 = *(int *)(iVar10 + 0x18);
            } while (*(int *)(iVar10 + 0x18) != 0);
          }
          iVar9 = iVar9 + 1;
        } while( true );
      }
    }
    else {
      if (iVar4 != 1) {
        return 0;
      }
      piVar13 = (int *)param_4[1];
      if (piVar13 == (int *)0x0) {
        return 0;
      }
      iVar10 = 0;
      iVar4 = 0;
      for (iVar9 = 0; iVar9 < *piVar13; iVar9 = iVar9 + 1) {
        iVar7 = *(int *)(piVar13[2] + iVar9 * 4);
        if (iVar7 != 0) {
          switch(*(undefined4 *)(iVar7 + 4)) {
          case 2:
          case 10:
          case 0xb:
          case 0xc:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
            break;
          default:
            if (iVar10 == 0) {
              iVar4 = FUN_00066118(param_1,param_2,param_3);
              iVar10 = iVar4;
            }
            else {
              uVar2 = FUN_00066118(param_1,param_2,param_3);
              xmlAddNextSibling(iVar10,uVar2);
              if (*(int *)(iVar10 + 0x18) != 0) {
                iVar10 = *(int *)(iVar10 + 0x18);
              }
            }
            break;
          case 0x13:
            for (iVar7 = *(int *)(iVar7 + 0x18);
                (iVar7 != 0 && ((*(int *)(iVar7 + 4) == 1 || (*(int *)(iVar7 + 4) - 3U < 6))));
                iVar7 = *(int *)(iVar7 + 0x18)) {
              iVar12 = FUN_00066118(param_1,param_2,param_3,iVar7);
              if (iVar10 == 0) {
                iVar4 = iVar12;
              }
              else {
                xmlAddNextSibling(iVar10);
              }
              iVar10 = iVar12;
            }
          }
        }
      }
    }
    return iVar4;
  }
  iVar10 = param_4[7];
  local_2c[0] = 0;
  iVar4 = 0;
  if (iVar10 != 0) {
    local_44 = param_4[9];
    if (local_44 != 0) {
      iVar11 = param_4[8];
      local_3c = param_4[10];
      bVar1 = false;
      iVar12 = 0;
      local_48 = 0;
      iVar4 = 0;
      local_40 = 0;
      iVar9 = 0;
      iVar7 = iVar10;
      do {
        while( true ) {
          iVar3 = local_2c[0];
          iVar8 = iVar4;
          for (iVar5 = iVar12; local_2c[0] < iVar5; iVar5 = iVar5 + -1) {
            iVar8 = *(int *)(iVar8 + 0x14);
          }
          uVar6 = *(uint *)(iVar7 + 4);
          if (local_2c[0] <= iVar12) {
            iVar12 = local_2c[0];
          }
          if (local_44 != iVar7) break;
          if (uVar6 == 3) {
            iVar4 = *(int *)(local_44 + 0x28);
            if (iVar4 == 0) {
              local_3c = 0;
            }
            else if ((iVar10 == local_44) && (1 < iVar11)) {
              iVar4 = iVar4 + iVar11 + -1;
              local_3c = local_3c - (iVar11 + -1);
            }
            iVar4 = xmlNewTextLen(iVar4,local_3c);
            if (iVar9 == 0) {
              return iVar4;
            }
            if (local_2c[0] == iVar12) {
              xmlAddNextSibling();
            }
            else {
              xmlAddChild(iVar8,iVar4);
            }
            return iVar9;
          }
          iVar4 = xmlDocCopyNode(local_44,param_2,2);
          if (iVar9 == 0) {
            local_40 = *(int *)(local_44 + 0x14);
            iVar9 = iVar4;
          }
          else if (local_2c[0] == iVar12) {
            xmlAddNextSibling();
          }
          else {
            xmlAddChild(iVar8,iVar4);
            iVar12 = local_2c[0];
          }
          if (1 < local_3c) {
            local_44 = FUN_00065a54(iVar7,local_3c + -1);
            local_3c = 0;
          }
          if ((iVar10 == iVar7) && (1 < iVar11)) {
            iVar7 = FUN_00065a54(iVar10,iVar11 + -1);
            iVar11 = 0;
          }
          else {
            iVar7 = *(int *)(iVar7 + 0xc);
          }
          local_48 = iVar3;
          local_2c[0] = local_2c[0] + 1;
          bVar1 = true;
LAB_000663d0:
          if (iVar7 == 0) {
            return iVar9;
          }
          if (local_2c[0] < 0) {
            do {
              iVar4 = xmlDocCopyNode(local_40,param_2,2);
              xmlAddChild(iVar4,iVar9);
              local_40 = *(int *)(local_40 + 0x14);
              local_2c[0] = local_2c[0] + 1;
              iVar9 = iVar4;
            } while (local_2c[0] < 0);
            iVar12 = 0;
          }
        }
        if (iVar10 != iVar7) {
          iVar4 = iVar8;
          if (((0x14 < uVar6) || ((1 << (uVar6 & 0xff) & 0x1bc044U) == 0)) &&
             (iVar3 = xmlDocCopyNode(iVar7,param_2,2), iVar3 != 0)) {
            if (local_2c[0] == iVar12) {
              xmlAddNextSibling();
            }
            else {
              xmlAddChild(iVar8,iVar3);
              iVar12 = local_2c[0];
            }
            iVar4 = iVar3;
          }
LAB_000664c2:
          iVar7 = xmlXPtrAdvanceNode(iVar7,local_2c);
          if ((bVar1) && (local_48 <= local_2c[0])) {
            return iVar9;
          }
          goto LAB_000663d0;
        }
        if (uVar6 - 3 < 2) {
          iVar4 = *(int *)(iVar10 + 0x28);
          if (iVar4 == 0) {
            iVar4 = xmlNewTextLen(0);
          }
          else {
            if (1 < iVar11) {
              iVar4 = iVar4 + iVar11 + -1;
              iVar11 = 0;
            }
            iVar4 = xmlNewText(iVar4);
          }
          local_40 = *(int *)(iVar7 + 0x14);
LAB_0006643e:
          iVar9 = iVar4;
          goto LAB_000664c2;
        }
        iVar4 = xmlDocCopyNode(iVar10,param_2,2);
        local_40 = *(int *)(iVar10 + 0x14);
        if (iVar11 < 2) goto LAB_0006643e;
        iVar7 = FUN_00065a54(iVar10,iVar11 + -1);
        local_2c[0] = 1;
        if (iVar7 == 0) {
          return iVar4;
        }
        iVar11 = 0;
        iVar12 = 1;
        iVar9 = iVar4;
      } while( true );
    }
    iVar4 = xmlDocCopyNode(iVar10,param_2,1);
  }
  return iVar4;
}
