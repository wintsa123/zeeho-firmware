// 功能：实现 dfb_core_font_manager：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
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
