// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088ea8、FUN_00099ed2、FUN_0009abaa、FUN_00086b34、FUN_0009f134，操作全局量 LAB_0008942c、LAB_00089322，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00089194
// 地址：0x89194
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00089194(undefined4 *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *local_24;
  undefined4 uStack_20;

  uVar7 = (uint)*param_2;
  uVar8 = param_1[8] & 1;
  local_24 = param_2;
  uStack_20 = param_3;
  if (uVar7 == 0x5b) {
    uVar3 = FUN_00088ea8(param_1,param_2 + 1,param_3,0x5b,param_1);
    return uVar3;
  }
  pbVar9 = param_2;
  if (uVar7 < 0x5c) {
    if (uVar7 == 0x24) {
      if (((uVar8 != 0) || (param_2[1] == 0)) ||
         ((param_2[1] == 0x5c && ((param_2[2] == 0x29 || (param_2[2] == 0x7c)))))) {
        uVar3 = 2;
        goto LAB_0008942c;
      }
    }
    else if (uVar7 < 0x25) {
      if (uVar7 == 0) {
LAB_00089322:
        iVar2 = FUN_00099ed2(*param_1,0xffffffff,0xffffffff);
        goto LAB_00089348;
      }
    }
    else {
      if (uVar7 == 0x2e) {
        iVar2 = param_1[6];
        uVar10 = *param_1;
        param_1[6] = iVar2 + 1;
        if ((param_1[8] & 4) == 0) {
          uVar3 = 0x10ffff;
          uVar4 = 0;
          goto LAB_00089410;
        }
        iVar1 = FUN_00099ed2(uVar10,0,9);
        param_1[6] = param_1[6] + 1;
        iVar5 = FUN_00099ed2(*param_1,0xb,0x10ffff);
        iVar2 = 0;
        if (iVar1 != 0) {
          if (iVar5 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_0009abaa(*param_1,iVar1,iVar5);
          }
        }
        goto LAB_00089418;
      }
      if (uVar7 < 0x2f) {
        if (uVar7 - 0x2a < 2) goto LAB_0008923c;
      }
      else if (uVar7 == 0x3f) {
LAB_0008923c:
        if (uVar8 != 0) {
          return 0xd;
        }
      }
    }
  }
  else if (uVar7 == 0x5e) {
    if ((uVar8 != 0) || ((byte *)param_1[4] == param_2)) {
      uVar3 = 1;
LAB_0008942c:
      iVar2 = -1;
      uVar4 = 0xfffffffe;
      uVar10 = *param_1;
LAB_00089410:
      iVar2 = FUN_00099ed2(uVar10,uVar4,uVar3,iVar2);
LAB_00089418:
      param_2 = param_2 + 1;
      goto LAB_00089348;
    }
  }
  else if (uVar7 < 0x5f) {
    if (uVar7 == 0x5c) {
      for (iVar2 = 0;
          ((&DAT_000a4fec)[iVar2 * 8] != 0 && (param_2[1] != (&DAT_000a4fec)[iVar2 * 8]));
          iVar2 = iVar2 + 1) {
      }
      if ((&DAT_000a4ff0)[iVar2 * 2] != 0) {
        uVar3 = FUN_00089194(param_1);
        param_1[3] = param_2 + 2;
        return uVar3;
      }
      uVar7 = (uint)param_2[1];
      pbVar9 = param_2 + 1;
      if (uVar7 < 0x43) {
        if (0x3b < uVar7) {
          switch(uVar7) {
          case 0x3c:
            uVar3 = 0x10;
            break;
          default:
            goto switchD_000892e8_caseD_3d;
          case 0x3e:
            uVar3 = 0x20;
            break;
          case 0x3f:
            goto switchD_000892e8_caseD_3f;
          case 0x42:
            uVar3 = 0x80;
          }
LAB_0008933a:
          iVar2 = FUN_00099ed2(*param_1,0xfffffffe,uVar3,0xffffffff);
          goto LAB_00089346;
        }
        if (uVar7 == 0) {
          return 5;
        }
        if (uVar7 == 0x2b) {
switchD_000892e8_caseD_3f:
          if (uVar8 == 0) {
            return 0xd;
          }
        }
        else {
switchD_000892e8_caseD_3d:
          if ((uVar8 == 0) && (uVar7 - 0x31 < 9)) {
            iVar1 = uVar7 - 0x30;
            param_1[6] = param_1[6] + 1;
            iVar2 = FUN_00099ed2(*param_1,0xfffffffc,iVar1);
            if ((int)param_1[7] < iVar1) {
              param_1[7] = iVar1;
            }
            else {
              param_1[7] = param_1[7];
            }
            goto LAB_00089346;
          }
        }
      }
      else {
        if (uVar7 == 0x78) {
          iVar1 = 0;
          iVar2 = 0;
          if (param_2[2] == 0x7b) {
            param_2 = param_2 + 3;
            iVar5 = 8;
          }
          else {
            param_2 = param_2 + 2;
            iVar5 = 2;
          }
          do {
            uVar7 = param_2[iVar2] - 0x30;
            if (9 < uVar7) {
              uVar7 = param_2[iVar2] | 0x20;
              if (5 < uVar7 - 0x61) goto LAB_000893a8;
              uVar7 = uVar7 - 0x57;
            }
            iVar1 = uVar7 + iVar1 * 0x10;
            iVar2 = iVar2 + 1;
            if ((iVar5 == iVar2) || (0x10ffff < iVar1)) goto LAB_000893a8;
          } while( true );
        }
        if (uVar7 < 0x79) {
          if (uVar7 == 0x62) {
            uVar3 = 0x40;
            goto LAB_0008933a;
          }
        }
        else {
          if (uVar7 == 0x7b) goto switchD_000892e8_caseD_3f;
          if ((uVar7 == 0x7c) && (uVar8 == 0)) goto LAB_00089322;
        }
      }
    }
  }
  else {
    if (uVar7 == 0x7b) goto LAB_0008923c;
    if ((uVar7 == 0x7c) && (uVar8 != 0)) goto LAB_00089322;
  }
  iVar1 = FUN_00086b34(&local_24,pbVar9,0xffffffff);
  if (iVar1 < 0) {
    return 2;
  }
  if (((int)(param_1[8] << 0x1e) < 0) &&
     ((iVar2 = FUN_0009f134(local_24), iVar2 != 0 || (iVar2 = FUN_0009f124(local_24), iVar2 != 0))))
  {
    uVar10 = *param_1;
    uVar3 = FUN_0009f16e(local_24);
    uVar4 = FUN_0009f16e(local_24);
    iVar5 = FUN_00099ed2(uVar10,uVar3,uVar4,param_1[6]);
    uVar10 = *param_1;
    uVar3 = FUN_0009f17c(local_24);
    uVar4 = FUN_0009f17c(local_24);
    iVar6 = FUN_00099ed2(uVar10,uVar3,uVar4,param_1[6]);
    iVar2 = 0;
    if (iVar5 != 0) {
      if (iVar6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0009abaa(*param_1,iVar5,iVar6);
      }
    }
  }
  else {
    iVar2 = FUN_00099ed2(*param_1,local_24,local_24,param_1[6]);
  }
  param_2 = pbVar9 + iVar1;
  param_1[6] = param_1[6] + 1;
LAB_00089348:
  if (iVar2 == 0) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 0;
    param_1[2] = iVar2;
    param_1[3] = param_2;
  }
  return uVar3;
LAB_000893a8:
  pbVar9 = param_2 + iVar2;
  if (iVar5 == 8) {
    if (param_2[iVar2] != 0x7d) {
      return 9;
    }
    pbVar9 = pbVar9 + 1;
  }
  pbVar9 = pbVar9 + -1;
  param_1[6] = param_1[6] + 1;
  iVar2 = FUN_00099ed2(*param_1,iVar1);
LAB_00089346:
  param_2 = pbVar9 + 1;
  goto LAB_00089348;
}
