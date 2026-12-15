// 功能：QCA6125 补丁 0x3abbc，取对象 +0x1f2 字节组装两字节 0x2fe 报告，随后将对象转交原处理。
// 名称：FUN_0010023c
// 地址：0x10023c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3abbc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010023c(int param_1)

{
  undefined1 uStack_14;
  undefined1 uStack_13;

  uStack_14 = 0;
  uStack_13 = *(undefined1 *)(param_1 + 0x1f2);
  (*(code *)*_DAT_0003ae08)(_DAT_0003ae04,1,2,&uStack_14,2,0x10a,0);
  func_0x00055d94(param_1);
  return;
}
