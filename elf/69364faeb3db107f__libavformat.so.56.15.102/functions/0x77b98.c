// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_vorbis_parse_reset、av_vorbis_parse_frame_flags、FUN_00077b20，操作全局量 LAB_00077d6a、LAB_00077bf6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077b98
// 地址：0x77b98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00077b98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar10;
  byte *pbVar9;
  int iVar11;
  int iVar12;
  int local_2c [2];

  iVar7 = param_2 * 400;
  iVar12 = **(int **)(param_1 + 0xc);
  local_2c[0] = 0;
  iVar6 = iVar12 + iVar7;
  iVar3 = *(int *)(iVar6 + 0x30);
  uVar5 = *(uint *)(iVar6 + 0x34);
  iVar11 = *(int *)(iVar6 + 0x188);
  if ((uVar5 & 0x7fffffff) == 0 && iVar3 == 0) {
    if ((*(uint *)(iVar6 + 0x50) & 4) == 0) {
      if (-1 < *(int *)(iVar6 + 0x24)) {
        iVar3 = *(int *)(iVar12 + iVar7) + *(int *)(iVar6 + 0xc);
        av_vorbis_parse_reset(*(undefined4 *)(iVar11 + 0x18));
        iVar8 = *(int *)(iVar6 + 0x60);
        uVar5 = av_vorbis_parse_frame_flags(*(undefined4 *)(iVar11 + 0x18),iVar3,1,local_2c);
        if ((int)uVar5 < 0) goto LAB_00077d6a;
        if (local_2c[0] << 0x1e < 0) {
          FUN_00077b20(param_1,param_2);
          local_2c[0] = 0;
        }
        iVar2 = *(int *)(iVar6 + 0x5c);
        iVar3 = iVar3 + *(int *)(iVar6 + 0x10);
        if (iVar8 < iVar2) {
          pbVar10 = (byte *)(iVar8 + 100 + iVar6);
          iVar8 = iVar3;
          do {
            pbVar9 = pbVar10 + 1;
            if (*pbVar10 == 0xff) {
              iVar8 = iVar8 + 0xff;
            }
            else {
              iVar3 = av_vorbis_parse_frame_flags(*(undefined4 *)(iVar11 + 0x18),iVar3,1,local_2c);
              uVar5 = uVar5 + iVar3;
              if (iVar3 < 0) {
                uVar4 = *(uint *)(iVar6 + 0x20);
                iVar3 = *(int *)(iVar6 + 0x24);
                uVar5 = uVar4;
                goto LAB_00077bf6;
              }
              if (local_2c[0] << 0x1e < 0) {
                FUN_00077b20(param_1,param_2);
                local_2c[0] = 0;
              }
              iVar2 = *(int *)(iVar6 + 0x5c);
              iVar3 = (uint)*pbVar10 + iVar8;
              iVar8 = iVar3;
            }
            pbVar10 = pbVar9;
          } while ((int)(pbVar9 + (-100 - iVar6)) < iVar2);
          uVar4 = *(uint *)(iVar6 + 0x20);
          iVar3 = *(int *)(iVar6 + 0x24);
        }
        else {
          uVar4 = *(uint *)(iVar6 + 0x20);
          iVar3 = *(int *)(iVar6 + 0x24);
        }
LAB_00077bf6:
        uVar1 = uVar4 - uVar5;
        iVar8 = (iVar3 - ((int)uVar5 >> 0x1f)) - (uint)(uVar4 < uVar5);
        *(uint *)(iVar6 + 0x38) = uVar1;
        *(int *)(iVar6 + 0x3c) = iVar8;
        *(uint *)(iVar6 + 0x30) = uVar1;
        *(int *)(iVar6 + 0x34) = iVar8;
        if (uVar5 != 0 && (iVar3 == 0 && uVar4 == 0)) {
          uVar1 = 0;
          iVar8 = -0x80000000;
          *(undefined4 *)(iVar6 + 0x38) = 0;
          *(undefined4 *)(iVar6 + 0x30) = 0;
          *(undefined4 *)(iVar6 + 0x3c) = 0x80000000;
          *(undefined4 *)(iVar6 + 0x34) = 0x80000000;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
        if (*(int *)(iVar3 + 0x34) == -0x80000000 && *(int *)(iVar3 + 0x30) == 0) {
          uVar5 = *(uint *)(iVar3 + 0x38);
          if (iVar8 < 0) {
            uVar1 = 0;
            iVar8 = 0;
          }
          *(uint *)(iVar3 + 0x30) = uVar1;
          *(int *)(iVar3 + 0x34) = iVar8;
          if (*(int *)(iVar3 + 0x3c) != -0x80000000 || uVar5 != 0) {
            *(uint *)(iVar3 + 0x38) = uVar5 - uVar1;
            *(uint *)(iVar3 + 0x3c) = (*(int *)(iVar3 + 0x3c) - iVar8) - (uint)(uVar5 < uVar1);
          }
        }
        *(undefined4 *)(iVar11 + 0x20) = 0;
        *(undefined4 *)(iVar11 + 0x24) = 0x80000000;
        av_vorbis_parse_reset(*(undefined4 *)(iVar11 + 0x18));
        goto LAB_00077c42;
      }
      if (*(int *)(iVar6 + 0x10) == 0) {
        return 0;
      }
    }
    else if (*(int *)(iVar6 + 0x10) == 0) goto LAB_00077c50;
LAB_00077c92:
    iVar7 = av_vorbis_parse_frame_flags
                      (*(undefined4 *)(iVar11 + 0x18),
                       *(int *)(iVar6 + 0xc) + *(int *)(iVar12 + iVar7),1,local_2c);
    if (iVar7 < 0) {
LAB_00077d6a:
      *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) | 2;
      return 0;
    }
    if (local_2c[0] << 0x1e < 0) {
      FUN_00077b20(param_1,param_2);
    }
    iVar3 = *(int *)(iVar6 + 0x50);
    *(int *)(iVar6 + 0x18) = iVar7;
  }
  else {
LAB_00077c42:
    if (*(int *)(iVar6 + 0x10) != 0) goto LAB_00077c92;
    iVar3 = *(int *)(iVar6 + 0x50);
  }
  if (-1 < iVar3 << 0x1d) {
    return 0;
  }
  iVar3 = *(int *)(iVar6 + 0x30);
  uVar5 = *(uint *)(iVar6 + 0x34);
LAB_00077c50:
  if (uVar5 != 0x80000000 || iVar3 != 0) {
    *(int *)(iVar11 + 0x20) = iVar3;
    *(uint *)(iVar11 + 0x24) = uVar5;
  }
  if (uVar5 == 0x80000000 && iVar3 == 0) {
    iVar3 = *(int *)(iVar11 + 0x28);
  }
  else {
    iVar3 = 0;
  }
  if (*(int *)(iVar6 + 0x60) == *(int *)(iVar6 + 0x5c)) {
    iVar7 = (*(int *)(iVar6 + 0x20) - *(int *)(iVar11 + 0x20)) - iVar3;
    *(int *)(iVar6 + 0x18) = iVar7;
  }
  else {
    iVar7 = *(int *)(iVar6 + 0x18);
  }
  *(int *)(iVar11 + 0x28) = iVar3 + iVar7;
  return 0;
}
