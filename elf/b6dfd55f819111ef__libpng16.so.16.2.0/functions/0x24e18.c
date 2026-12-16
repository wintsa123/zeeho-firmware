// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000273ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024e18
// 地址：0x24e18
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00024e18(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_38 [4];
  uint local_28 [4];

  uVar2 = (uint)*(byte *)(param_1 + 2);
  if (uVar2 != 3) {
    uVar5 = (uint)*(byte *)((int)param_1 + 9);
    if ((int)(uVar2 << 0x1e) < 0) {
      bVar1 = *param_3;
      local_28[1] = (uint)param_3[1];
      local_38[1] = uVar5 - local_28[1];
      local_28[2] = (uint)param_3[2];
      local_38[2] = uVar5 - local_28[2];
      iVar7 = 3;
    }
    else {
      bVar1 = param_3[3];
      iVar7 = 1;
    }
    local_28[0] = (uint)bVar1;
    local_38[0] = uVar5 - local_28[0];
    iVar8 = iVar7;
    if ((int)(uVar2 << 0x1d) < 0) {
      bVar1 = param_3[4];
      iVar8 = iVar7 + 1;
      local_28[iVar7] = (uint)bVar1;
      local_38[iVar7] = uVar5 - bVar1;
    }
    if (uVar5 < 8) {
      if (param_3[3] == 1) {
        if (uVar5 == 2) {
          uVar2 = 0x55;
        }
        else {
          uVar2 = 0xff;
        }
      }
      else if (uVar5 == 4) {
        if (param_3[3] == 3) {
          uVar2 = 0x11;
        }
        else {
          uVar2 = 0xff;
        }
      }
      else {
        uVar2 = 0xff;
      }
      pbVar3 = param_2 + param_1[1];
      for (; pbVar3 != param_2; param_2 = param_2 + 1) {
        uVar5 = -local_38[0];
        uVar6 = 0;
        for (uVar4 = local_38[0]; (int)-local_28[0] < (int)uVar4; uVar4 = uVar4 - local_28[0]) {
          if ((int)uVar4 < 1) {
            uVar9 = *param_2 >> (uVar5 & 0xff) & uVar2;
          }
          else {
            uVar9 = (uint)*param_2 << (uVar4 & 0xff);
          }
          uVar6 = uVar6 | uVar9;
          uVar5 = uVar5 + local_28[0];
        }
        *param_2 = (byte)uVar6;
      }
    }
    else {
      iVar7 = *param_1;
      if (uVar5 == 8) {
        for (iVar10 = 0; iVar10 != iVar7 * iVar8; iVar10 = iVar10 + 1) {
          FUN_000273ac(iVar10,iVar8);
          uVar4 = 0;
          uVar5 = local_28[extraout_r1_00];
          uVar6 = local_38[extraout_r1_00];
          uVar2 = -uVar6;
          for (; (int)-uVar5 < (int)uVar6; uVar6 = uVar6 - uVar5) {
            if ((int)uVar6 < 1) {
              uVar9 = (uint)(*param_2 >> (uVar2 & 0xff));
            }
            else {
              uVar9 = (uint)*param_2 << (uVar6 & 0xff);
            }
            uVar4 = uVar4 | uVar9;
            uVar2 = uVar2 + uVar5;
          }
          *param_2 = (byte)uVar4;
          param_2 = param_2 + 1;
        }
      }
      else {
        for (iVar10 = 0; iVar10 != iVar7 * iVar8; iVar10 = iVar10 + 1) {
          FUN_000273ac(iVar10,iVar8);
          uVar4 = 0;
          uVar6 = local_28[extraout_r1];
          uVar5 = local_38[extraout_r1];
          uVar2 = -uVar5;
          for (; (int)-uVar6 < (int)uVar5; uVar5 = uVar5 - uVar6) {
            if ((int)uVar5 < 1) {
              uVar9 = (uint)(ushort)(CONCAT11(*param_2,param_2[1]) >> (uVar2 & 0xff));
            }
            else {
              uVar9 = (uint)CONCAT11(*param_2,param_2[1]) << (uVar5 & 0xff);
            }
            uVar4 = uVar4 | uVar9;
            uVar2 = uVar2 + uVar6;
          }
          param_2[1] = (byte)uVar4;
          *param_2 = (byte)(uVar4 >> 8);
          param_2 = param_2 + 2;
        }
      }
    }
  }
  return;
}
