// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00340694、av_log，使用字符串 "expected %d bytes, got %d "，并访问全局量 LAB_000a0a90，根据条件分支处理。
// 名称：FUN_000a0a40
// 地址：0xa0a40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000a0a40(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  pbVar9 = *(byte **)(param_4 + 0x18);
  iVar10 = *(int *)(param_4 + 0x1c);
  bVar2 = *pbVar9;
  iVar3 = (uint)bVar2 * 0x41;
  if (iVar3 < iVar10) {
    param_2[0x13] = (int)(short)(ushort)bVar2 << 5;
    iVar3 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar3) {
      iVar3 = *param_2;
      if (bVar2 != 0) {
        pbVar9 = pbVar9 + 0x44;
        iVar12 = iVar3 + (short)(ushort)bVar2 * 0x80;
LAB_000a0a90:
        do {
          bVar2 = pbVar9[-0x43];
          iVar5 = iVar3 + 4;
          iVar11 = *(int *)(&DAT_0040beb8 + ((bVar2 & 0x1f) >> 1) * 4);
          iVar4 = *(int *)(&DAT_0040beb8 + (((bVar2 & 1) << 7 | (uint)(bVar2 >> 1)) >> 4) * 4);
          pbVar6 = pbVar9 + -0x40;
          do {
            while( true ) {
              pbVar7 = pbVar6 + 2;
              iVar1 = iVar11 * (char)pbVar6[-2] >> 5;
              uVar8 = (ushort)(iVar11 * (char)pbVar6[-2] >> 0x1f) ^ 0x7fff;
              if ((iVar1 + 0x8000U & 0xffff0000) == 0) {
                uVar8 = (ushort)iVar1;
              }
              *(ushort *)(iVar5 + -4) = uVar8;
              iVar1 = iVar4 * (char)pbVar6[-1] >> 5;
              if ((iVar1 + 0x8000U & 0xffff0000) == 0) break;
              *(ushort *)(iVar5 + -2) = (ushort)(iVar4 * (char)pbVar6[-1] >> 0x1f) ^ 0x7fff;
              iVar5 = iVar5 + 4;
              pbVar6 = pbVar7;
              if (pbVar7 == pbVar9) {
                iVar3 = iVar3 + 0x80;
                pbVar9 = pbVar9 + 0x41;
                if (iVar12 == iVar3) goto LAB_000a0b08;
                goto LAB_000a0a90;
              }
            }
            *(short *)(iVar5 + -2) = (short)iVar1;
            iVar5 = iVar5 + 4;
            pbVar6 = pbVar7;
          } while (pbVar9 != pbVar7);
          iVar3 = iVar3 + 0x80;
          pbVar9 = pbVar9 + 0x41;
        } while (iVar12 != iVar3);
      }
LAB_000a0b08:
      *param_3 = 1;
      iVar3 = iVar10;
    }
  }
  else {
    av_log(param_1,0x10,"expected %d bytes, got %d\n",iVar3 + 1,iVar10);
    iVar3 = -0x41444e49;
  }
  return iVar3;
}
