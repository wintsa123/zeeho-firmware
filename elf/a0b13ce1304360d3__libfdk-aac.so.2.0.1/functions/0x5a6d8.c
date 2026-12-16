// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0009a1a4、FUN_00099df8，操作全局量 LAB_0005a84a、LAB_0005a8dc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0005a6d8
// 地址：0x5a6d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a6d8(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;

  switch(*param_1) {
  case 1:
    iVar8 = param_1[0x581];
    if (param_1[0x18] == 0) {
      FUN_0009a184(param_1 + 0x11,param_1[0x10]);
      iVar1 = param_1[0x18];
    }
    else {
      if (param_1[0x10] == 0) {
        param_1[0xf] = 0;
        goto LAB_0005a84a;
      }
      FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
      iVar1 = param_1[0x18];
    }
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    if (iVar1 == 0) {
      iVar1 = FUN_0009a1c8(param_1 + 0x11);
      FUN_0009a1a4(param_1 + 0x11,iVar1 - iVar8 & 7,(char)param_1[0x18]);
      return 0;
    }
LAB_0005a84a:
    iVar1 = FUN_0009a1c8(param_1 + 0x11);
    FUN_00099f5c(param_1 + 0x11,0,iVar8 - iVar1 & 7);
    return 0;
  case 2:
    if (*(char *)((int)param_1 + 0x6a) == '\0') {
      iVar8 = param_1[0x581];
      uVar9 = (uint)*(ushort *)
                     ((int)param_1 + ((uint)*(byte *)(param_1 + 0x1e) - param_1[0x583]) * 2 + 0xc6);
      if (param_1[0x18] == 0) {
        FUN_0009a184(param_1 + 0x11,param_1[0x10]);
      }
      else if (param_1[0x10] != 0) {
        FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
      }
      piVar6 = param_1 + 0x11;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      iVar1 = FUN_0009a1c8(piVar6);
      uVar2 = param_1[0x10];
      iVar8 = (iVar8 - iVar1) + 0x10 + (uint)*(byte *)((int)param_1 + 0x79);
      uVar5 = uVar9 * 8 - iVar8;
      if ((int)uVar5 < 0) {
        iVar8 = iVar8 + uVar9 * -8;
        uVar9 = param_1[0x18];
        uVar5 = iVar8 + uVar2;
        if (uVar5 < 0x20) {
          if (uVar9 == 0) {
            param_1[0x10] = uVar5;
            FUN_0009a184(piVar6,uVar5);
            param_1[0xf] = 0;
            param_1[0x10] = 0;
            goto LAB_0005a8dc;
          }
LAB_0005a9e6:
          if (uVar2 != 0) {
            FUN_00099f5c(piVar6,param_1[0xf],uVar2);
            uVar9 = param_1[0x18];
          }
        }
        else {
          if (uVar9 != 0) goto LAB_0005a9e6;
          FUN_0009a184(piVar6);
          uVar9 = param_1[0x18];
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a184(piVar6,iVar8,uVar9 & 0xff);
      }
      else {
        if (uVar5 < uVar2) {
          if (param_1[0x18] == 0) {
            param_1[0x10] = uVar2 - uVar5;
            goto LAB_0005a8dc;
          }
LAB_0005a8c0:
          FUN_00099f5c(piVar6,param_1[0xf],uVar2);
          uVar9 = param_1[0x18];
        }
        else {
          uVar9 = param_1[0x18];
          if (uVar9 == 0) {
            FUN_0009a184(piVar6);
            uVar9 = param_1[0x18];
          }
          else if (uVar2 != 0) goto LAB_0005a8c0;
        }
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        FUN_0009a1a4(piVar6,uVar5,uVar9 & 0xff);
      }
LAB_0005a8dc:
      if ((char)param_1[0x1e] != '\0') {
        if (*(char *)((int)param_1 + 0x6a) != '\0') {
          return 0;
        }
        iVar8 = param_1[0x10];
        uVar9 = 0x10 - iVar8;
        if ((int)uVar9 < 1) {
          uVar9 = param_1[0xf];
          uVar7 = 0;
        }
        else {
          if (uVar9 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = (ushort)(param_1[0xf] << (uVar9 & 0xff));
          }
          uVar9 = FUN_00099df8(piVar6);
          iVar8 = param_1[0x10] + 0x20;
          param_1[0xf] = uVar9;
        }
        param_1[0x10] = iVar8 - 0x10U;
        *(ushort *)(param_1 + 0x31) = (ushort)(uVar9 >> (iVar8 - 0x10U & 0xff)) | uVar7;
      }
    }
    else if ((char)param_1[0x1e] != '\0') {
      return 0;
    }
    if ((param_1[0x583] == 0) && (*(char *)((int)param_1 + 0x6a) == '\0')) {
      uVar7 = *(ushort *)(param_1 + 0x1d);
      if (param_1[0x18] == 0) {
        FUN_0009a184(param_1 + 0x11,param_1[0x10]);
      }
      else if (param_1[0x10] != 0) {
        FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
      }
      piVar6 = param_1 + 0x11;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      iVar8 = FUN_0009a1c8(piVar6);
      uVar9 = ((uint)uVar7 * 8 - param_1[0x580]) + -0xc + iVar8;
      if (uVar9 == 0) {
        return 0;
      }
      uVar2 = param_1[0x10];
      if (-1 < (int)uVar9) {
        if (uVar9 < uVar2) {
          if (param_1[0x18] == 0) {
            param_1[0x10] = uVar2 - uVar9;
            return 0;
          }
        }
        else {
          uVar5 = param_1[0x18];
          if (uVar5 == 0) {
            FUN_0009a184(piVar6);
            uVar5 = param_1[0x18];
            goto LAB_0005a81c;
          }
          if (uVar2 == 0) goto LAB_0005a81c;
        }
        FUN_00099f5c(piVar6,param_1[0xf],uVar2);
        uVar5 = param_1[0x18];
LAB_0005a81c:
        param_1[0x10] = 0;
        param_1[0xf] = 0;
        FUN_0009a1a4(piVar6,uVar9,uVar5 & 0xff);
        return 0;
      }
      uVar5 = uVar2 - uVar9;
      if (uVar5 < 0x20) {
        iVar8 = param_1[0x18];
        if (iVar8 == 0) {
          param_1[0x10] = uVar5;
          FUN_0009a184(piVar6,uVar5,0);
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          return 0;
        }
      }
      else {
        iVar8 = param_1[0x18];
        if (iVar8 == 0) {
          FUN_0009a184(piVar6);
          uVar3 = (undefined1)param_1[0x18];
          goto LAB_0005aa7a;
        }
      }
      uVar3 = (undefined1)iVar8;
      if (uVar2 != 0) {
        FUN_00099f5c(piVar6,param_1[0xf],uVar2);
        uVar3 = (undefined1)param_1[0x18];
      }
LAB_0005aa7a:
      param_1[0x10] = 0;
      param_1[0xf] = 0;
      FUN_0009a184(piVar6,-uVar9,uVar3);
      return 0;
    }
  default:
    goto LAB_0005a79c;
  case 6:
  case 7:
  case 10:
    break;
  }
  if (param_1[0x583] != 0) {
    return 0;
  }
  iVar8 = param_1[0x580];
  if (param_1[0x18] == 0) {
    FUN_0009a184(param_1 + 0x11,param_1[0x10]);
    iVar1 = param_1[0x18];
LAB_0005a998:
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    if (iVar1 != 0) goto LAB_0005a722;
    iVar1 = FUN_0009a1c8(param_1 + 0x11);
    FUN_0009a1a4(param_1 + 0x11,iVar1 - iVar8 & 7,(char)param_1[0x18]);
  }
  else {
    if (param_1[0x10] != 0) {
      FUN_00099f5c(param_1 + 0x11,param_1[0xf]);
      iVar1 = param_1[0x18];
      goto LAB_0005a998;
    }
    param_1[0xf] = 0;
LAB_0005a722:
    iVar1 = FUN_0009a1c8(param_1 + 0x11);
    FUN_00099f5c(param_1 + 0x11,0,iVar8 - iVar1 & 7);
  }
  piVar6 = param_1 + 0x11;
  if (*param_1 != 10) {
    return 0;
  }
  iVar8 = param_1[0x20];
  if (iVar8 == 0) {
    return 0;
  }
  if (param_1[0x18] == 0) {
    FUN_0009a184(piVar6,param_1[0x10]);
  }
  else if (param_1[0x10] != 0) {
    FUN_00099f5c(piVar6,param_1[0xf]);
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  iVar1 = FUN_0009a1c8(piVar6);
  iVar4 = param_1[0x580];
  iVar1 = iVar1 + iVar8 * 8;
  uVar9 = iVar1 - iVar4;
  if (uVar9 == 0) {
    return 0;
  }
  uVar2 = param_1[0x10];
  if ((int)uVar9 < 0) {
    iVar4 = iVar4 - iVar1;
    uVar9 = param_1[0x18];
    uVar5 = iVar4 + uVar2;
    if (uVar5 < 0x20) {
      if (uVar9 == 0) {
        param_1[0x10] = uVar5;
        FUN_0009a184(piVar6,uVar5);
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        return 0x401;
      }
    }
    else if (uVar9 == 0) {
      FUN_0009a184(piVar6);
      uVar9 = param_1[0x18];
      goto LAB_0005aaf2;
    }
    if (uVar2 != 0) {
      FUN_00099f5c(piVar6,param_1[0xf],uVar2);
      uVar9 = param_1[0x18];
    }
LAB_0005aaf2:
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    FUN_0009a184(piVar6,iVar4,uVar9 & 0xff);
    return 0x401;
  }
  if (uVar9 < uVar2) {
    if (param_1[0x18] == 0) {
      param_1[0x10] = uVar2 - uVar9;
      return 0;
    }
LAB_0005a77e:
    FUN_00099f5c(piVar6,param_1[0xf],uVar2);
    uVar5 = param_1[0x18];
  }
  else {
    uVar5 = param_1[0x18];
    if (uVar5 == 0) {
      FUN_0009a184(piVar6);
      uVar5 = param_1[0x18];
    }
    else if (uVar2 != 0) goto LAB_0005a77e;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_0009a1a4(piVar6,uVar9,uVar5 & 0xff);
LAB_0005a79c:
  return 0;
}
