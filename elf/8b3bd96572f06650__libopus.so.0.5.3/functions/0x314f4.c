// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036ebc、FUN_000307f0、opus_packet_get_bandwidth、opus_packet_get_samples_per_frame、opus_packet_get_nb_channels，操作全局量 LAB_00031656，根据条件分支处理，包含循环遍历。
// 名称：FUN_000314f4
// 地址：0x314f4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000314f4(int param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6,
                undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar5;
  short *psVar6;
  short *psVar7;
  int local_98;
  int local_94;
  undefined1 uStack_8d;
  undefined4 local_8c;
  short local_88 [50];

  if (param_6 < 2) {
    if (param_3 == 0 || (param_6 & 1) != 0) {
      FUN_00036ebc(param_5,*(int *)(param_1 + 0xc) / 400,*(int *)(param_1 + 0xc) * 0x51eb851f);
      if (extraout_r1 != 0) {
        return -1;
      }
      if (param_2 == (byte *)0x0 || param_3 == 0) goto LAB_00031656;
    }
    else if (param_2 == (byte *)0x0) {
      FUN_00036ebc(param_5,*(int *)(param_1 + 0xc) / 400,*(int *)(param_1 + 0xc) * 0x51eb851f);
      if (extraout_r1_00 != 0) {
        return -1;
      }
LAB_00031656:
      iVar2 = 0;
      do {
        iVar4 = FUN_000307f0(param_1,0,0,param_4 + *(int *)(param_1 + 8) * iVar2 * 2,param_5 - iVar2
                             ,0);
        iVar2 = iVar2 + iVar4;
        if (iVar4 < 0) {
          return iVar4;
        }
      } while (iVar2 < param_5);
      *(int *)(param_1 + 0x48) = iVar2;
      return iVar2;
    }
    if (-1 < param_3) {
      if ((int)((uint)*param_2 << 0x18) < 0) {
        local_98 = 0x3ea;
      }
      else if ((*param_2 & 0x60) == 0x60) {
        local_98 = 0x3e9;
      }
      else {
        local_98 = 1000;
      }
      uVar1 = opus_packet_get_bandwidth(param_2);
      iVar2 = opus_packet_get_samples_per_frame(param_2,*(undefined4 *)(param_1 + 0xc));
      uVar3 = opus_packet_get_nb_channels(param_2);
      iVar4 = FUN_0003044c(param_2,param_3,param_7,&uStack_8d,0,local_88,&local_8c,param_8);
      if (iVar4 < 0) {
        return iVar4;
      }
      param_2 = param_2 + local_8c;
      if (param_6 == 0) {
        if (param_5 < iVar4 * iVar2) {
          return -2;
        }
        *(int *)(param_1 + 0x40) = iVar2;
        *(undefined4 *)(param_1 + 0x30) = uVar3;
        *(undefined4 *)(param_1 + 0x34) = uVar1;
        *(int *)(param_1 + 0x38) = local_98;
        iVar2 = 0;
        if (iVar4 != 0) {
          psVar6 = (short *)((int)&local_8c + 2);
          psVar7 = psVar6 + iVar4;
          iVar2 = 0;
          do {
            psVar6 = psVar6 + 1;
            iVar4 = FUN_000307f0(param_1,param_2,(int)*psVar6,
                                 param_4 + *(int *)(param_1 + 8) * iVar2 * 2,param_5 - iVar2,0);
            iVar2 = iVar2 + iVar4;
            if (iVar4 < 0) {
              return iVar4;
            }
            param_2 = param_2 + *psVar6;
          } while (psVar7 != psVar6);
        }
        *(int *)(param_1 + 0x48) = iVar2;
        return iVar2;
      }
      if ((param_5 < iVar2 || local_98 == 0x3ea) || (*(int *)(param_1 + 0x38) == 0x3ea)) {
        iVar2 = FUN_000314f4(param_1,0,0,param_4,param_5,0,0,0,param_9);
        return iVar2;
      }
      if (param_5 == iVar2) {
        local_94 = 0;
      }
      else {
        local_94 = param_5 - iVar2;
        uVar5 = *(undefined4 *)(param_1 + 0x48);
        iVar4 = FUN_000314f4(param_1,0,0,param_4,local_94,0,0,0,param_9);
        if (iVar4 < 0) {
          *(undefined4 *)(param_1 + 0x48) = uVar5;
          return iVar4;
        }
      }
      *(undefined4 *)(param_1 + 0x34) = uVar1;
      *(int *)(param_1 + 0x38) = local_98;
      *(int *)(param_1 + 0x40) = iVar2;
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      iVar2 = FUN_000307f0(param_1,param_2,(int)local_88[0],
                           param_4 + *(int *)(param_1 + 8) * local_94 * 2,iVar2,1);
      if (iVar2 < 0) {
        return iVar2;
      }
      *(int *)(param_1 + 0x48) = param_5;
      return param_5;
    }
  }
  return -1;
}
