// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00340694、av_log、FUN_00347060，使用字符串 "Unsupported VBLE Version: %d "，并访问全局量 DAT_00000008，根据条件分支处理。
// 名称：FUN_00347168
// 地址：0x347168
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00347168(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;

  iVar4 = *(int *)(param_1 + 0x78);
  piVar7 = *(int **)(param_4 + 0x18);
  piVar9 = *(int **)(param_1 + 0x3c);
  iVar5 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_4 + 0x1c) - 4U < 0x10000000) {
    iVar2 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar2) {
      *(undefined4 *)(param_2 + 0x54) = 1;
      *(undefined4 *)(param_2 + 0x58) = 1;
      if (*piVar7 != 1) {
        av_log(param_1,0x18,"Unsupported VBLE Version: %d\n");
      }
      local_3c = piVar7 + 1;
      iVar2 = *(int *)(param_4 + 0x1c) + -4;
      local_30 = (int *)(iVar2 * 8);
      if ((uint)(iVar2 * 8) < 0x7ffffff8) {
        local_2c = local_30 + 2;
        local_38 = (int *)((int)local_3c + ((int)local_30 >> 3));
      }
      else {
        local_3c = (int *)0x0;
        local_2c = (int *)&DAT_00000008;
        local_30 = local_3c;
        local_38 = local_3c;
      }
      local_34 = (int *)0x0;
      if (piVar9[5] < 1) {
        iVar2 = piVar9[6];
      }
      else {
        iVar6 = 0;
        iVar10 = 0;
        local_34 = (int *)0x0;
        do {
          piVar7 = local_34 + 2;
          uVar3 = *(uint *)((int)local_3c + ((uint)local_34 >> 3)) >> ((uint)local_34 & 7) & 0xff;
          if (uVar3 == 0) {
            local_34 = piVar7;
            if (local_2c <= piVar7) {
              local_34 = local_2c;
            }
            uVar3 = (uint)local_34 >> 3;
            uVar8 = (uint)local_34 & 7;
            if ((int)local_34 < (int)local_2c) {
              local_34 = (int *)((int)local_34 + 1);
            }
            if (((int)(uint)*(byte *)((int)local_3c + uVar3) >> uVar8 & 1U) == 0) goto LAB_00347308;
            *(undefined1 *)(piVar9[6] + iVar10) = 8;
          }
          else {
            local_34 = (int *)((int)local_34 + (byte)(&DAT_0056a990)[uVar3] + 1);
            if (local_2c <= local_34) {
              local_34 = local_2c;
            }
            *(undefined *)(piVar9[6] + iVar10) = (&DAT_0056a990)[uVar3];
          }
          iVar2 = piVar9[6];
          pbVar1 = (byte *)(iVar2 + iVar10);
          iVar10 = iVar10 + 1;
          iVar6 = iVar6 + (uint)*pbVar1;
        } while (iVar10 < piVar9[5]);
        if ((int)local_30 - (int)local_34 < iVar6) {
LAB_00347308:
          av_log(param_1,0x10,"Invalid Code\n");
          return -0x41444e49;
        }
      }
      piVar7 = piVar9 + 2;
      FUN_00347060(piVar7,iVar2,param_2,&local_3c,0,0,*(undefined4 *)(param_1 + 0x78),
                   *(undefined4 *)(param_1 + 0x7c));
      if (-1 < *(int *)(*piVar9 + 0x58) << 0x12) {
        iVar4 = iVar4 / 2;
        iVar2 = *(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x78);
        iVar5 = iVar5 / 2;
        FUN_00347060(piVar7,piVar9[6],param_2,&local_3c,1,iVar2,iVar4,iVar5);
        FUN_00347060(piVar7,piVar9[6],param_2,&local_3c,2,iVar5 * iVar4 + iVar2,iVar4,iVar5);
      }
      *param_3 = 1;
      iVar2 = *(int *)(param_4 + 0x1c);
    }
  }
  else {
    av_log(param_1,0x10,"Invalid packet size\n");
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
