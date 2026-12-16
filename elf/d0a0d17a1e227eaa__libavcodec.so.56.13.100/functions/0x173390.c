// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00173390
// 地址：0x173390
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00173390(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;

  uVar1 = (int)(((uint)param_2[2] + (uint)param_2[-1]) * -5 +
                ((uint)param_2[1] + (uint)*param_2) * 0x14 + (uint)param_2[3] + (uint)param_2[-2] +
               0x10) >> 5;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  *param_1 = (char)uVar1;
  uVar1 = (int)(((uint)*param_2 + (uint)param_2[3]) * -5 +
                ((uint)param_2[2] + (uint)param_2[1]) * 0x14 + (uint)param_2[-1] + (uint)param_2[4]
               + 0x10) >> 5;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  param_1[1] = (char)uVar1;
  uVar1 = (int)(((uint)param_2[param_4] + (uint)param_2[param_4 + 1]) * 0x14 +
                ((uint)param_2[param_4 + -1] + (uint)param_2[param_4 + 2]) * -5 +
                (uint)param_2[param_4 + -2] + (uint)param_2[param_4 + 3] + 0x10) >> 5;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  param_1[param_3] = (char)uVar1;
  uVar1 = (int)(((uint)param_2[param_4 + 1] + (uint)param_2[param_4 + 2]) * 0x14 +
                ((uint)param_2[param_4] + (uint)param_2[param_4 + 3]) * -5 +
                (uint)param_2[param_4 + -1] + (uint)param_2[param_4 + 4] + 0x10) >> 5;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (int)-uVar1 >> 0x1f;
  }
  param_1[param_3 + 1] = (char)uVar1;
  return;
}
