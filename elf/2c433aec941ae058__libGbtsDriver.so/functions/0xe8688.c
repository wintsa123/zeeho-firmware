// 功能：QCA6125 补丁 0x23008，根据第一参数上限和第二参数标志位调整编号，满足条件时将 15 改为 14 或将 11 改为 10。
// 名称：FUN_000e8688
// 地址：0xe8688
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x23008 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e8688(int param_1,int param_2)

{
  int iVar1;

  iVar1 = func_0x00055470();
  if (iVar1 == 0xf) {
    if ((param_1 <= _DAT_00023084) && (param_2 << 0x13 < 0)) {
      return 0xe;
    }
  }
  else if (((iVar1 == 0xb) && (param_1 < 0x170)) && (param_2 << 0x17 < 0)) {
    iVar1 = 10;
  }
  return iVar1;
}
