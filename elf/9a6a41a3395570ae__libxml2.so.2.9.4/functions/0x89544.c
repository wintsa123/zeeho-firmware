// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN_00088b40、FUN_000830d4、FUN_00088f2c，操作全局量 LAB_000896a8、LAB_000895ce，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00089544
// 地址：0x89544
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_00089544(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined **ppuVar13;
  char cVar14;
  bool bVar15;
  int local_38;
  char *local_30;

  ppuVar13 = &__DT_PLTGOT;
  if ((param_2 == param_3) && (-1 < *(int *)(param_2 + 8))) {
    return emptyExp;
  }
  cVar14 = *param_3;
  if (cVar14 == '\0') {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    return param_2;
  }
  if (cVar14 == '\x03') {
    pcVar1 = (char *)FUN_00089544(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (pcVar1 == forbiddenExp) {
      return forbiddenExp;
    }
    pcVar3 = (char *)FUN_00089544(param_1,pcVar1,*(undefined4 *)(param_3 + 0x14));
    xmlExpFree(param_1,pcVar1);
    return pcVar3;
  }
  if (cVar14 == '\x04') {
    pcVar1 = (char *)FUN_00089544(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
    if (pcVar1 == forbiddenExp) {
      return forbiddenExp;
    }
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar3 = (char *)FUN_00089544(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
    if ((pcVar3 == (char *)0x0) || (forbiddenExp == pcVar3)) {
      xmlExpFree(param_1,pcVar1);
      return pcVar3;
    }
    uVar5 = 4;
    goto LAB_000896a8;
  }
  iVar9 = *(int *)(param_3 + 8);
  uVar7 = *(uint *)(param_2 + 8);
  if (iVar9 == -1) {
    if (uVar7 != 0xffffffff) {
      return forbiddenExp;
    }
    switch(*param_2) {
    case '\0':
      goto switchD_00089590_caseD_0;
    case '\x01':
      goto LAB_000895ce;
    case '\x02':
      goto switchD_00089590_caseD_2;
    case '\x03':
      iVar2 = *(int *)(param_2 + 0xc);
      if (*(int *)(iVar2 + 8) == -1) goto LAB_00089818;
      goto LAB_00089838;
    case '\x04':
      goto switchD_00089590_caseD_4;
    case '\x05':
      goto switchD_00089590_caseD_5;
    default:
      goto switchD_00089590_default;
    }
  }
  uVar6 = ~uVar7 >> 0x1f;
  if (iVar9 <= (int)uVar7) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    return forbiddenExp;
  }
  switch(*param_2) {
  case '\0':
switchD_00089590_caseD_0:
    if (emptyExp == param_3) {
      return param_3;
    }
LAB_000895ce:
    return forbiddenExp;
  case '\x01':
    goto LAB_000895ce;
  case '\x02':
switchD_00089590_caseD_2:
    if (cVar14 == '\x02') {
      if (*(int *)(param_2 + 0x14) == *(int *)(param_3 + 0x14)) {
        return emptyExp;
      }
      return forbiddenExp;
    }
    if (cVar14 != '\x05') {
      return forbiddenExp;
    }
    if (*(int *)(param_3 + 0x18) != 1) {
      return forbiddenExp;
    }
    if (**(char **)(param_3 + 0xc) != '\x02') {
      return forbiddenExp;
    }
    if (*(int *)(param_2 + 0x14) == *(int *)(*(char **)(param_3 + 0xc) + 0x14)) {
      return emptyExp;
    }
    return forbiddenExp;
  case '\x03':
    iVar2 = *(int *)(param_2 + 0xc);
    iVar12 = *(int *)(iVar2 + 8);
    bVar15 = iVar12 == 0;
    if (-1 < iVar12) {
      bVar15 = iVar9 == iVar12;
    }
    if (bVar15 || (-1 >= iVar12 || iVar9 < iVar12)) {
LAB_00089818:
      pcVar1 = (char *)FUN_00089544(param_1,iVar2,param_3);
      if (forbiddenExp != pcVar1 && pcVar1 != (char *)0x0) {
        pcVar3 = *(char **)(param_2 + 0x14);
        uVar5 = 3;
        *(int *)(pcVar3 + 4) = *(int *)(pcVar3 + 4) + 1;
        goto LAB_000896a8;
      }
      cVar14 = *param_3;
    }
LAB_00089838:
    if (cVar14 == '\x05') {
      pcVar1 = (char *)FUN_00089544(param_1,*(undefined4 *)(param_2 + 0xc),
                                    *(undefined4 *)(param_3 + 0xc));
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      if (forbiddenExp != pcVar1) {
        iVar9 = *(int *)(param_3 + 0x18);
        iVar2 = *(int *)(param_3 + 0x14);
        if (-1 < iVar9) {
          ppuVar13 = (undefined **)(iVar9 + -1);
        }
        iVar12 = *(int *)(param_2 + 0x14);
        if (-1 >= iVar9) {
          ppuVar13 = (undefined **)0xffffffff;
        }
        iVar9 = iVar2;
        if (0 < iVar2) {
          iVar9 = iVar2 + -1;
        }
        if (iVar2 < 1) {
          iVar9 = 0;
        }
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        iVar2 = FUN_00088b40(param_1,3,pcVar1,iVar12,0,0,0);
        if (iVar2 == 0) {
          return (char *)0x0;
        }
        iVar12 = *(int *)(param_3 + 0xc);
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        iVar9 = FUN_00088b40(param_1,5,iVar12,0,0,iVar9,ppuVar13);
        if (iVar9 == 0) {
          xmlExpFree(param_1,iVar2);
          return (char *)0x0;
        }
        pcVar1 = (char *)FUN_00089544(param_1,iVar2,iVar9);
        xmlExpFree(param_1,iVar2);
        xmlExpFree(param_1,iVar9);
        return pcVar1;
      }
    }
switchD_00089590_default:
    local_30 = (char *)((byte)param_3[1] & 1);
    if ((param_3[1] & 1U) != 0) {
      if (-1 < (int)((uint)(byte)param_2[1] << 0x1f)) {
        return forbiddenExp;
      }
      local_30 = emptyExp;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar9 = 0xa0;
      *(undefined4 *)(param_1 + 0x24) = 0x28;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x24) << 2;
    }
    iVar9 = (*xmlMalloc)(iVar9);
    if (iVar9 == 0) {
      return (char *)0x0;
    }
    local_38 = FUN_000830d4(param_1,param_3,iVar9,*(undefined4 *)(param_1 + 0x24),0);
    iVar2 = iVar9;
    if (local_38 < 0) {
      do {
        iVar2 = (*xmlRealloc)(iVar9,*(int *)(param_1 + 0x24) << 3);
        if (iVar2 == 0) {
          (*xmlFree)(iVar9);
          return (char *)0x0;
        }
        iVar9 = *(int *)(param_1 + 0x24) << 1;
        *(int *)(param_1 + 0x24) = iVar9;
        local_38 = FUN_000830d4(param_1,param_3,iVar2,iVar9,0);
        iVar9 = iVar2;
      } while (local_38 < 0);
    }
    if (local_38 != 0) {
      puVar8 = (undefined4 *)(iVar2 + -4);
      iVar9 = 0;
      pcVar1 = local_30;
      do {
        puVar8 = puVar8 + 1;
        iVar9 = iVar9 + 1;
        pcVar3 = (char *)FUN_00088f2c(param_1,param_2,*puVar8);
        local_30 = pcVar3;
        if ((pcVar3 == (char *)0x0) || (pcVar3 == forbiddenExp)) {
LAB_00089a4e:
          xmlExpFree(param_1,pcVar1);
          (*xmlFree)(iVar2);
          return local_30;
        }
        pcVar4 = (char *)FUN_00088f2c(param_1,param_3,*puVar8);
        if ((pcVar4 == (char *)0x0) || (forbiddenExp == pcVar4)) {
          xmlExpFree(param_1,pcVar3);
          goto LAB_00089a4e;
        }
        local_30 = (char *)FUN_00089544(param_1,pcVar3,pcVar4);
        xmlExpFree(param_1,pcVar3);
        xmlExpFree(param_1,pcVar4);
        if ((local_30 == (char *)0x0) || (forbiddenExp == local_30)) goto LAB_00089a4e;
        if ((pcVar1 != (char *)0x0) &&
           (local_30 = (char *)FUN_00088b40(param_1,4,pcVar1,local_30,0,0,0),
           local_30 == (char *)0x0)) {
          (*xmlFree)(iVar2);
          return (char *)0x0;
        }
        pcVar1 = local_30;
      } while (iVar9 != local_38);
    }
    (*xmlFree)(iVar2);
    return local_30;
  case '\x04':
switchD_00089590_caseD_4:
    pcVar1 = (char *)FUN_00089544(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar3 = (char *)FUN_00089544(param_1,*(undefined4 *)(param_2 + 0x14),param_3);
    if (pcVar3 == (char *)0x0) {
      xmlExpFree(param_1,pcVar1);
      return (char *)0x0;
    }
    uVar5 = 4;
LAB_000896a8:
    pcVar1 = (char *)FUN_00088b40(param_1,uVar5,pcVar1,pcVar3,0,0,0);
    return pcVar1;
  case '\x05':
switchD_00089590_caseD_5:
    if (cVar14 != '\x05') {
      pcVar1 = (char *)FUN_00089544(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      if (pcVar1 == forbiddenExp) {
        return forbiddenExp;
      }
      iVar12 = *(int *)(param_2 + 0x14);
      iVar2 = *(int *)(param_2 + 0xc);
      iVar9 = iVar12;
      if (0 < iVar12) {
        iVar9 = iVar12 + -1;
      }
      if (iVar12 < 1) {
        iVar9 = 0;
      }
      if (*(int *)(param_2 + 0x18) < 0) {
        iVar12 = -1;
      }
      else {
        iVar12 = *(int *)(param_2 + 0x18) + -1;
      }
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      iVar9 = FUN_00088b40(param_1,5,iVar2,0,0,iVar9,iVar12);
      if (iVar9 == 0) {
        return (char *)0x0;
      }
      pcVar1 = (char *)FUN_00088b40(param_1,3,pcVar1,iVar9,0,0,0);
      return pcVar1;
    }
    pcVar1 = (char *)FUN_00089544(param_1,*(undefined4 *)(param_2 + 0xc),
                                  *(undefined4 *)(param_3 + 0xc));
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    if (pcVar1 == forbiddenExp) {
      iVar9 = *(int *)(param_3 + 0xc);
      if (*(int *)(iVar9 + 8) == -1) {
        return forbiddenExp;
      }
      iVar2 = *(int *)(param_2 + 0xc);
      if (((int)((uint)*(byte *)(iVar9 + 1) << 0x1f) < 0) &&
         (-1 < (int)((uint)*(byte *)(iVar2 + 1) << 0x1f))) {
        return forbiddenExp;
      }
      if (*(int *)(iVar9 + 8) < 1) {
        return forbiddenExp;
      }
      iVar12 = 1;
      do {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        iVar10 = FUN_00088b40(param_1,5,iVar2,0,0,iVar12,iVar12);
        if (iVar10 == 0) {
          return forbiddenExp;
        }
        uVar7 = *(uint *)(iVar10 + 8);
        if (*(int *)(iVar9 + 8) == -1) {
          if (uVar7 != 0xffffffff) goto LAB_00089b74;
LAB_00089b0c:
          pcVar1 = (char *)FUN_00089544(param_1,iVar10,iVar9);
          if (pcVar1 == (char *)0x0) {
            xmlExpFree(param_1,iVar10);
            return forbiddenExp;
          }
          if ((pcVar1 != forbiddenExp) && ((int)((uint)(byte)pcVar1[1] << 0x1f) < 0)) {
            xmlExpFree(param_1,iVar10);
            if (*(int *)(param_3 + 0x18) == -1) {
              iVar9 = *(int *)(param_2 + 0x18);
              if (iVar9 != -1) goto LAB_00089aa0;
            }
            else {
              iVar9 = *(int *)(param_2 + 0x18);
              if (iVar9 != -1) {
                iVar12 = iVar12 * *(int *)(param_3 + 0x18);
                if (iVar9 < iVar12) goto LAB_00089aa0;
                iVar9 = iVar9 - iVar12;
                if (*(int *)(param_2 + 0x14) < iVar12) {
                  iVar12 = 0;
                }
                else {
                  iVar12 = *(int *)(param_2 + 0x14) - iVar12;
                }
                goto LAB_00089a04;
              }
            }
            if (*(int *)(param_2 + 0x14) <= *(int *)(param_3 + 0x14) * iVar12) goto LAB_00089abc;
            iVar12 = *(int *)(param_2 + 0x14) - *(int *)(param_3 + 0x14) * iVar12;
            goto LAB_00089a04;
          }
          xmlExpFree(param_1,iVar10);
          xmlExpFree(param_1,pcVar1);
        }
        else {
          uVar6 = ~uVar7 >> 0x1f;
          if (*(int *)(iVar9 + 8) <= (int)uVar7) {
            uVar6 = 0;
          }
          if (uVar6 == 0) goto LAB_00089b0c;
LAB_00089b74:
          xmlExpFree(param_1,iVar10);
        }
        iVar12 = iVar12 + 1;
        if (*(int *)(iVar9 + 8) < iVar12) {
          return forbiddenExp;
        }
      } while( true );
    }
    if (-1 < (int)((uint)(byte)pcVar1[1] << 0x1f)) {
LAB_00089aa0:
      xmlExpFree(param_1,pcVar1);
      return forbiddenExp;
    }
    iVar2 = *(int *)(param_3 + 0x18);
    iVar10 = *(int *)(param_2 + 0x18);
    if (iVar2 == -1) {
      iVar12 = *(int *)(param_3 + 0x14);
      iVar9 = -1;
      if (iVar10 == -1) {
        if (iVar12 < *(int *)(param_2 + 0x14)) {
          iVar12 = *(int *)(param_2 + 0x14) - iVar12;
          goto LAB_00089a04;
        }
      }
      else if (iVar12 < *(int *)(param_2 + 0x14)) goto LAB_00089aa0;
    }
    else {
      if (iVar10 != -1) {
        if (iVar10 < iVar2) goto LAB_00089aa0;
        iVar11 = *(int *)(param_2 + 0x14);
        iVar12 = iVar11;
        if (iVar2 <= iVar11) {
          iVar12 = iVar11 - iVar2;
        }
        iVar9 = iVar10 - iVar2;
        if (iVar11 < iVar2) {
          iVar12 = 0;
        }
        goto LAB_00089a04;
      }
      iVar9 = -1;
      if (*(int *)(param_3 + 0x14) < *(int *)(param_2 + 0x14)) {
        iVar12 = *(int *)(param_2 + 0x14) - *(int *)(param_3 + 0x14);
        goto LAB_00089a04;
      }
    }
LAB_00089abc:
    iVar12 = 0;
LAB_00089a04:
    iVar2 = *(int *)(param_2 + 0xc);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    iVar9 = FUN_00088b40(param_1,5,iVar2,0,0,iVar12,iVar9);
    if (iVar9 == 0) {
      return (char *)0x0;
    }
    pcVar1 = (char *)FUN_00088b40(param_1,3,pcVar1,iVar9,0,0,0);
    return pcVar1;
  default:
    goto switchD_00089590_default;
  }
}
