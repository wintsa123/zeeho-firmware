// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003bf24，根据条件分支处理，读写参数对象字段，使用常量 0x2000、0x1ff。
// 名称：FUN_00034358
// 地址：0x34358
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00034358(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 < param_1) {
    uVar1 = param_1 - param_2;
    param_2 = param_1;
  }
  else {
    uVar1 = param_2 - param_1;
  }
  if ((int)uVar1 < 0x2000) {
    return (int)(short)((short)param_2 + *(short *)(&DAT_0003bf24 + ((int)uVar1 >> 9) * 2) +
                       (short)((int)(short)((uVar1 & 0x1ff) << 6) *
                               (int)(short)(*(short *)(&DAT_0003bf24 + (((int)uVar1 >> 9) + 1) * 2)
                                           - *(short *)(&DAT_0003bf24 + ((int)uVar1 >> 9) * 2)) >>
                              0xf));
  }
  return param_2;
}
