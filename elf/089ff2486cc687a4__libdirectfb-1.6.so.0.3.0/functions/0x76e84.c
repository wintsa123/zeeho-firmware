// 功能：实现 dfb_clip_blit_flipped_rotated：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x3002000、0x2000000、0x2000001。
// 名称：dfb_clip_blit_flipped_rotated
// 地址：0x76e84
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_clip_blit_flipped_rotated(int *param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar10 = param_3[1];
  iVar9 = *param_3;
  iVar6 = *param_1;
  iVar4 = param_3[2] + iVar9 + -1;
  iVar5 = param_3[3] + iVar10 + -1;
  if ((((iVar4 < iVar6) || (iVar11 = param_1[1], iVar5 < iVar11)) ||
      (iVar7 = param_1[2], iVar7 < iVar9)) || (iVar1 = param_1[3], iVar1 < iVar10)) {
    iVar6 = iVar9;
    iVar1 = iVar5;
    iVar11 = iVar10;
    iVar7 = iVar4;
  }
  else {
    if (iVar6 < iVar9) {
      iVar6 = iVar9;
    }
    if (iVar11 < iVar10) {
      iVar11 = iVar10;
    }
    if (iVar4 <= iVar7) {
      iVar7 = iVar4;
    }
    if (iVar5 <= iVar1) {
      iVar1 = iVar5;
    }
  }
  uVar3 = param_4 & 0x3002000;
  iVar8 = (iVar7 - iVar6) + 1;
  iVar2 = (iVar1 - iVar11) + 1;
  *param_3 = iVar6;
  param_3[1] = iVar11;
  param_3[2] = iVar8;
  param_3[3] = iVar2;
  if (uVar3 == 0x2000000) {
    param_2[1] = param_2[1] + (iVar5 - iVar1);
    *param_2 = *param_2 + (iVar6 - iVar9);
  }
  else if (uVar3 < 0x2000001) {
    if (uVar3 == 0x1000000) {
      param_2[1] = param_2[1] + (iVar11 - iVar10);
      *param_2 = *param_2 + (iVar4 - iVar7);
    }
    else if (uVar3 < 0x1000001) {
      if (uVar3 == 0) {
        param_2[1] = param_2[1] + (iVar11 - iVar10);
        *param_2 = *param_2 + (iVar6 - iVar9);
      }
      else if (uVar3 == 0x2000) {
        param_2[1] = param_2[1] + (iVar6 - iVar9);
        *param_2 = *param_2 + (iVar5 - iVar1);
      }
    }
    else if (uVar3 == 0x1002000) {
      *param_2 = *param_2 + (iVar11 - iVar10);
      param_2[1] = (iVar6 - iVar9) + param_2[1];
    }
  }
  else if (uVar3 == 0x3000000) {
    param_2[1] = param_2[1] + (iVar5 - iVar1);
    *param_2 = *param_2 + (iVar4 - iVar7);
  }
  else if (uVar3 == 0x3002000) {
    param_2[1] = param_2[1] + (iVar4 - iVar7);
    *param_2 = *param_2 + (iVar11 - iVar10);
  }
  else if (uVar3 == 0x2002000) {
    param_2[1] = (iVar4 - iVar7) + param_2[1];
    *param_2 = (iVar5 - iVar1) + *param_2;
  }
  if ((param_4 & 0x2000) == 0) {
    param_2[2] = iVar8;
    param_2[3] = iVar2;
    return;
  }
  param_2[2] = iVar2;
  param_2[3] = param_3[2];
  return;
}
