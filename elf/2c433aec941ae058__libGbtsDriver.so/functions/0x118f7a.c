// 功能：QCA6125 补丁 0x538fa，先通知 0x13b58 槽，再通过 0x11a80 槽发送 0x20000 事件。
// 名称：FUN_00118f7a
// 地址：0x118f7a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x538fa 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118f7a(undefined4 param_1,undefined4 param_2)

{
  FUN_00118d60(param_2,2);
  (*(code *)*_DAT_00053ce4)();
  (*(code *)*_DAT_00053cec)(*_DAT_00053ce8,0x20000);
  return;
}
