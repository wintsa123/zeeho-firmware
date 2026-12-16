// 功能：实现 dfb_core_resume：处理相关业务逻辑；调用 dfb_core_is_master，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_core_resume
// 地址：0x45fe4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_core_resume(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = core_dfb;
  if (param_1 == 0) {
    iVar1 = dfb_core_is_master(core_dfb);
    param_1 = iVar2;
  }
  else {
    iVar1 = dfb_core_is_master(param_1);
  }
  if (iVar1 == 0) {
    return 0x192fa3af;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0x192fa3b8;
  }
  iVar2 = (*(code *)dfb_graphics_core._32_4_)(dfb_graphics_core._36_4_);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = (*(code *)dfb_screen_core._32_4_)(dfb_screen_core._36_4_);
  if (iVar2 == 0) {
    iVar2 = (*(code *)dfb_layer_core._32_4_)(dfb_layer_core._36_4_);
    if (iVar2 == 0) {
      iVar2 = (*(code *)dfb_input_core._32_4_)(dfb_input_core._36_4_);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
        return 0;
      }
      (*(code *)dfb_layer_core._28_4_)(dfb_layer_core._36_4_);
    }
    (*(code *)dfb_screen_core._28_4_)(dfb_screen_core._36_4_);
  }
  (*(code *)dfb_graphics_core._28_4_)(dfb_graphics_core._36_4_);
  return iVar2;
}
