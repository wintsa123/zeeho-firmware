// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00091180、FUN_0009c8d8、_gfortran_generate_error、free、FUN_00091094，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096fe8
// 地址：0x96fe8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00096fe8(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  uVar8 = *param_1;
  if ((param_1[0x3d] == 0) || (-1 < (int)(uVar8 << 0x10))) {
    uVar4 = uVar8;
  }
  else {
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 2;
    if ((int)(uVar8 << 0x17) < 0) {
      FUN_00091180();
      uVar4 = *param_1;
    }
    else {
      FUN_0009c8d8();
      uVar4 = *param_1;
    }
  }
  if ((int)(uVar4 << 0x15) < 0) {
    puVar5 = (undefined4 *)param_1[10];
    uVar3 = *(undefined4 *)(param_1[0x27] + 0x1e4);
    *puVar5 = *(undefined4 *)(param_1[0x27] + 0x1e0);
    puVar5[1] = uVar3;
  }
  if ((int)((uint)(byte)param_1[0x32] << 0x1c) < 0) {
    _gfortran_generate_error(param_1,0xfffffffe,0);
  }
  else {
    uVar2 = param_1[0x27];
    if (uVar2 == 0) {
      if ((uVar4 & 3) == 0) {
        param_1[0x26] = 0;
      }
    }
    else {
      iVar6 = *(int *)(uVar2 + 0x1d0);
      if (0 < iVar6) {
        if ((int)(uVar8 << 0x13) < 0) {
          free((void *)param_1[0x3c]);
          free((void *)param_1[0xd]);
          return;
        }
        return;
      }
      if ((uVar4 & 3) == 0) {
        uVar4 = param_1[0x29];
        param_1[0x26] = 0;
        if (((int)(uVar8 << 0x18) < 0) && (uVar4 == 0)) {
          FUN_00091094(param_1);
        }
        else {
          if (uVar4 == 1) {
            *(uint *)(uVar2 + 0x20) = (uint)(param_1[0x31] == 1);
          }
          if (*(int *)(uVar2 + 0x2c) == 3) {
            if ((*(int *)(uVar2 + 0x3c) == 0) && (param_1[0x31] != 1)) {
              FUN_000950b8(param_1,1,iVar6,param_1[0x31],param_4);
            }
          }
          else {
            uVar8 = param_1[0x32];
            *(undefined4 *)(uVar2 + 0x18) = 0;
            if ((uVar8 & 0x2004) == 4) {
              FUN_0009ca30();
              *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] & 0xfb;
            }
            else {
              if (param_1[0x31] != 1) {
                if ((*(int *)(uVar2 + 0x3c) == 0 && uVar4 == 1) &&
                   ((*(byte *)((int)param_1 + 0xc9) & 0x20) == 0)) {
                  FUN_0009cb3c(uVar2,*(byte *)((int)param_1 + 0xc9) & 0x20,2);
                  uVar2 = param_1[0x27];
                }
                *(undefined4 *)(uVar2 + 0x1c) = 0;
                *(undefined4 *)(uVar2 + 0x1d4) = 0xfffffffe;
                FUN_000950b8(param_1,1,0,0xfffffffe,param_4);
                bVar1 = *(byte *)((int)param_1 + 0xc9);
                goto joined_r0x000970e6;
              }
              if ((int)param_1[0x2e] < 1) {
                uVar8 = param_1[0x2d];
                uVar7 = *(int *)(uVar2 + 0x88) - *(int *)(uVar2 + 0xa0);
              }
              else {
                FUN_0009bc84(param_1,param_1[0x2e],param_1[0x2f]);
                uVar2 = param_1[0x27];
                uVar4 = param_1[0x29];
                iVar6 = *(int *)(uVar2 + 0x88);
                iVar9 = *(int *)(uVar2 + 0xa0);
                param_1[0x2e] = 0;
                uVar7 = iVar6 - iVar9;
                uVar8 = param_1[0x2d];
                if ((int)param_1[0x2d] < (int)uVar7) {
                  uVar8 = uVar7;
                }
                param_1[0x2d] = uVar8;
              }
              iVar6 = 0;
              if (0 < (int)uVar8) {
                iVar6 = uVar8 - uVar7;
              }
              *(int *)(uVar2 + 0x1c) = iVar6;
              FUN_0009ca30(uVar2,uVar4);
            }
          }
        }
      }
      else if ((*(int *)(uVar2 + 0x2c) == 0) && (*(int *)(uVar2 + 0x3c) != 0)) {
        *(undefined4 *)(uVar2 + 0x18) = 0;
      }
    }
  }
  bVar1 = *(byte *)((int)param_1 + 0xc9);
joined_r0x000970e6:
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    *(undefined4 *)(param_1[0x27] + 0x1cc) = 0;
    FUN_0009c9c4();
    uVar8 = param_1[0x27];
    if (((uVar8 != 0) && (*(int *)(uVar8 + 0x1d0) == 0)) && (*(int **)(uVar8 + 4) != (int *)0x0)) {
      (**(code **)(**(int **)(uVar8 + 4) + 0x1c))();
      *(undefined4 *)(param_1[0x27] + 4) = 0;
    }
  }
  if ((__locale_t)param_1[0x3e] == (__locale_t)0x0) {
    return;
  }
  uselocale((__locale_t)param_1[0x3e]);
  param_1[0x3e] = 0;
  return;
}
