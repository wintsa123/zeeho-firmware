// 功能：QCA6125 补丁 0x2f04e，先调用原处理，首参数为 1 时将 0x40200000 的字段与掩码 0x3fbf 相与。
// 名称：FUN_000f46ce
// 地址：0xf46ce
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2f04e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f46ce(int param_1)

{
  func_0x000559c8();
  if (param_1 == 1) {
    *_DAT_0002f378 = *_DAT_0002f378 & _DAT_0002f37c;
  }
  return;
}
