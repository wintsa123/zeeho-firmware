// 功能：实现 sqlite3_db_status：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_0001f49c、FUN_0007d5b0、FUN_0001f4d0、sqlite3_msize，操作全局量 LAB_000272e6、DAT_0009937c，按多分支选择处理路径，包含循环遍历。
// 名称：sqlite3_db_status
// 地址：0x27198
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_db_status(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int local_2c [2];

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  switch(param_2) {
  case 0:
    *param_3 = *(int *)(param_1 + 0x108);
    *param_4 = *(undefined4 *)(param_1 + 0x10c);
    if (param_5 != 0) {
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x108);
      break;
    }
    goto LAB_000272e6;
  case 1:
  case 0xb:
    FUN_0001f49c(param_1);
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 < 1) {
      local_38 = 0;
    }
    else {
      iVar6 = 0;
      local_38 = 0;
      do {
        iVar8 = iVar6 * 0x10;
        iVar6 = iVar6 + 1;
        iVar8 = *(int *)(*(int *)(param_1 + 0x10) + iVar8 + 4);
        if (iVar8 != 0) {
          iVar7 = **(int **)(iVar8 + 4);
          uVar1 = *(ushort *)(iVar7 + 0x94);
          iVar4 = *(int *)(iVar7 + 0xa0);
          iVar3 = (*DAT_0009937c)(*(undefined4 *)(*(int *)(iVar7 + 0xd4) + 0x2c));
          iVar2 = (*DAT_0009932c)(iVar7);
          iVar2 = iVar3 * (iVar4 + (uint)uVar1 + 0x3c) + iVar2 + *(int *)(iVar7 + 0xa0);
          if (param_2 == 0xb) {
            iVar2 = FUN_0007d5b0(iVar2,*(undefined4 *)(*(int *)(iVar8 + 4) + 0x40));
          }
          iVar3 = *(int *)(param_1 + 0x14);
          local_38 = local_38 + iVar2;
        }
      } while (iVar6 < iVar3);
    }
    FUN_0001f4d0(param_1);
    param_2 = 0;
    *param_3 = local_38;
    *param_4 = 0;
    break;
  case 2:
    iVar6 = 0;
    local_2c[0] = 0;
    FUN_0001f49c(param_1);
    iVar3 = *(int *)(param_1 + 0x14);
    *(int **)(param_1 + 0x1c8) = local_2c;
    if (0 < iVar3) {
      do {
        while (iVar8 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 0x10 + 0xc), iVar8 != 0) {
          iVar3 = (*DAT_00099330)(0x10);
          local_2c[0] = iVar3 * (*(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x2c) +
                                 *(int *)(iVar8 + 0x1c) + *(int *)(iVar8 + 0x3c)) + local_2c[0];
          iVar3 = sqlite3_msize(*(undefined4 *)(iVar8 + 0x14));
          local_2c[0] = local_2c[0] + iVar3;
          iVar3 = sqlite3_msize(*(undefined4 *)(iVar8 + 0x34));
          local_2c[0] = local_2c[0] + iVar3;
          iVar3 = sqlite3_msize(*(undefined4 *)(iVar8 + 0x24));
          local_2c[0] = local_2c[0] + iVar3;
          iVar3 = sqlite3_msize(*(undefined4 *)(iVar8 + 0x44));
          local_2c[0] = local_2c[0] + iVar3;
          for (piVar5 = *(int **)(iVar8 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            if (piVar5[2] != 0) {
              FUN_00026158(param_1);
            }
          }
          for (piVar5 = *(int **)(iVar8 + 0x10); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            FUN_00026344(param_1,piVar5[2]);
          }
          iVar3 = *(int *)(param_1 + 0x14);
          iVar6 = iVar6 + 1;
          if (iVar3 <= iVar6) goto LAB_0002740c;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
LAB_0002740c:
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    param_2 = 0;
    FUN_0001f4d0(param_1);
    *param_4 = 0;
    *param_3 = local_2c[0];
    break;
  case 3:
    iVar3 = *(int *)(param_1 + 4);
    local_2c[0] = 0;
    *(int **)(param_1 + 0x1c8) = local_2c;
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
      FUN_000270ec(param_1,iVar3);
      FUN_0001cfe0(param_1,iVar3);
    }
    param_2 = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *param_4 = 0;
    *param_3 = local_2c[0];
    break;
  case 4:
  case 5:
  case 6:
    iVar3 = param_1 + param_2 * 4;
    param_2 = 0;
    *param_3 = 0;
    *param_4 = *(undefined4 *)(iVar3 + 0x100);
    if (param_5 != 0) {
      *(undefined4 *)(iVar3 + 0x100) = 0;
      break;
    }
    goto LAB_000272e6;
  case 7:
  case 8:
  case 9:
    if (*(int *)(param_1 + 0x14) < 1) {
      iVar3 = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x10);
      iVar3 = 0;
      iVar8 = iVar6 + *(int *)(param_1 + 0x14) * 0x10;
      do {
        piVar5 = (int *)(iVar6 + 4);
        iVar6 = iVar6 + 0x10;
        if (*piVar5 != 0) {
          iVar2 = **(int **)(*piVar5 + 4) + param_2 * 4;
          iVar3 = iVar3 + *(int *)(iVar2 + 0xa4);
          if (param_5 != 0) {
            *(undefined4 *)(iVar2 + 0xa4) = 0;
          }
        }
      } while (iVar8 != iVar6);
    }
    param_2 = 0;
    *param_4 = 0;
    *param_3 = iVar3;
    break;
  case 10:
    iVar3 = *(int *)(param_1 + 0x1c0);
    iVar6 = *(int *)(param_1 + 0x1c4);
    *param_4 = 0;
    if (iVar6 < (int)(uint)(iVar3 == 0)) {
      if (*(int *)(param_1 + 0x1bc) < (int)(uint)(*(int *)(param_1 + 0x1b8) == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 1;
    }
    *param_3 = iVar3;
LAB_000272e6:
    param_2 = 0;
    break;
  default:
    param_2 = 1;
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return param_2;
}
