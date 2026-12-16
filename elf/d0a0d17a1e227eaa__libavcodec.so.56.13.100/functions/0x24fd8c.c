// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 LAB_00250052，根据条件分支处理，包含循环遍历。
// 名称：FUN_0024fd8c
// 地址：0x24fd8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024fd8c(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,code *UNRECOVERED_JUMPTABLE,code *param_11,
                uint param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint local_40;

  if ((int)(param_12 << 0x1d) < 0) {
    if (((((int)param_2 < *(int *)(param_1 + 0xfd8)) ||
         (param_4 = param_4 + param_2 * 2, *(int *)(param_1 + 0xfdc) * 2 < param_4)) ||
        ((int)param_3 < *(int *)(param_1 + 0xfe0))) ||
       (param_5 = param_5 + param_3 * 2, *(int *)(param_1 + 0xfe4) * 2 < param_5)) {
      return 0x20000000;
    }
    iVar8 = param_8 * 0x10 + 0xe8;
    iVar5 = param_1 + 0xf48;
    uVar3 = (uint)*(ushort *)(param_1 + 0x1618);
    piVar11 = (int *)(iVar5 + iVar8);
    uVar17 = (uint)*(ushort *)(param_1 + 0x161a);
    iVar12 = *(int *)(param_1 + 0x1070);
    if (*(int *)(param_1 + 0xdcc) == 1) {
      uVar16 = 0;
      iVar8 = param_1;
      do {
        uVar13 = *(int *)(iVar8 + 0xf70) + param_4;
        iVar15 = *(int *)(iVar8 + 0xf74) + param_5;
        if (param_4 == 0) {
          iVar2 = FUN_003e7d00(*(int *)(iVar8 + 0xf50) * (uVar17 - uVar3),uVar3);
          uVar10 = iVar2 + (uVar16 & 1) * 0x10;
        }
        else {
          uVar10 = uVar13 - *(int *)(iVar8 + 0xf50);
        }
        if (param_5 == 0) {
          iVar2 = FUN_003e7d00(*(int *)(iVar8 + 0xf54) * (uVar17 - uVar3),uVar3);
          uVar9 = iVar2 + ((int)uVar16 >> 1) * 0x10;
        }
        else {
          uVar9 = iVar15 - *(int *)(iVar8 + 0xf54);
        }
        iVar2 = *(int *)(param_1 + 4000) + (((int)uVar16 >> 1) * iVar12 + (uVar16 & 1)) * 8;
        (**(code **)(*(int *)(param_1 + 0x108c) + (uVar13 & 1 | iVar15 * 2 & 2U) * 4 + 0x10))
                  (iVar2,iVar12 * (iVar15 >> 1) + ((int)uVar13 >> 1) + *piVar11,iVar12,8);
        uVar16 = uVar16 + 1;
        iVar8 = iVar8 + 8;
        (**(code **)(*(int *)(param_1 + 0x1090) + ((uVar9 & 1) << 1 | uVar10 & 1) * 4 + 0x10))
                  (iVar2,piVar11[8] + iVar12 * ((int)uVar9 >> 1) + ((int)uVar10 >> 1),iVar12);
      } while (uVar16 != 4);
    }
    else {
      uVar16 = param_4 + *(int *)(param_1 + 0xf70);
      iVar15 = param_5 + *(int *)(param_1 + 0xf74);
      if (param_4 == 0) {
        local_40 = FUN_003e7d00(*(int *)(param_1 + 0xf50) * (uVar17 - uVar3));
      }
      else {
        local_40 = uVar16 - *(int *)(param_1 + 0xf50);
      }
      if (param_5 == 0) {
        uVar3 = FUN_003e7d00(*(int *)(param_1 + 0xf54) * (uVar17 - uVar3));
      }
      else {
        uVar3 = iVar15 - *(int *)(param_1 + 0xf54);
      }
      (**(code **)(*(int *)(param_1 + 0x108c) + (iVar15 * 2 & 2U | uVar16 & 1) * 4))
                (*(undefined4 *)(param_1 + 4000),
                 *(int *)(iVar5 + iVar8) + iVar12 * (iVar15 >> 1) + ((int)uVar16 >> 1),iVar12,0x10);
      (**(code **)(*(int *)(param_1 + 0x1090) + ((uVar3 & 1) << 1 | local_40 & 1) * 4))
                (*(undefined4 *)(param_1 + 4000),
                 piVar11[8] + iVar12 * ((int)uVar3 >> 1) + ((int)local_40 >> 1),iVar12,0x10);
    }
    uVar4 = *(undefined4 *)(param_1 + 4000);
    uVar6 = *(undefined4 *)(iVar5 + param_9 * 0x10 + 0xa8);
LAB_00250052:
                    /* WARNING: Could not recover jumptable at 0x00250060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar4,uVar6,iVar12);
    return iVar5;
  }
  iVar15 = param_1 + 0xf48;
  iVar5 = param_8 * 0x10 + 0xe8;
  iVar2 = param_9 * 0x10 + 0xa8;
  iVar8 = *(int *)(param_1 + 0x1074);
  iVar12 = *(int *)(param_1 + 0x1070);
  uVar3 = param_4 + param_5 * 2;
  if (uVar3 == 0) {
    iVar1 = (*UNRECOVERED_JUMPTABLE)
                      (param_1,*(undefined4 *)(iVar15 + iVar2),
                       iVar12 * param_3 + param_2 + *(int *)(iVar15 + iVar5),iVar12,param_7);
    if ((param_12 & 2) == 0) {
      return iVar1;
    }
    uVar3 = (param_2 & 1) + (param_3 & 1) * 2;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108c) + param_6 * 0x10 + uVar3 * 4))
              (*(undefined4 *)(param_1 + 4000),iVar12 * param_3 + param_2 + *(int *)(iVar15 + iVar5)
               ,iVar12,param_7);
    if ((param_12 & 2) == 0) {
      uVar6 = *(undefined4 *)(iVar15 + iVar2);
      uVar4 = *(undefined4 *)(param_1 + 4000);
      goto LAB_00250052;
    }
    uVar3 = param_2 & 1 | (param_3 & 1) << 1 | uVar3;
    iVar1 = (*UNRECOVERED_JUMPTABLE)
                      (param_1,*(undefined4 *)(param_1 + 4000),*(undefined4 *)(iVar15 + iVar2),
                       iVar12,param_7);
  }
  param_7 = param_7 >> 1;
  iVar7 = iVar8 * ((int)param_3 >> 1) + ((int)param_2 >> 1);
  iVar14 = (param_6 + 1) * 0x10;
  iVar12 = *(int *)(param_1 + 4000) + iVar12 * 0x10;
  (**(code **)(*(int *)(param_1 + 0x108c) + uVar3 * 4 + iVar14))
            (iVar12,*(int *)(iVar15 + iVar5 + 4) + iVar7,iVar8,param_7);
  (**(code **)(uVar3 * 4 + *(int *)(param_1 + 0x108c) + iVar14))
            (iVar12 + 8,*(int *)(iVar15 + iVar5 + 8) + iVar7,iVar8,param_7);
  iVar5 = (*param_11)(param_1,iVar12,*(undefined4 *)(iVar15 + iVar2 + 4),iVar8,param_7);
  iVar12 = (*param_11)(param_1,iVar12 + 8,*(undefined4 *)(iVar15 + iVar2 + 8),iVar8,param_7);
  return iVar1 + iVar5 + iVar12;
}
