// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff、0xfffffffe。
// 名称：FUN_00182394
// 地址：0x182394
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00182394(int param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 0x20;
  do {
    while( true ) {
      uVar1 = (int)(((uint)*param_2 + (uint)param_2[1]) * 0x14 +
                    ((uint)param_2[-1] + (uint)param_2[2]) * -5 +
                    (uint)param_2[-2] + (uint)param_2[3] + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x20) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[1] + (uint)param_2[2]) * 0x14 +
                    ((uint)*param_2 + (uint)param_2[3]) * -5 + (uint)param_2[-1] + (uint)param_2[4]
                   + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x1e) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                    ((uint)param_2[1] + (uint)param_2[4]) * -5 + (uint)*param_2 + (uint)param_2[5] +
                   0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x1c) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                    ((uint)param_2[2] + (uint)param_2[5]) * -5 + (uint)param_2[1] + (uint)param_2[6]
                   + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x1a) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                    ((uint)param_2[3] + (uint)param_2[6]) * -5 + (uint)param_2[2] + (uint)param_2[7]
                   + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x18) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                    ((uint)param_2[4] + (uint)param_2[7]) * -5 + (uint)param_2[3] + (uint)param_2[8]
                   + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x16) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                    ((uint)param_2[5] + (uint)param_2[8]) * -5 + (uint)param_2[4] + (uint)param_2[9]
                   + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar3 + -0x14) = (short)uVar1;
      uVar1 = (int)(((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                    ((uint)param_2[6] + (uint)param_2[9]) * -5 +
                    (uint)param_2[5] + (uint)param_2[10] + 0x10) >> 5;
      if ((uVar1 & 0xffffc000) == 0) break;
      iVar2 = iVar3 + 0x20;
      param_2 = (ushort *)((int)param_2 + (param_3 & 0xfffffffe));
      *(ushort *)(iVar3 + -0x12) = (ushort)((int)-uVar1 >> 0x1f) & 0x3fff;
      iVar3 = iVar2;
      if (param_1 + 0x120 == iVar2) {
        return;
      }
    }
    *(short *)(iVar3 + -0x12) = (short)uVar1;
    iVar3 = iVar3 + 0x20;
    param_2 = (ushort *)((int)param_2 + (param_3 & 0xfffffffe));
  } while (param_1 + 0x120 != iVar3);
  return;
}
