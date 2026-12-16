// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0022ef50，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0022ee78
// 地址：0x22ee78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0022ee78(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte **ppbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  byte *local_9c;
  byte *local_98 [31];

  ppbVar2 = &local_9c;
  uVar10 = 0xffffffff;
  if (param_2 == (byte *)0x0) {
    uVar10 = 0xffffffff;
    uVar4 = 0;
    param_2 = local_9c;
LAB_0022ef50:
    bVar1 = *param_2;
  }
  else {
    while (param_2[1] == 0) {
      pbVar9 = *(byte **)(param_2 + 4);
      uVar10 = uVar10 + 1;
      ppbVar2 = ppbVar2 + 1;
      *ppbVar2 = param_2;
      if (pbVar9 == (byte *)0x0) {
        uVar4 = 1;
        goto LAB_0022ef50;
      }
      param_2 = pbVar9;
    }
    bVar1 = *param_2;
    uVar4 = ~uVar10 >> 0x1f;
  }
  uVar3 = (uint)bVar1;
  if ((int)param_3 <= (int)uVar3) {
    uVar4 = 0;
  }
  ppbVar2 = local_98 + uVar10 + 1;
  if (uVar4 != 0) {
    do {
      ppbVar2 = ppbVar2 + -1;
      pbVar9 = *ppbVar2;
      if ((int)uVar3 < (int)(uint)*pbVar9) {
        uVar3 = (uint)*pbVar9;
      }
      if ((int)uVar3 < (int)param_3) {
        iVar7 = *(int *)(param_1 + 0xc);
        uVar4 = *(uint *)(param_1 + 0xa64);
        pbVar5 = *(byte **)(param_1 + 8);
        while( true ) {
          iVar6 = iVar7 - (int)pbVar5;
          if (uVar4 == 0) {
            pbVar8 = pbVar5 + 1;
            uVar4 = 7;
            if (0 < iVar6) {
              *(byte **)(param_1 + 8) = pbVar8;
              iVar6 = iVar7 - (int)pbVar8;
              bVar1 = *pbVar5;
              pbVar5 = pbVar8;
              if (bVar1 == 0xff) {
                uVar4 = 6;
              }
            }
          }
          else {
            uVar4 = uVar4 - 1;
            iVar6 = iVar7 - (int)pbVar5;
          }
          *(uint *)(param_1 + 0xa64) = uVar4;
          if ((0 < iVar6) && ((int)((uint)(*pbVar5 >> (uVar4 & 0xff)) << 0x1f) < 0)) break;
          uVar3 = uVar3 + 1;
          if (uVar3 == param_3) {
            *pbVar9 = (byte)param_3;
            return param_3;
          }
        }
        pbVar9[1] = pbVar9[1] + 1;
      }
      uVar10 = uVar10 - 1;
      *pbVar9 = (byte)uVar3;
      bVar11 = uVar10 == 0;
      if (-1 < (int)uVar10) {
        bVar11 = param_3 == uVar3;
      }
    } while (!bVar11 && (-1 < (int)uVar10 && (int)uVar3 <= (int)param_3));
  }
  return uVar3;
}
