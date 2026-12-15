// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN_00070ff8、FUN_00074940、FUN_0006fdb4、FUN_00074ccc，操作全局量 LAB_00075180、LAB_00075184，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00075164
// 地址：0x75164
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_00075164(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_38;

  ppuVar8 = &__DT_PLTGOT;
  if ((param_2 == param_3) && (-1 < *(int *)(param_2 + 8))) {
LAB_00075180:
    iVar7 = 0x2a8;
    goto LAB_00075184;
  }
  uVar10 = (uint)*param_3;
  if (uVar10 == 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    return param_2;
  }
  if (uVar10 == 3) {
    pbVar1 = (byte *)FUN_00075164(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if (pbVar1 == forbiddenExp) {
      return forbiddenExp;
    }
    pbVar2 = (byte *)FUN_00075164(param_1,pbVar1,*(undefined4 *)(param_3 + 0x14));
LAB_0007521a:
    xmlExpFree(param_1,pbVar1);
    return pbVar2;
  }
  if (uVar10 == 4) {
    pbVar1 = (byte *)FUN_00075164(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
    if (pbVar1 == forbiddenExp) {
      return forbiddenExp;
    }
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    pbVar2 = (byte *)FUN_00075164(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
    if ((pbVar2 == (byte *)0x0) || (forbiddenExp == pbVar2)) goto LAB_0007521a;
LAB_0007522e:
    uVar6 = 4;
    goto LAB_000752e0;
  }
  iVar7 = FUN_00070ff8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8));
  if (iVar7 == 0) goto switchD_00075252_caseD_1;
  switch(*param_2) {
  case 0:
    if (emptyExp == param_3) {
      return param_3;
    }
    break;
  case 1:
    break;
  case 2:
    if (uVar10 == 2) {
      iVar7 = *(int *)(param_2 + 0x14);
      iVar11 = *(int *)(param_3 + 0x14);
    }
    else {
      if (((uVar10 != 5) || (*(int *)(param_3 + 0x18) != 1)) ||
         (**(char **)(param_3 + 0xc) != '\x02')) break;
      iVar7 = *(int *)(param_2 + 0x14);
      iVar11 = *(int *)(*(char **)(param_3 + 0xc) + 0x14);
    }
    if (iVar7 == iVar11) goto LAB_00075180;
    break;
  case 3:
    iVar11 = *(int *)(param_2 + 0xc);
    iVar7 = FUN_00070ff8(*(undefined4 *)(iVar11 + 8));
    if (((iVar7 != 0) &&
        (pbVar1 = (byte *)FUN_00075164(param_1,iVar11,param_3), forbiddenExp != pbVar1)) &&
       (pbVar1 != (byte *)0x0)) {
      pbVar2 = *(byte **)(param_2 + 0x14);
      *(int *)(pbVar2 + 4) = *(int *)(pbVar2 + 4) + 1;
      goto LAB_000752de;
    }
    if (*param_3 == 5) {
      pbVar1 = (byte *)FUN_00075164(param_1,*(undefined4 *)(param_2 + 0xc),
                                    *(undefined4 *)(param_3 + 0xc));
      if (pbVar1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (forbiddenExp != pbVar1) {
        iVar7 = *(int *)(param_3 + 0x18);
        if (-1 < iVar7) {
          uVar10 = iVar7 - 1;
        }
        iVar11 = *(int *)(param_3 + 0x14);
        if (-1 >= iVar7) {
          uVar10 = 0xffffffff;
        }
        if (0 < iVar11) {
          ppuVar8 = (undefined **)(iVar11 + -1);
        }
        iVar7 = *(int *)(param_2 + 0x14);
        if (iVar11 < 1) {
          ppuVar8 = (undefined **)0x0;
        }
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        pbVar1 = (byte *)FUN_00074940(param_1,3,pbVar1,iVar7,0,0,0);
        if (pbVar1 == (byte *)0x0) {
          return (byte *)0x0;
        }
        iVar7 = *(int *)(param_3 + 0xc);
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        iVar7 = FUN_00074940(param_1,5,iVar7,0,0,ppuVar8,uVar10);
        pbVar2 = (byte *)0x0;
        if (iVar7 != 0) {
          pbVar2 = (byte *)FUN_00075164(param_1,pbVar1,iVar7);
          xmlExpFree(param_1,pbVar1);
          xmlExpFree(param_1,iVar7);
          return pbVar2;
        }
        goto LAB_0007521a;
      }
    }
  default:
    pbVar1 = (byte *)(param_3[1] & 1);
    if ((param_3[1] & 1) == 0) {
LAB_000755d8:
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0x28;
      }
      iVar7 = (*xmlMalloc)(*(int *)(param_1 + 0x24) << 2);
      if (iVar7 == 0) {
        return (byte *)0x0;
      }
      local_38 = FUN_0006fdb4(param_1,param_3,iVar7,*(undefined4 *)(param_1 + 0x24),0);
      while (local_38 < 0) {
        iVar11 = (*xmlRealloc)(iVar7,*(int *)(param_1 + 0x24) << 3);
        pbVar2 = (byte *)0x0;
        if (iVar11 == 0) goto LAB_0007563e;
        iVar7 = *(int *)(param_1 + 0x24) << 1;
        *(int *)(param_1 + 0x24) = iVar7;
        local_38 = FUN_0006fdb4(param_1,param_3,iVar11,iVar7,0);
        iVar7 = iVar11;
      }
      iVar11 = 0;
      while( true ) {
        if (local_38 <= iVar11) {
          (*xmlFree)(iVar7);
          return pbVar1;
        }
        pbVar4 = (byte *)FUN_00074ccc(param_1,param_2,*(undefined4 *)(iVar7 + iVar11 * 4));
        if (pbVar4 == (byte *)0x0) break;
        pbVar2 = forbiddenExp;
        if (pbVar4 == forbiddenExp) goto LAB_00075682;
        pbVar2 = (byte *)FUN_00074ccc(param_1,param_3,*(undefined4 *)(iVar7 + iVar11 * 4));
        if ((pbVar2 == (byte *)0x0) || (forbiddenExp == pbVar2)) {
          xmlExpFree(param_1,pbVar4);
          xmlExpFree(param_1,pbVar1);
          (*xmlFree)(iVar7);
          return pbVar4;
        }
        pbVar5 = (byte *)FUN_00075164(param_1,pbVar4,pbVar2);
        xmlExpFree(param_1,pbVar4);
        xmlExpFree(param_1,pbVar2);
        pbVar2 = pbVar5;
        if ((pbVar5 == (byte *)0x0) || (forbiddenExp == pbVar5)) goto LAB_00075682;
        if (pbVar1 != (byte *)0x0) {
          pbVar5 = (byte *)FUN_00074940(param_1,4,pbVar1,pbVar5,0,0,0);
          pbVar2 = (byte *)0x0;
          if (pbVar5 == (byte *)0x0) goto LAB_0007563e;
        }
        iVar11 = iVar11 + 1;
        pbVar1 = pbVar5;
      }
      pbVar2 = (byte *)0x0;
LAB_00075682:
      xmlExpFree(param_1,pbVar1);
LAB_0007563e:
      (*xmlFree)(iVar7);
      return pbVar2;
    }
    if ((int)((uint)param_2[1] << 0x1f) < 0) {
      pbVar1 = emptyExp;
      goto LAB_000755d8;
    }
    break;
  case 4:
    pbVar1 = (byte *)FUN_00075164(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
    if (pbVar1 == (byte *)0x0) {
      return (byte *)0x0;
    }
    pbVar2 = (byte *)FUN_00075164(param_1,*(undefined4 *)(param_2 + 0x14),param_3);
    if (pbVar2 == (byte *)0x0) {
      pbVar2 = (byte *)0x0;
      goto LAB_0007521a;
    }
    goto LAB_0007522e;
  case 5:
    if (uVar10 == 5) {
      pbVar2 = (byte *)FUN_00075164(param_1,*(undefined4 *)(param_2 + 0xc),
                                    *(undefined4 *)(param_3 + 0xc));
      if (pbVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (pbVar2 == forbiddenExp) {
        iVar7 = *(int *)(param_3 + 0xc);
        if (*(int *)(iVar7 + 8) == -1) {
          return forbiddenExp;
        }
        iVar11 = *(int *)(param_2 + 0xc);
        if (((int)((uint)*(byte *)(iVar7 + 1) << 0x1f) < 0) &&
           (-1 < (int)((uint)*(byte *)(iVar11 + 1) << 0x1f))) {
          return forbiddenExp;
        }
        iVar9 = 1;
        do {
          if (*(int *)(iVar7 + 8) < iVar9) {
            return forbiddenExp;
          }
          *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          pbVar2 = (byte *)FUN_00074940(param_1,5,iVar11,0,0,iVar9,iVar9);
          if (pbVar2 == (byte *)0x0) {
            return forbiddenExp;
          }
          iVar3 = FUN_00070ff8(*(undefined4 *)(pbVar2 + 8),*(undefined4 *)(iVar7 + 8));
          if (iVar3 == 0) {
            pbVar1 = pbVar2;
          }
          else {
            pbVar1 = (byte *)FUN_00075164(param_1,pbVar2,iVar7);
            if (pbVar1 == (byte *)0x0) goto LAB_00075472;
            if ((pbVar1 != forbiddenExp) && ((int)((uint)pbVar1[1] << 0x1f) < 0)) {
              xmlExpFree(param_1,pbVar2);
              iVar7 = *(int *)(param_2 + 0x18);
              pbVar2 = pbVar1;
              if (*(int *)(param_3 + 0x18) == -1) {
                if (iVar7 != -1) goto LAB_00075472;
              }
              else if (iVar7 != -1) {
                iVar9 = iVar9 * *(int *)(param_3 + 0x18);
                if (iVar7 < iVar9) goto LAB_00075472;
                iVar7 = iVar7 - iVar9;
                if (*(int *)(param_2 + 0x14) < iVar9) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = *(int *)(param_2 + 0x14) - iVar9;
                }
                goto LAB_000754ae;
              }
              if (*(int *)(param_2 + 0x14) <= *(int *)(param_3 + 0x14) * iVar9) goto LAB_0007552a;
              iVar9 = *(int *)(param_2 + 0x14) - *(int *)(param_3 + 0x14) * iVar9;
              goto LAB_000754ae;
            }
            xmlExpFree(param_1,pbVar2);
          }
          iVar9 = iVar9 + 1;
          xmlExpFree(param_1,pbVar1);
        } while( true );
      }
      if (-1 < (int)((uint)pbVar2[1] << 0x1f)) {
LAB_00075472:
        xmlExpFree(param_1,pbVar2);
        return forbiddenExp;
      }
      iVar9 = *(int *)(param_3 + 0x18);
      iVar7 = *(int *)(param_2 + 0x18);
      pbVar1 = pbVar2;
      if (iVar9 == -1) {
        iVar11 = *(int *)(param_3 + 0x14);
        iVar9 = *(int *)(param_2 + 0x14);
        if (iVar7 == -1) {
          if (iVar11 < iVar9) {
            iVar9 = iVar9 - iVar11;
            goto LAB_000754ae;
          }
        }
        else {
          if (iVar11 < iVar9) goto LAB_00075472;
          iVar7 = -1;
        }
LAB_0007552a:
        iVar9 = 0;
        pbVar1 = pbVar2;
      }
      else if (iVar7 == -1) {
        if (*(int *)(param_2 + 0x14) <= *(int *)(param_3 + 0x14)) goto LAB_0007552a;
        iVar9 = *(int *)(param_2 + 0x14) - *(int *)(param_3 + 0x14);
      }
      else {
        if (iVar7 < iVar9) goto LAB_00075472;
        iVar7 = iVar7 - iVar9;
        if (*(int *)(param_2 + 0x14) < iVar9) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(param_2 + 0x14) - iVar9;
        }
      }
LAB_000754ae:
      iVar11 = *(int *)(param_2 + 0xc);
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      pbVar2 = (byte *)FUN_00074940(param_1,5,iVar11,0,0,iVar9,iVar7);
      if (pbVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
    else {
      pbVar1 = (byte *)FUN_00075164(param_1,*(undefined4 *)(param_2 + 0xc),param_3);
      if (pbVar1 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if (pbVar1 == forbiddenExp) {
        return forbiddenExp;
      }
      iVar9 = *(int *)(param_2 + 0x14);
      iVar11 = *(int *)(param_2 + 0xc);
      iVar7 = iVar9;
      if (0 < iVar9) {
        iVar7 = iVar9 + -1;
      }
      if (iVar9 < 1) {
        iVar7 = 0;
      }
      if (*(int *)(param_2 + 0x18) < 0) {
        iVar9 = -1;
      }
      else {
        iVar9 = *(int *)(param_2 + 0x18) + -1;
      }
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      pbVar2 = (byte *)FUN_00074940(param_1,5,iVar11,0,0,iVar7,iVar9);
      if (pbVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
    }
LAB_000752de:
    uVar6 = 3;
LAB_000752e0:
    pbVar1 = (byte *)FUN_00074940(param_1,uVar6,pbVar1,pbVar2,0,0,0);
    return pbVar1;
  }
switchD_00075252_caseD_1:
  iVar7 = 0x298;
LAB_00075184:
  return (byte *)**(undefined4 **)((int)&__DT_PLTGOT + iVar7);
}
