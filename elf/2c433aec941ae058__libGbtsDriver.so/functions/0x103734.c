// 功能：QCA6125 补丁 0x3e0b4，原处理完成后若输入对象非空，就将类型 3 和对象 +0x1f2 的编号交给 0x13b54 槽。
// 名称：FUN_00103734
// 地址：0x103734
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3e0b4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103734(int param_1)

{
  func_0x00055e9c();
  if (param_1 != 0) {
    (*(code *)*_DAT_0003e10c)(3,*(undefined1 *)(param_1 + 0x1f2));
  }
  return;
}
