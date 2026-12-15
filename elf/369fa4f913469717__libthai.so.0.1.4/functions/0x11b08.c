// 功能：实现 th_normalize：处理相关业务逻辑；操作全局量 LAB_00011b2e、LAB_00011c08，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff。
// 名称：th_normalize
// 地址：0x11b08
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_normalize(byte *param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;

  uVar4 = (uint)*param_2;
  if ((uVar4 == 0) || (param_3 < 2)) {
    *param_1 = 0;
    return 0;
  }
  uVar5 = 0;
  bVar8 = 0;
  uVar2 = param_3;
  uVar7 = 0;
  uVar10 = 0;
LAB_00011b2e:
  uVar6 = uVar7;
  uVar9 = uVar10;
  switch(*(undefined4 *)(_th_chlevel_tbl + uVar4 * 4)) {
  case 0:
    if (bVar8 == 0) {
LAB_00011c08:
      bVar8 = *param_2;
      uVar7 = 0;
      uVar10 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = uVar2 - 1;
      pbVar3 = param_1 + 1;
      *param_1 = bVar8;
      if (uVar2 != 2) {
        if (uVar5 == 0) {
          if (uVar7 != 0) {
            uVar4 = uVar2 - 2;
            pbVar3 = param_1 + 2;
            param_1[1] = (byte)uVar7;
          }
        }
        else {
          pbVar3 = param_1 + 2;
          uVar4 = uVar2 - 2;
          param_1[1] = (byte)uVar5;
        }
        if (uVar10 != 0 && 1 < uVar4) {
          uVar2 = uVar4 - 1;
          param_1 = pbVar3 + 1;
          *pbVar3 = (byte)uVar10;
          goto LAB_00011c08;
        }
      }
      uVar2 = uVar4;
      bVar8 = *param_2;
      uVar7 = 0;
      uVar10 = 0;
      uVar5 = 0;
      param_1 = pbVar3;
    }
LAB_00011baa:
    param_2 = param_2 + 1;
    uVar4 = (uint)*param_2;
    if (uVar4 == 0) goto LAB_00011b50;
    if (uVar2 == 1) {
      *param_1 = 0;
      return param_3 - 1;
    }
    goto LAB_00011b2e;
  case 1:
    if ((uVar7 == 0) || (uVar6 = uVar4, uVar9 = uVar7, *(int *)(_th_chlevel_tbl + uVar7 * 4) != 3))
    {
LAB_00011bd2:
      uVar6 = uVar4;
      uVar9 = uVar10;
    }
    break;
  case 2:
    goto switchD_00011b38_caseD_2;
  case 3:
    if (uVar7 == 0) goto LAB_00011bd2;
    goto switchD_00011b38_caseD_2;
  case 0xffffffff:
    uVar5 = uVar4;
    goto LAB_00011baa;
  }
switchD_00011b38_default:
  param_2 = param_2 + 1;
  uVar4 = (uint)*param_2;
  uVar7 = uVar6;
  uVar10 = uVar9;
  if (uVar4 == 0) {
LAB_00011b50:
    if (bVar8 == 0 || uVar2 < 2) {
      iVar1 = param_3 - uVar2;
    }
    else {
      uVar4 = uVar2 - 1;
      pbVar3 = param_1 + 1;
      *param_1 = bVar8;
      if (uVar2 == 2) {
        iVar1 = param_3 - 1;
        param_1 = pbVar3;
      }
      else {
        if (uVar5 == 0) {
          if (uVar7 != 0) {
            uVar4 = uVar2 - 2;
            pbVar3 = param_1 + 2;
            param_1[1] = (byte)uVar7;
          }
        }
        else {
          pbVar3 = param_1 + 2;
          uVar4 = uVar2 - 2;
          param_1[1] = (byte)uVar5;
        }
        if (uVar10 == 0 || uVar4 < 2) {
          iVar1 = param_3 - uVar4;
          param_1 = pbVar3;
        }
        else {
          iVar1 = (param_3 + 1) - uVar4;
          param_1 = pbVar3 + 1;
          *pbVar3 = (byte)uVar10;
        }
      }
    }
    *param_1 = 0;
    return iVar1;
  }
  goto LAB_00011b2e;
switchD_00011b38_caseD_2:
  uVar9 = uVar4;
  goto switchD_00011b38_default;
}
