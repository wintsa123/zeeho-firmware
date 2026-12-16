// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_0017dbd0
// 地址：0x17dbd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017dbd0(undefined2 *param_1,ushort *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_4 & 0xfffffffe;
  uVar1 = (int)(((uint)param_2[2] + (uint)param_2[-1]) * -5 +
                ((uint)param_2[1] + (uint)*param_2) * 0x14 + (uint)param_2[3] + (uint)param_2[-2] +
               0x10) >> 5;
  if ((uVar1 & 0xffffc000) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
  }
  *param_1 = (short)uVar1;
  uVar1 = (int)(((uint)param_2[2] + (uint)param_2[1]) * 0x14 +
                ((uint)param_2[3] + (uint)*param_2) * -5 + (uint)param_2[-1] + (uint)param_2[4] +
               0x10) >> 5;
  if ((uVar1 & 0xffffc000) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
  }
  param_1[1] = (short)uVar1;
  uVar1 = (int)(((uint)param_2[(int)param_4 >> 1] + (uint)*(ushort *)((int)param_2 + uVar2 + 2)) *
                0x14 + ((uint)*(ushort *)((int)param_2 + (uVar2 - 2)) +
                       (uint)*(ushort *)((int)param_2 + uVar2 + 4)) * -5 +
                (uint)*(ushort *)((int)param_2 + (uVar2 - 4)) +
                (uint)*(ushort *)((int)param_2 + uVar2 + 6) + 0x10) >> 5;
  if ((uVar1 & 0xffffc000) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
  }
  param_1[(int)param_3 >> 1] = (short)uVar1;
  uVar1 = (int)(((uint)*(ushort *)((int)param_2 + uVar2 + 2) +
                (uint)*(ushort *)((int)param_2 + uVar2 + 4)) * 0x14 +
                ((uint)param_2[(int)param_4 >> 1] + (uint)*(ushort *)((int)param_2 + uVar2 + 6)) *
                -5 + (uint)*(ushort *)((int)param_2 + (uVar2 - 2)) +
                     (uint)*(ushort *)((int)param_2 + uVar2 + 8) + 0x10) >> 5;
  if ((uVar1 & 0xffffc000) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
  }
  *(short *)((int)param_1 + (param_3 & 0xfffffffe) + 2) = (short)uVar1;
  return;
}
