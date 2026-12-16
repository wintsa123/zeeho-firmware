// 功能：在 SBC 子带位分配中截断单子带位数到 16：若需求小于 16 则按剩余 bitpool 增加 1，否则记为 0，返回剩余位数。
// 名称：allocAdjustedBits
// 地址：0x7d0d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int allocAdjustedBits(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;

  if (param_2 < 0x10) {
    if (param_2 < 2) {
      uVar1 = 0;
      if (1 < param_3 && param_2 == 1) {
        *param_1 = 2;
        return param_3 + -2;
      }
    }
    else {
      if (param_3 != 0) {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
      uVar1 = (undefined1)param_2;
    }
  }
  else {
    uVar1 = 0x10;
  }
  *param_1 = uVar1;
  return param_3;
}
