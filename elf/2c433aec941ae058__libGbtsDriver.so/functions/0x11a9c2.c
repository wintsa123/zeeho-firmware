// 功能：QCA6125 补丁 0x55342，首参数为四个指定队列之一时把第二参数改为 1，再调用 0x5679c 的转发入口。
// 名称：FUN_0011a9c2
// 地址：0x11a9c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x55342 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011a9c2(int param_1,undefined4 param_2)

{
  if ((((param_1 == _DAT_000553a8) || (param_1 == _DAT_000553a8 + 0xa8)) ||
      (param_1 == _DAT_000553a8 + 0xb4)) || (param_1 == _DAT_000553a8 + -0xc)) {
    param_2 = 1;
  }
  func_0x0005679c(param_1,param_2);
  return;
}
