// 功能：实现 xmlXPtrBuildNodeList：处理相关业务逻辑；调用 xmlCopyNode、xmlAddNextSibling、xmlNewTextLen、xmlAddChild、FUN_00073efc，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_00075c8a，按多分支选择处理路径。
// 名称：xmlXPtrBuildNodeList
// 地址：0x75b80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPtrBuildNodeList(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_34;

  uVar15 = CONCAT44(param_2,param_1);
  if (param_1 != (undefined4 *)0x0) {
    switch(*param_1) {
    case 1:
      piVar10 = (int *)param_1[1];
      if ((piVar10 != (int *)0x0) && (iVar8 = *piVar10, 0 < iVar8)) {
        iVar6 = 0;
        iVar4 = 0;
        iVar2 = 0;
        do {
          iVar9 = *(int *)(piVar10[2] + iVar6 * 4);
          if ((iVar9 != 0) &&
             ((uVar5 = *(int *)(iVar9 + 4) - 2, 0x10 < uVar5 ||
              ((1 << (uVar5 & 0xff) & 0x1f701U) == 0)))) {
            if (iVar4 == 0) {
              iVar2 = xmlCopyNode(iVar9,1);
              iVar8 = *piVar10;
              iVar4 = iVar2;
            }
            else {
              uVar1 = xmlCopyNode(iVar9,1);
              xmlAddNextSibling(iVar4,uVar1);
              iVar8 = *piVar10;
              if (*(int *)(iVar4 + 0x18) != 0) {
                iVar4 = *(int *)(iVar4 + 0x18);
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
        return iVar2;
      }
      break;
    case 5:
      iVar8 = param_1[7];
      uVar1 = 0;
LAB_00075c8a:
      iVar8 = xmlCopyNode(iVar8,uVar1);
      return iVar8;
    case 6:
      iVar8 = param_1[7];
      if (iVar8 == 0) {
        return 0;
      }
      iVar4 = *(int *)(iVar8 + 4);
      if (iVar4 != 0x12) {
        iVar2 = param_1[9];
        if (iVar2 == 0) {
          uVar1 = 1;
          goto LAB_00075c8a;
        }
        if (*(int *)(iVar2 + 4) != 0x12) {
          local_34 = param_1[10];
          iVar11 = 0;
          iVar14 = param_1[8];
          iVar9 = 0;
          iVar6 = iVar8;
          iVar12 = 0;
LAB_00075cbe:
          uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
          if (iVar6 == iVar2) {
            iVar13 = iVar11;
            if (iVar4 == 3) {
              iVar4 = *(int *)(iVar6 + 0x28);
              if (iVar4 == 0) {
                iVar8 = xmlNewTextLen(0,0);
              }
              else {
                if (1 < iVar14 && iVar8 == iVar6) {
                  iVar4 = iVar4 + iVar14 + -1;
                  local_34 = local_34 - (iVar14 + -1);
                }
                iVar8 = xmlNewTextLen(iVar4,local_34);
              }
              if (iVar9 == 0) {
                return iVar8;
              }
              if (iVar12 == 0) {
                xmlAddChild(iVar11,iVar8);
                return iVar9;
              }
              xmlAddNextSibling(iVar12);
              return iVar9;
            }
            do {
              iVar11 = xmlCopyNode(iVar6,0);
              if (iVar9 == 0) {
                iVar4 = iVar11;
                iVar9 = iVar11;
              }
              else if (iVar12 == 0) {
                iVar4 = xmlAddChild(iVar13,iVar11);
              }
              else {
                iVar4 = xmlAddNextSibling(iVar12,iVar11);
              }
              uVar15 = CONCAT44(local_34,iVar4);
              if (1 < local_34) {
                uVar15 = CONCAT44(local_34 + -1,iVar4);
                if (*(int *)(iVar6 + 4) == 0x12) {
                  iVar2 = iVar6;
                  if (1 < iVar14 && iVar8 == iVar6) {
                    local_34 = 0;
                    goto LAB_00075db4;
                  }
                  local_34 = 0;
                }
                else {
                  uVar15 = FUN_00073efc(iVar6);
                  iVar2 = (int)uVar15;
                  if (iVar8 == iVar6 && 1 < iVar14) {
                    local_34 = 0;
                    goto LAB_00075f22;
                  }
                  local_34 = 0;
                }
LAB_00075ea4:
                iVar6 = *(int *)(iVar6 + 0xc);
                iVar13 = 0;
                goto LAB_00075d0c;
              }
              if (iVar14 < 2 || iVar8 != iVar6) goto LAB_00075ea4;
              if (*(int *)(iVar6 + 4) != 0x12) {
LAB_00075f22:
                uVar15 = FUN_00073efc(iVar6,iVar14 + -1);
                iVar6 = (int)uVar15;
                iVar14 = 0;
                iVar13 = 0;
                goto LAB_00075d0c;
              }
LAB_00075db4:
              iVar14 = 0;
              iVar12 = 0;
              if (iVar2 != iVar6) goto code_r0x00075dbe;
              iVar13 = iVar11;
            } while( true );
          }
          if (iVar8 != iVar6 || iVar9 != 0) {
            switch(iVar4) {
            case 2:
              puVar3 = (undefined4 *)__xmlGenericError((int)uVar15,uVar1);
              pcVar7 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              uVar15 = (*pcVar7)(*puVar3,"Internal error at %s:%d\n","xpointer.c",0x61f);
              break;
            default:
              goto switchD_00075d24_caseD_3;
            case 6:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x13:
            case 0x14:
              break;
            case 0x11:
              puVar3 = (undefined4 *)__xmlGenericError((int)uVar15,uVar1);
              pcVar7 = (code *)*puVar3;
              puVar3 = (undefined4 *)__xmlGenericErrorContext();
              uVar15 = (*pcVar7)(*puVar3,"Unimplemented block at %s:%d\n","xpointer.c",0x617);
            }
            goto switchD_00075d24_caseD_6;
          }
          if (iVar4 - 3U < 2) {
            iVar4 = *(int *)(iVar6 + 0x28);
            if (iVar4 == 0) {
              uVar15 = xmlNewTextLen(0,0);
              iVar9 = (int)uVar15;
              iVar12 = iVar9;
            }
            else {
              if (1 < iVar14) {
                iVar4 = iVar4 + iVar14 + -1;
              }
              uVar15 = xmlNewText(iVar4);
              iVar9 = (int)uVar15;
              iVar12 = iVar9;
            }
            goto switchD_00075d24_caseD_6;
          }
          if (iVar14 < 2) goto LAB_00075ce4;
          iVar11 = xmlCopyNode(iVar6,0);
          iVar4 = iVar14 + -1;
          iVar9 = iVar11;
          if (*(int *)(iVar6 + 4) == 0x12) {
            goto LAB_00075db4;
          }
          iVar14 = 0;
          uVar15 = FUN_00073efc(iVar6,iVar4);
          iVar6 = (int)uVar15;
          iVar13 = 0;
          goto LAB_00075d0c;
        }
      }
      break;
    case 7:
      piVar10 = (int *)param_1[7];
      if ((piVar10 != (int *)0x0) && (0 < *piVar10)) {
        iVar8 = 0;
        uVar1 = *(undefined4 *)piVar10[2];
        do {
          iVar2 = xmlXPtrBuildNodeList(uVar1);
          iVar4 = iVar2;
          if (iVar2 != 0) goto LAB_00075be4;
          iVar8 = iVar8 + 1;
          if (*piVar10 <= iVar8) {
            return 0;
          }
          while (uVar1 = *(undefined4 *)(piVar10[2] + iVar8 * 4), iVar4 != 0) {
            uVar1 = xmlXPtrBuildNodeList(uVar1);
            xmlAddNextSibling(iVar4,uVar1);
LAB_00075be4:
            do {
              iVar6 = iVar4;
              iVar4 = *(int *)(iVar6 + 0x18);
            } while (iVar4 != 0);
            iVar8 = iVar8 + 1;
            iVar4 = iVar6;
            if (*piVar10 <= iVar8) {
              return iVar2;
            }
          }
        } while( true );
      }
    }
  }
  return 0;
code_r0x00075dbe:
  if (iVar8 == iVar6 && iVar9 == 0) {
LAB_00075ce4:
    uVar15 = xmlCopyNode(iVar6,1);
    iVar9 = (int)uVar15;
    iVar11 = 0;
    iVar12 = iVar9;
  }
  else {
switchD_00075d24_caseD_3:
    iVar13 = xmlCopyNode(iVar6,1);
    uVar15 = 0;
    if (iVar13 != 0) {
      if ((iVar9 == 0) || (iVar12 == 0 && iVar11 == 0)) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar3,"Internal error at %s:%d\n","xpointer.c",0x627);
        return 0;
      }
      if (iVar12 == 0) {
        xmlAddChild(iVar11);
      }
      else {
        xmlAddNextSibling(iVar12);
        iVar13 = iVar12;
      }
      goto LAB_00075d02;
    }
  }
switchD_00075d24_caseD_6:
  if ((iVar9 == 0) || (iVar13 = iVar12, iVar12 == 0 && iVar11 == 0)) {
    puVar3 = (undefined4 *)__xmlGenericError((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    pcVar7 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar7)(*puVar3,"Internal error at %s:%d\n","xpointer.c",0x636);
    return 0;
  }
LAB_00075d02:
  uVar15 = xmlXPtrAdvanceNode(iVar6,0);
  iVar6 = (int)uVar15;
LAB_00075d0c:
  if (iVar6 == 0) {
    return iVar9;
  }
  iVar4 = *(int *)(iVar6 + 4);
  iVar12 = iVar13;
  goto LAB_00075cbe;
}
