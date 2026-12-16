// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c488、FUN_000575f8、FUN_0007c53c、FUN_000637e0、FUN_000637f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005773c
// 地址：0x5773c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005773c(int param_1,int *param_2,uint param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;

  *(int *)(param_1 + 0xdbf8) = *(int *)(param_1 + 0xdbf8) + 1;
  if (param_4 != 0) {
    uVar7 = 0;
    do {
      iVar1 = uVar7 * 4;
      FUN_0007c488(*(undefined4 *)(param_1 + 0x18),*param_2 + iVar1,0x50);
      if ((1 < param_3) &&
         (FUN_0007c488(*(undefined4 *)(param_1 + 0x20),param_2[1] + iVar1,0x50), param_3 != 2)) {
        FUN_0007c488(*(undefined4 *)(param_1 + 0x24),param_2[2] + iVar1,0x50);
      }
      if (*(int *)(param_1 + 0xd89c) < 0x50) {
        FUN_000575f8(param_1,~*(uint *)(param_1 + 0xd8a0));
      }
      if (*(int *)(param_1 + 0xdbfc) == 0) {
        iVar4 = *(int *)(param_1 + 8) - param_5;
        iVar8 = iVar4 + -0x20;
        if (iVar8 < 0) {
          iVar8 = iVar4 + 0x1f;
        }
        FUN_0007c53c(*(undefined4 *)(param_1 + 0xd898),iVar8 >> 6);
        iVar4 = FUN_0007c53c(*(undefined4 *)(param_1 + 0xd894),iVar8 >> 6);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4 * -0x40;
      }
      else {
        if (*(int *)(param_1 + 0xdbf8) < 0x5dc) {
          iVar4 = 0;
        }
        else {
          iVar8 = FUN_000637e0(*(undefined4 *)(param_1 + 0xdbe0));
          if (((iVar8 < 0) || (iVar8 == *(int *)(param_1 + 0xdbe8))) ||
             (fVar9 = (float)FUN_000637f8(*(undefined4 *)(param_1 + 0xdbe0)),
             fVar9 <= *(float *)(param_1 + 0xdbf4))) {
            iVar5 = *(int *)(param_1 + 0xdbec);
            iVar4 = 0;
          }
          else {
            iVar5 = FUN_000636b8(*(undefined4 *)(param_1 + 0xdbe0));
            iVar4 = *(int *)(param_1 + 0xdc04) * 3;
            iVar5 = iVar8 - iVar5;
            if (iVar4 < 0) {
              iVar4 = iVar4 + 3;
            }
            if (iVar5 < 1 || iVar4 >> 2 < iVar5) {
              iVar3 = FUN_0007c434(*(undefined4 *)(param_1 + 0xd894));
              iVar6 = *(int *)(param_1 + 0xdbf0);
              iVar4 = iVar6;
              if (iVar5 <= iVar6) {
                iVar4 = 1;
              }
              iVar6 = iVar6 + -1;
              if (iVar6 < 1) {
                iVar6 = 1;
              }
              iVar4 = iVar4 - iVar5;
              *(int *)(param_1 + 0xdbf0) = iVar6;
              iVar5 = *(int *)(param_1 + 0xdbec);
              if (iVar4 < iVar3 - *(int *)(param_1 + 0xd8a0)) {
                *(int *)(param_1 + 0xdbe8) = iVar8;
                iVar5 = iVar5 + 1;
                *(int *)(param_1 + 0xdbec) = iVar5;
              }
              else {
                iVar4 = 0;
              }
            }
            else {
              iVar5 = *(int *)(param_1 + 0xdbec);
              iVar4 = 0;
            }
          }
          if (0 < iVar5) {
            fVar9 = (float)FUN_000637f8(*(undefined4 *)(param_1 + 0xdbe0));
            if (0.07 < fVar9) {
              fVar9 = 0.07;
            }
            fVar10 = *(float *)(param_1 + 0xdbf4);
            if (*(float *)(param_1 + 0xdbf4) < fVar9) {
              fVar10 = fVar9;
            }
            *(float *)(param_1 + 0xdbf4) = fVar10;
          }
        }
        FUN_0007c53c(*(undefined4 *)(param_1 + 0xd898),iVar4);
        iVar4 = FUN_0007c53c(*(undefined4 *)(param_1 + 0xd894),iVar4);
        iVar8 = FUN_0007c434(*(undefined4 *)(param_1 + 0xd894));
        uVar2 = FUN_0007c434(*(undefined4 *)(param_1 + 0x18));
        iVar8 = iVar8 - (uVar2 >> 6);
        FUN_00063640(*(undefined4 *)(param_1 + 0xdbe0),iVar4);
        FUN_00063490(*(undefined4 *)(param_1 + 0xdbdc),iVar4);
        *(int *)(param_1 + 0xdbe4) = *(int *)(param_1 + 0xdbe4) + iVar4;
        if (iVar8 < 0) {
          FUN_000575f8(param_1,iVar8);
        }
      }
      while (uVar2 = FUN_0007c434(*(undefined4 *)(param_1 + 0x18)), 0x3f < uVar2) {
        FUN_00055630(param_1);
      }
      *(int *)(param_1 + 0xd89c) = *(int *)(param_1 + 0xd89c) + -0x50;
      iVar4 = FUN_0007c434(*(undefined4 *)(param_1 + 0x1c));
      if (iVar4 < 0x50) {
        iVar4 = iVar4 + -0x50;
        FUN_0007c53c(*(undefined4 *)(param_1 + 0x1c),iVar4);
        if ((param_3 != 1) && (FUN_0007c53c(*(undefined4 *)(param_1 + 0x28),iVar4), param_3 != 2)) {
          FUN_0007c53c(*(undefined4 *)(param_1 + 0x2c),iVar4);
        }
      }
      FUN_0007c5b0(*(undefined4 *)(param_1 + 0x1c),0,*param_6 + iVar1,0x50);
      if ((1 < param_3) &&
         (FUN_0007c5b0(*(undefined4 *)(param_1 + 0x28),0,param_6[1] + iVar1,0x50), param_3 != 2)) {
        FUN_0007c5b0(*(undefined4 *)(param_1 + 0x2c),0,param_6[2] + iVar1,0x50);
      }
      uVar7 = uVar7 + 0x50;
    } while (uVar7 < param_4);
  }
  return;
}
