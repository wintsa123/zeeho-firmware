// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffc00、0x3ff、0xfffffffe。
// 名称：FUN_00178dd4
// 地址：0x178dd4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00178dd4(ushort *param_1,ushort *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = 8;
  do {
    uVar1 = (int)(((uint)*param_2 + (uint)param_2[1]) * 0x14 +
                  ((uint)param_2[-1] + (uint)param_2[2]) * -5 + (uint)param_2[-2] + (uint)param_2[3]
                 + 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    *param_1 = (ushort)(uVar1 + *param_1 + 1 >> 1);
    uVar1 = (int)(((uint)param_2[1] + (uint)param_2[2]) * 0x14 +
                  ((uint)*param_2 + (uint)param_2[3]) * -5 + (uint)param_2[-1] + (uint)param_2[4] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[1] = (ushort)(uVar1 + param_1[1] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[2] + (uint)param_2[3]) * 0x14 +
                  ((uint)param_2[1] + (uint)param_2[4]) * -5 + (uint)*param_2 + (uint)param_2[5] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[2] = (ushort)(uVar1 + param_1[2] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[3] + (uint)param_2[4]) * 0x14 +
                  ((uint)param_2[2] + (uint)param_2[5]) * -5 + (uint)param_2[1] + (uint)param_2[6] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[3] = (ushort)(uVar1 + param_1[3] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[4] + (uint)param_2[5]) * 0x14 +
                  ((uint)param_2[3] + (uint)param_2[6]) * -5 + (uint)param_2[2] + (uint)param_2[7] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[4] = (ushort)(uVar1 + param_1[4] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[5] + (uint)param_2[6]) * 0x14 +
                  ((uint)param_2[4] + (uint)param_2[7]) * -5 + (uint)param_2[3] + (uint)param_2[8] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[5] = (ushort)(uVar1 + param_1[5] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[6] + (uint)param_2[7]) * 0x14 +
                  ((uint)param_2[5] + (uint)param_2[8]) * -5 + (uint)param_2[4] + (uint)param_2[9] +
                 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_1[6] = (ushort)(uVar1 + param_1[6] + 1 >> 1);
    uVar1 = (int)(((uint)param_2[7] + (uint)param_2[8]) * 0x14 +
                  ((uint)param_2[6] + (uint)param_2[9]) * -5 + (uint)param_2[5] + (uint)param_2[10]
                 + 0x10) >> 5;
    if ((uVar1 & 0xfffffc00) != 0) {
      uVar1 = (int)-uVar1 >> 0x1f & 0x3ff;
    }
    param_2 = (ushort *)((int)param_2 + (param_4 & 0xfffffffe));
    iVar2 = iVar2 + -1;
    param_1[7] = (ushort)(uVar1 + param_1[7] + 1 >> 1);
    param_1 = (ushort *)((int)param_1 + (param_3 & 0xfffffffe));
  } while (iVar2 != 0);
  return;
}
