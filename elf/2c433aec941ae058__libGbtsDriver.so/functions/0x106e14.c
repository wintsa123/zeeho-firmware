// 功能：QCA6125 补丁 0x41794，将第二参数保存到 0x57888，先执行原处理再将同一对参数交给 0x416ca。
// 名称：FUN_00106e14
// 地址：0x106e14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x41794 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106e14(undefined4 param_1,undefined4 param_2)

{
  *_DAT_00041ae4 = param_2;
  func_0x00055fec(param_1,param_2);
  FUN_00106d4a(param_1,param_2);
  return;
}
