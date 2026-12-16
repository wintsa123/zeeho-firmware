// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002501f0，根据条件分支处理，读写参数对象字段，使用常量 0xf4c、0xfdc、0xfd8。
// 名称：FUN_002501b4
// 地址：0x2501b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002501b4(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                int param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_58;
  byte *local_50;
  int local_4c;
  int local_40;
  byte *local_3c;
  uint local_30;

  if (*(int *)(param_1 + 0xf4c) != 0) {
    *param_2 = 0;
    *param_3 = 0;
    return param_4;
  }
  iVar12 = *param_2;
  iVar9 = *param_3;
  if ((iVar12 < *(int *)(param_1 + 0xfdc) && *(int *)(param_1 + 0xfd8) < iVar12) &&
     (iVar9 < *(int *)(param_1 + 0xfe4) && *(int *)(param_1 + 0xfe0) < iVar9)) {
    iVar1 = iVar12 + iVar9 * 8;
    iVar5 = *(int *)(param_1 + 0x1070);
    iVar17 = *(int *)(*(int *)(param_1 + 0xfac) + (iVar1 - 8U & 0x3f) * 4);
    iVar18 = iVar12 * 2;
    iVar12 = iVar9 * iVar5 + iVar12;
    iVar6 = *(int *)(param_1 + param_6 * 0x10 + 0x1030);
    iVar15 = *(int *)(*(int *)(param_1 + 0xfac) + (iVar1 + 8U & 0x3f) * 4);
    local_58 = iVar6 + iVar12;
    iVar2 = *(int *)(*(int *)(param_1 + 0xfac) + (iVar1 + 1U & 0x3f) * 4);
    iVar9 = iVar9 * 2;
    iVar6 = (iVar12 - iVar5) + iVar6;
    iVar7 = *(int *)(*(int *)(param_1 + 0xfac) + (iVar1 - 1U & 0x3f) * 4);
    iVar12 = *(int *)(param_1 + 0xfe8) + iVar18;
    iVar1 = *(int *)(param_1 + 0x10a0);
    iVar8 = iVar9 + *(int *)(param_1 + 0xfec);
    uVar10 = *(undefined4 *)(param_1 + param_5 * 0x10 + 0xff0);
    iVar11 = *(int *)(param_1 + 0xfbc);
    if (iVar15 < iVar17) {
      local_4c = 0;
      if (iVar2 < iVar7) {
        iVar3 = param_7 * 0x10;
        local_40 = local_4c;
        if (iVar7 + iVar15 < iVar17 + iVar2) {
          iVar2 = (**(code **)(param_1 + iVar3 + 0xb3c))(0,uVar10,local_58 + -1,iVar5,param_8);
          local_50 = (byte *)(iVar1 + iVar8 + 1);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar12 + -1) +
                           (uint)*(byte *)(iVar1 + iVar8 + 1)) + iVar2;
          if (iVar2 < param_4) {
            local_3c = (byte *)(iVar1 + iVar12 + 1);
            local_40 = 1;
            local_4c = -1;
            param_4 = iVar2;
          }
          else {
            local_3c = (byte *)(iVar1 + iVar12 + 1);
          }
        }
        else {
          iVar2 = (**(code **)(param_1 + iVar3 + 0xb3c))(0,uVar10,iVar6,iVar5);
          local_3c = (byte *)(iVar1 + iVar12 + 1);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8 + -1) +
                           (uint)*(byte *)(iVar1 + iVar12 + 1)) + iVar2;
          if (iVar2 < param_4) {
            local_50 = (byte *)(iVar1 + iVar8 + 1);
            local_40 = -1;
            local_4c = 1;
            param_4 = iVar2;
          }
          else {
            local_50 = (byte *)(iVar1 + iVar8 + 1);
          }
        }
        iVar2 = (**(code **)(param_1 + iVar3 + 0xb34))(0,uVar10,local_58,iVar5,param_8);
        iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8) + (uint)*local_3c) + iVar2;
        if (iVar2 < param_4) {
          local_40 = 0;
          local_4c = 1;
          param_4 = iVar2;
        }
        iVar2 = (**(code **)(iVar3 + param_1 + 0xb3c))(0,uVar10,local_58,iVar5,param_8);
        iVar2 = iVar11 * ((uint)*local_3c + (uint)*local_50) + iVar2;
        if (iVar2 < param_4) {
          local_40 = 1;
          local_4c = 1;
          param_4 = iVar2;
        }
      }
      else {
        iVar3 = param_7 * 0x10;
        if (iVar2 + iVar15 < iVar17 + iVar7) {
          iVar2 = (**(code **)(param_1 + iVar3 + 0xb3c))(0,uVar10,local_58,iVar5,param_8);
          local_50 = (byte *)(iVar1 + iVar8 + 1);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar12 + 1) + (uint)*(byte *)(iVar1 + iVar8 + 1)
                           ) + iVar2;
          if (iVar2 < param_4) {
            local_3c = (byte *)(iVar1 + iVar12 + -1);
            local_4c = 1;
            param_4 = iVar2;
          }
          else {
            local_3c = (byte *)(iVar1 + iVar12 + -1);
          }
        }
        else {
          iVar2 = (**(code **)(param_1 + iVar3 + 0xb3c))(0,uVar10,iVar6 + -1,iVar5);
          local_3c = (byte *)(iVar1 + iVar12 + -1);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8 + -1) +
                           (uint)*(byte *)(iVar1 + iVar12 + -1)) + iVar2;
          if (iVar2 < param_4) {
            local_50 = (byte *)(iVar1 + iVar8 + 1);
            local_4c = -1;
            param_4 = iVar2;
          }
          else {
            local_50 = (byte *)(iVar1 + iVar8 + 1);
          }
        }
        iVar2 = (**(code **)(param_1 + iVar3 + 0xb34))(0,uVar10,local_58 + -1,iVar5,param_8);
        iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8) + (uint)*local_3c) + iVar2;
        if (iVar2 < param_4) {
          local_40 = 0;
          local_4c = -1;
          param_4 = iVar2;
        }
        else {
          local_40 = local_4c;
        }
        iVar2 = (**(code **)(iVar3 + param_1 + 0xb3c))(0,uVar10,local_58 + -1,iVar5,param_8);
        iVar2 = iVar11 * ((uint)*local_3c + (uint)*local_50) + iVar2;
        if (iVar2 < param_4) {
          local_40 = 1;
          local_4c = -1;
          param_4 = iVar2;
        }
      }
      iVar2 = (**(code **)(param_1 + param_7 * 0x10 + 0xb38))(0,uVar10,local_58,iVar5,param_8);
      iVar2 = iVar11 * ((uint)*(byte *)(iVar1 + iVar12) + (uint)*local_50) + iVar2;
      if (iVar2 < param_4) {
        iVar9 = iVar9 + 1;
        param_4 = iVar2;
      }
      else {
        iVar18 = iVar18 + local_4c;
        iVar9 = iVar9 + local_40;
      }
    }
    else {
      iVar13 = iVar8 + -1;
      iVar3 = (**(code **)(param_1 + param_7 * 0x10 + 0xb38))(0,uVar10,iVar6,iVar5,param_8);
      iVar3 = iVar11 * ((uint)*(byte *)(iVar1 + iVar12) + (uint)*(byte *)(iVar1 + iVar13)) + iVar3;
      if (iVar3 < param_4) {
        local_30 = 0xffffffff;
      }
      else {
        local_30 = 0;
        iVar3 = param_4;
      }
      param_7 = param_7 * 0x10;
      iVar19 = iVar3;
      if (iVar2 < iVar7) {
        iVar16 = iVar12 + 1;
        iVar4 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,iVar6,iVar5);
        iVar4 = iVar11 * ((uint)*(byte *)(iVar1 + iVar16) + (uint)*(byte *)(iVar1 + iVar13)) + iVar4
        ;
        if (iVar4 < iVar3) {
          local_30 = 0xffffffff;
          iVar19 = iVar4;
        }
        uVar14 = (uint)(iVar4 < iVar3);
        if (iVar2 + iVar15 < iVar17 + iVar7) {
          iVar12 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,local_58,iVar5,param_8);
          iVar12 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8 + 1) + (uint)*(byte *)(iVar1 + iVar16)) +
                   iVar12;
          if (iVar12 < iVar19) {
            uVar14 = 1;
            local_30 = 1;
            iVar19 = iVar12;
          }
        }
        else {
          iVar2 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,iVar6 + -1,iVar5);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar12 + iVar1 + -1) + (uint)*(byte *)(iVar1 + iVar13))
                  + iVar2;
          if (iVar2 < iVar19) {
            uVar14 = 0xffffffff;
            local_30 = 0xffffffff;
            iVar19 = iVar2;
          }
        }
        param_4 = (**(code **)(param_1 + param_7 + 0xb34))(0,uVar10,local_58,iVar5,param_8);
        param_4 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8) + (uint)*(byte *)(iVar1 + iVar16)) +
                  param_4;
        if (param_4 < iVar19) {
          iVar18 = iVar18 + 1;
          goto LAB_002501f0;
        }
      }
      else {
        iVar16 = iVar12 + -1;
        iVar4 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,iVar6 + -1,iVar5,param_8);
        iVar4 = iVar11 * ((uint)*(byte *)(iVar1 + iVar16) + (uint)*(byte *)(iVar1 + iVar13)) + iVar4
        ;
        uVar14 = 0;
        if (iVar4 < iVar3) {
          uVar14 = 0xffffffff;
          iVar19 = iVar4;
        }
        if (iVar4 < iVar3) {
          local_30 = uVar14;
        }
        if (iVar7 + iVar15 < iVar17 + iVar2) {
          iVar12 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,local_58 + -1,iVar5,param_8);
          iVar12 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8 + 1) + (uint)*(byte *)(iVar1 + iVar16)) +
                   iVar12;
          if (iVar12 < iVar19) {
            uVar14 = 0xffffffff;
            local_30 = 1;
            iVar19 = iVar12;
          }
        }
        else {
          iVar2 = (**(code **)(param_1 + param_7 + 0xb3c))(0,uVar10,iVar6,iVar5,param_8);
          iVar2 = iVar11 * ((uint)*(byte *)(iVar12 + iVar1 + 1) + (uint)*(byte *)(iVar1 + iVar13)) +
                  iVar2;
          if (iVar2 < iVar19) {
            uVar14 = 1;
            local_30 = 0xffffffff;
            iVar19 = iVar2;
          }
        }
        local_58 = local_58 + -1;
        param_4 = (**(code **)(param_1 + param_7 + 0xb34))(0,uVar10,local_58,iVar5,param_8);
        param_4 = iVar11 * ((uint)*(byte *)(iVar1 + iVar8) + (uint)*(byte *)(iVar1 + iVar16)) +
                  param_4;
        if (param_4 < iVar19) {
          iVar18 = iVar18 + -1;
          goto LAB_002501f0;
        }
      }
      iVar18 = iVar18 + uVar14;
      iVar9 = iVar9 + local_30;
      param_4 = iVar19;
    }
  }
  else {
    iVar18 = iVar12 << 1;
    iVar9 = iVar9 << 1;
  }
LAB_002501f0:
  *param_2 = iVar18;
  *param_3 = iVar9;
  return param_4;
}
