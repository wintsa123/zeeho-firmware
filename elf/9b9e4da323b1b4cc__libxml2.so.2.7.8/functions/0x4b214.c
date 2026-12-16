// 功能：实现 xmlParseURIReference：解析输入并执行相应处理流程；调用 FUN_00049cb8、xmlStrndup、FUN_0004a9a0、FUN_0004abe4、FUN_0004ac54，操作全局量 LAB_0004af46、LAB_0004b04c，根据条件分支处理，包含循环遍历。
// 名称：xmlParseURIReference
// 地址：0x4b214
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseURIReference(int *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;

  if (param_2 == (byte *)0x0) {
    return -1;
  }
  piVar7 = param_1;
  pbStack_24 = param_2;
  pbStack_20 = param_3;
  pbStack_1c = param_4;
  FUN_00049cb8();
  pbStack_24 = param_2;
  if ((*param_2 & 0xffffffdf) - 0x41 < 0x1a) {
    pbVar6 = param_2 + 1;
    do {
      do {
        pbVar3 = pbVar6;
        pbVar6 = pbVar3 + 1;
      } while ((*pbVar3 & 0xffffffdf) - 0x41 < 0x1a);
      uVar5 = *pbVar3 - 0x2b & 0xff;
    } while ((uVar5 < 0xf) && ((int)((0x7fedU >> uVar5) << 0x1f) < 0));
    if (param_1 != (int *)0x0) {
      if (*param_1 != 0) {
        (*xmlFree)();
      }
      iVar1 = xmlStrndup(pbStack_24,(int)pbVar3 - (int)pbStack_24);
      *param_1 = iVar1;
    }
    if (*pbVar3 == 0x3a) {
      pbVar6 = (byte *)(uint)pbVar3[1];
      pbStack_24 = pbVar3 + 1;
      pbStack_20 = pbStack_24;
      if (pbVar6 == (byte *)0x2f) {
        if (pbVar3[2] == 0x2f) {
          pbStack_20 = pbVar3 + 3;
          iVar1 = FUN_0004a9a0(param_1,&pbStack_20);
          if (iVar1 != 0) goto LAB_0004af46;
          iVar1 = FUN_0004abe4(param_1,&pbStack_20);
        }
        else {
          iVar1 = FUN_0004ac54(param_1,&pbStack_20);
        }
        if (iVar1 == 0) {
LAB_0004b04c:
          pbStack_24 = pbStack_20;
          if (*pbStack_20 == 0x3f) {
            pbStack_24 = pbStack_20 + 1;
            iVar1 = FUN_0004ace0(param_1,&pbStack_24);
            if (iVar1 != 0) goto LAB_0004af46;
          }
          if (*pbStack_24 == 0x23) {
            pbStack_24 = pbStack_24 + 1;
            iVar1 = FUN_0004adcc(param_1,&pbStack_24);
            if (iVar1 != 0) goto LAB_0004af46;
          }
          if (*pbStack_24 == 0) {
            return 0;
          }
          FUN_00049cb8(param_1);
        }
      }
      else {
        if ((((0x19 < ((uint)pbVar6 & 0xffffffdf) - 0x41) && ((byte *)0x9 < pbVar6 + -0x30)) &&
            ((byte *)0x1 < pbVar6 + -0x2d)) &&
           ((pbVar6 != (byte *)0x5f && (pbVar6 != (byte *)0x7e)))) {
          if (pbVar6 == (byte *)0x25) {
            if (((9 < pbVar3[2] - 0x30) && (5 < (pbVar3[2] & 0xffffffdf) - 0x41)) ||
               ((pbVar6 = (byte *)(uint)pbVar3[3], (byte *)0x9 < pbVar6 + -0x30 &&
                (pbVar6 = (byte *)(((uint)pbVar6 & 0xffffffdf) - 0x41), (byte *)0x5 < pbVar6)))) {
LAB_0004afe0:
              if (param_1 != (int *)0x0) {
                if (param_1[6] != 0) {
                  (*xmlFree)();
                }
                param_1[6] = 0;
              }
              goto LAB_0004b04c;
            }
          }
          else if ((0x1f < ((uint)(pbVar6 + -0x21) & 0xff)) ||
                  (pbVar6 = (byte *)(0x96000fe9 >> ((uint)(pbVar6 + -0x21) & 0xff)),
                  -1 < (int)pbVar6 << 0x1f)) goto LAB_0004afe0;
        }
        uVar2 = 0;
        pbStack_1c = pbStack_24;
        while (iVar1 = FUN_00049b9c(&pbStack_1c,0,uVar2,pbVar6,piVar7), iVar1 == 0) {
          if (*pbStack_1c != 0x2f) {
            if (param_1 != (int *)0x0) {
              if (param_1[6] != 0) {
                (*xmlFree)();
              }
              if (pbStack_20 == pbStack_1c) {
                param_1[6] = 0;
              }
              else {
                if ((param_1[9] & 2U) == 0) {
                  iVar1 = xmlURIUnescapeString(pbStack_20,(int)pbStack_1c - (int)pbStack_20);
                }
                else {
                  iVar1 = xmlStrndup();
                }
                param_1[6] = iVar1;
              }
            }
            pbStack_20 = pbStack_1c;
            goto LAB_0004b04c;
          }
          pbVar6 = pbStack_1c + 1;
          uVar2 = 1;
          pbStack_1c = pbVar6;
        }
      }
    }
  }
LAB_0004af46:
  FUN_00049cb8(param_1);
  pbVar6 = (byte *)(uint)*param_2;
  pbStack_20 = param_2;
  if (pbVar6 == (byte *)0x2f) {
    if (param_2[1] == 0x2f) {
      pbStack_20 = param_2 + 2;
      iVar1 = FUN_0004a9a0(param_1,&pbStack_20);
      if (iVar1 != 0) goto LAB_0004af80;
      iVar1 = FUN_0004abe4(param_1,&pbStack_20);
    }
    else {
      iVar1 = FUN_0004ac54(param_1,&pbStack_20);
    }
    if (iVar1 != 0) goto LAB_0004af80;
LAB_0004b178:
    if (*pbStack_20 == 0x3f) {
      pbStack_20 = pbStack_20 + 1;
      iVar1 = FUN_0004ace0(param_1,&pbStack_20);
      if (iVar1 != 0) goto LAB_0004af80;
    }
    if (*pbStack_20 == 0x23) {
      pbStack_20 = pbStack_20 + 1;
      iVar1 = FUN_0004adcc(param_1,&pbStack_20);
      if (iVar1 != 0) goto LAB_0004af80;
    }
    if (*pbStack_20 == 0) {
      return 0;
    }
    iVar1 = 1;
    FUN_00049cb8(param_1);
  }
  else {
    if ((((0x19 < ((uint)pbVar6 & 0xffffffdf) - 0x41) && ((byte *)0x9 < pbVar6 + -0x30)) &&
        ((byte *)0x1 < pbVar6 + -0x2d)) && ((pbVar6 != (byte *)0x5f && (pbVar6 != (byte *)0x7e)))) {
      if (pbVar6 == (byte *)0x25) {
        if (((9 < param_2[1] - 0x30) && (5 < (param_2[1] & 0xffffffdf) - 0x41)) ||
           ((pbVar6 = (byte *)(uint)param_2[2], (byte *)0x9 < pbVar6 + -0x30 &&
            (pbVar6 = (byte *)(((uint)pbVar6 & 0xffffffdf) - 0x41), (byte *)0x5 < pbVar6)))) {
LAB_0004b108:
          if (param_1 != (int *)0x0) {
            if (param_1[6] != 0) {
              (*xmlFree)();
            }
            param_1[6] = 0;
          }
          goto LAB_0004b178;
        }
      }
      else if ((0x1f < ((uint)(pbVar6 + -0x21) & 0xff)) ||
              (pbVar6 = (byte *)((0x96000fe9U >> ((uint)(pbVar6 + -0x21) & 0xff)) << 0x1f),
              -1 < (int)pbVar6)) goto LAB_0004b108;
    }
    uVar4 = 0;
    uVar2 = 0x3a;
    pbStack_1c = param_2;
    while (iVar1 = FUN_00049b9c(&pbStack_1c,uVar2,uVar4,pbVar6,piVar7), iVar1 == 0) {
      if (*pbStack_1c != 0x2f) {
        if (param_1 != (int *)0x0) {
          if (param_1[6] != 0) {
            (*xmlFree)();
          }
          if (pbStack_20 == pbStack_1c) {
            param_1[6] = 0;
          }
          else {
            if ((param_1[9] & 2U) == 0) {
              iVar1 = xmlURIUnescapeString(pbStack_20,(int)pbStack_1c - (int)pbStack_20);
            }
            else {
              iVar1 = xmlStrndup();
            }
            param_1[6] = iVar1;
          }
        }
        pbStack_20 = pbStack_1c;
        goto LAB_0004b178;
      }
      pbVar6 = pbStack_1c + 1;
      uVar4 = 1;
      uVar2 = 0;
      pbStack_1c = pbVar6;
    }
  }
LAB_0004af80:
  FUN_00049cb8(param_1);
  return iVar1;
}
