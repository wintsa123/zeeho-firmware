// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset，使用字符串 "Too many block type values "，并访问全局量 DAT_0068da20，根据条件分支处理。
// 名称：FUN_0009b910
// 地址：0x9b910
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b910(undefined4 param_1,int *param_2,int *param_3)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  byte *__s;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint local_34;

  __s = (byte *)param_3[8];
  if ((__s != (byte *)0x0) && (__s <= (byte *)param_3[9])) {
    uVar5 = param_2[2];
    iVar4 = *param_2;
    local_34 = param_2[4];
    uVar6 = uVar5 + *param_3;
    uVar3 = 0x20 - *param_3;
    uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
    if (local_34 <= uVar6) {
      uVar6 = local_34;
    }
    param_2[2] = uVar6;
    uVar3 = ((uVar7 >> (uVar5 & 7)) << (uVar3 & 0xff)) >> (uVar3 & 0xff);
    if (uVar3 == 0) {
      param_3[8] = 0;
      return 0;
    }
    pbVar8 = __s + uVar3;
    if ((byte *)param_3[7] < pbVar8) {
      av_log(param_1,0x10,"Too many block type values\n");
      return 0xbebbb1b7;
    }
    bVar1 = *(byte *)(iVar4 + (uVar6 >> 3));
    uVar5 = uVar6;
    if ((int)uVar6 < (int)local_34) {
      uVar5 = uVar6 + 1;
    }
    param_2[2] = uVar5;
    uVar7 = uVar6;
    if ((int)uVar6 < (int)local_34) {
      uVar7 = uVar5;
    }
    if (((int)(uint)bVar1 >> (uVar6 & 7) & 1U) != 0) {
      uVar7 = *(uint *)(iVar4 + (uVar5 >> 3));
      uVar6 = uVar5 + 4;
      if (local_34 <= uVar5 + 4) {
        uVar6 = local_34;
      }
      param_2[2] = uVar6;
      memset(__s,uVar7 >> (uVar5 & 7) & 0xf,uVar3);
      param_3[8] = param_3[8] + uVar3;
      return 0;
    }
    if (__s < pbVar8) {
      uVar6 = 0;
      while( true ) {
        uVar3 = ((*(uint *)(iVar4 + (uVar7 >> 3)) >> (uVar7 & 7)) <<
                (0x20U - *(int *)(&DAT_0068da20 + param_3[1] * 0x10) & 0xff)) >>
                (0x20U - *(int *)(&DAT_0068da20 + param_3[1] * 0x10) & 0xff);
        sVar2 = *(short *)((&DAT_0068da24)[param_3[1] * 4] + uVar3 * 4);
        uVar7 = uVar7 + (int)*(short *)((&DAT_0068da24)[param_3[1] * 4] + uVar3 * 4 + 2);
        if (uVar7 <= local_34) {
          local_34 = uVar7;
        }
        param_2[2] = local_34;
        bVar1 = *(byte *)((int)param_3 + sVar2 + 8);
        uVar3 = (uint)bVar1;
        if (uVar3 < 0xc) {
          param_3[8] = (int)(__s + 1);
          *__s = bVar1;
          __s = (byte *)param_3[8];
          uVar6 = uVar3;
        }
        else {
          uVar3 = (uint)(byte)(&DAT_004091e8)[uVar3];
          if ((int)pbVar8 - (int)__s < (int)uVar3) {
            return 0xbebbb1b7;
          }
          memset(__s,uVar6,uVar3);
          __s = (byte *)(param_3[8] + uVar3);
          param_3[8] = (int)__s;
        }
        if (pbVar8 <= __s) break;
        local_34 = param_2[4];
        uVar7 = param_2[2];
        iVar4 = *param_2;
      }
    }
  }
  return 0;
}
