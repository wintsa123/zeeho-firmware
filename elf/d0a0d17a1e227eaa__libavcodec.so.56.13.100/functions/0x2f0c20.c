// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_003e7d00，使用字符串 "Overflow. Broken sample? "，并访问全局量 LAB_002f0dca，根据条件分支处理。
// 名称：FUN_002f0c20
// 地址：0x2f0c20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002f0c20(int param_1,short *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_70 [10];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  local_48 = (int)*param_2;
  local_38 = (int)param_2[4];
  local_24 = (int)param_2[9];
  local_44 = (int)param_2[1];
  local_40 = (int)param_2[2];
  local_3c = (int)param_2[3];
  local_34 = (int)param_2[5];
  local_30 = (int)param_2[6];
  local_2c = (int)param_2[7];
  local_28 = (int)param_2[8];
  *(int *)(param_1 + 0x24) = local_24;
  if (0x1fff < local_24 + 0x1000U) {
    av_log(param_3,0x10,"Overflow. Broken sample?\n");
    return 1;
  }
  piVar8 = (int *)(param_1 + 0x24);
  iVar7 = 0x24;
  piVar1 = &local_48;
  iVar5 = 8;
  piVar6 = local_70;
  do {
    piVar4 = piVar1;
    if (*(int *)((int)piVar4 + iVar7) * *(int *)((int)piVar4 + iVar7) >> 0xc == 0x1000) {
      iVar2 = -0x800000;
    }
    else {
      iVar2 = FUN_003e7d00(0x1000000);
    }
    iVar3 = *piVar8;
    *piVar6 = iVar2 * (*piVar4 - (piVar4[iVar5] * iVar3 >> 0xc)) >> 0xc;
    if (iVar5 == 0) {
LAB_002f0dca:
      if (0x1fff < piVar6[iVar5] + 0x1000U) {
        return 1;
      }
      iVar2 = iVar5 + -1;
      piVar8[-1] = piVar6[iVar5];
      if (iVar5 == 0) {
        return 0;
      }
    }
    else {
      piVar6[1] = iVar2 * (piVar4[1] - (*(int *)((int)piVar4 + iVar7 + -8) * iVar3 >> 0xc)) >> 0xc;
      if ((((iVar5 == 1) ||
           (piVar6[2] = iVar2 * (piVar4[2] - (*(int *)((int)piVar4 + iVar7 + -0xc) * iVar3 >> 0xc))
                        >> 0xc, iVar5 == 2)) ||
          (piVar6[3] = iVar2 * (piVar4[3] - (*(int *)((int)piVar4 + iVar7 + -0x10) * iVar3 >> 0xc))
                       >> 0xc, iVar5 == 3)) ||
         (((piVar6[4] = iVar2 * (piVar4[4] - (*(int *)((int)piVar4 + iVar7 + -0x14) * iVar3 >> 0xc))
                        >> 0xc, iVar5 == 4 ||
           (piVar6[5] = iVar2 * (piVar4[5] - (*(int *)((int)piVar4 + iVar7 + -0x18) * iVar3 >> 0xc))
                        >> 0xc, iVar5 == 5)) ||
          ((piVar6[6] = iVar2 * (piVar4[6] - (*(int *)((int)piVar4 + iVar7 + -0x1c) * iVar3 >> 0xc))
                        >> 0xc, iVar5 == 6 ||
           (piVar6[7] = iVar2 * (piVar4[7] - (*(int *)((int)piVar4 + iVar7 + -0x20) * iVar3 >> 0xc))
                        >> 0xc, iVar5 != 8)))))) goto LAB_002f0dca;
      piVar6[8] = iVar2 * (piVar4[8] - (*(int *)((int)piVar4 + iVar7 + -0x24) * iVar3 >> 0xc)) >>
                  0xc;
      if (0x1fff < piVar6[8] + 0x1000U) {
        return 1;
      }
      iVar2 = 7;
      piVar8[-1] = piVar6[8];
    }
    piVar8 = piVar8 + -1;
    iVar7 = iVar7 + -4;
    piVar1 = piVar6;
    iVar5 = iVar2;
    piVar6 = piVar4;
  } while( true );
}
