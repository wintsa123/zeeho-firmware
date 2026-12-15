// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003be1c、DAT_0003be04，根据条件分支处理，使用常量 0x7fff，返回处理结果。
// 名称：FUN_00029d2c
// 地址：0x29d2c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00029d2c(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    if (param_1 < -0xbf) {
      return 0;
    }
    iVar1 = -param_1 >> 5;
    return *(int *)(&DAT_0003be1c + iVar1 * 4) -
           (int)(short)*(undefined4 *)(&DAT_0003be04 + iVar1 * 4) *
           (int)(short)((ushort)-param_1 & 0x1f);
  }
  if (param_1 < 0xc0) {
    return (int)(short)*(undefined4 *)(&DAT_0003be04 + (param_1 >> 5) * 4) *
           (int)(short)((ushort)param_1 & 0x1f) + *(int *)(&DAT_0003be34 + (param_1 >> 5) * 4);
  }
  return 0x7fff;
}
