// 功能：QCA6125 补丁 0x31ee2，消息首字节等于 3 时用参数 0x3b、10、0 调用计时槽，再进入原处理。
// 名称：FUN_000f7562
// 地址：0xf7562
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x31ee2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7562(char *param_1)

{
  if (*param_1 == '\x03') {
    (*(code *)*_DAT_00032274)(0x3b,10,0);
    return;
  }
  func_0x00055b30();
  return;
}
