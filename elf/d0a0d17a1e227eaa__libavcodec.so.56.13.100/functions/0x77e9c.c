// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x40800000、0x3f800000。
// 名称：FUN_00077e9c
// 地址：0x77e9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077e9c(short *param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar2 = 1 << (param_5 & 0xff);
  param_2[0x15] = 0;
  *param_2 = param_4 << 1;
  if (0 < param_4) {
    sVar1 = param_1[1];
    uVar3 = uVar2 - 1;
    uVar4 = (uint)*(byte *)(param_3 + ((int)sVar1 & uVar3));
    uVar5 = (uint)*(byte *)(param_3 + ((int)*param_1 & uVar3));
    param_2[1] = uVar5;
    param_2[2] = uVar4;
    iVar9 = -0x40800000;
    if ((uVar2 & (int)sVar1) == 0) {
      iVar7 = 0x3f800000;
      iVar8 = -0x40800000;
    }
    else {
      iVar7 = -0x40800000;
      iVar8 = 0x3f800000;
    }
    param_2[0xc] = iVar7;
    if (uVar4 <= uVar5) {
      iVar8 = iVar7;
    }
    param_2[0xb] = iVar8;
    if (param_4 != 1) {
      bVar6 = (uVar2 & (int)param_1[3]) == 0;
      uVar4 = (uint)*(byte *)(param_3 + ((int)param_1[3] & uVar3));
      if (bVar6) {
        iVar7 = 0x3f800000;
      }
      else {
        iVar7 = -0x40800000;
      }
      uVar5 = (uint)*(byte *)(param_3 + ((int)param_1[2] & uVar3));
      param_2[4] = uVar4 + 1;
      param_2[3] = uVar5 + 1;
      if (bVar6) {
        iVar8 = -0x40800000;
      }
      else {
        iVar8 = 0x3f800000;
      }
      param_2[0xe] = iVar7;
      if (uVar4 <= uVar5) {
        iVar8 = iVar7;
      }
      param_2[0xd] = iVar8;
      if (param_4 != 2) {
        bVar6 = (uVar2 & (int)param_1[5]) == 0;
        uVar4 = (uint)*(byte *)(param_3 + ((int)param_1[5] & uVar3));
        if (bVar6) {
          iVar7 = 0x3f800000;
        }
        else {
          iVar7 = -0x40800000;
        }
        uVar5 = (uint)*(byte *)(param_3 + ((int)param_1[4] & uVar3));
        param_2[6] = uVar4 + 2;
        param_2[5] = uVar5 + 2;
        if (bVar6) {
          iVar8 = -0x40800000;
        }
        else {
          iVar8 = 0x3f800000;
        }
        param_2[0x10] = iVar7;
        if (uVar4 <= uVar5) {
          iVar8 = iVar7;
        }
        param_2[0xf] = iVar8;
        if (param_4 != 3) {
          bVar6 = (uVar2 & (int)param_1[7]) == 0;
          uVar4 = (uint)*(byte *)(param_3 + ((int)param_1[7] & uVar3));
          if (bVar6) {
            iVar7 = 0x3f800000;
          }
          else {
            iVar7 = -0x40800000;
          }
          uVar5 = (uint)*(byte *)(param_3 + ((int)param_1[6] & uVar3));
          param_2[8] = uVar4 + 3;
          param_2[7] = uVar5 + 3;
          if (bVar6) {
            iVar8 = -0x40800000;
          }
          else {
            iVar8 = 0x3f800000;
          }
          param_2[0x12] = iVar7;
          if (uVar4 <= uVar5) {
            iVar8 = iVar7;
          }
          param_2[0x11] = iVar8;
          if (param_4 != 4) {
            bVar6 = (uVar2 & (int)param_1[9]) == 0;
            uVar2 = (uint)*(byte *)(param_3 + ((int)param_1[9] & uVar3));
            if (bVar6) {
              iVar7 = -0x40800000;
            }
            else {
              iVar7 = 0x3f800000;
            }
            uVar3 = (uint)*(byte *)(param_3 + (uVar3 & (int)param_1[8]));
            param_2[10] = uVar2 + 4;
            param_2[9] = uVar3 + 4;
            if (bVar6) {
              iVar9 = 0x3f800000;
            }
            param_2[0x14] = iVar9;
            if (uVar3 < uVar2) {
              iVar9 = iVar7;
            }
            param_2[0x13] = iVar9;
          }
        }
      }
    }
  }
  return;
}
