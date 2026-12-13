// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dfb_core_font_manager
// 地址：0x46134
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_font_manager(int param_1)

{
  if (param_1 == 0) {
    return *(undefined4 *)(core_dfb + 0x28);
  }
  return *(undefined4 *)(param_1 + 0x28);
}
