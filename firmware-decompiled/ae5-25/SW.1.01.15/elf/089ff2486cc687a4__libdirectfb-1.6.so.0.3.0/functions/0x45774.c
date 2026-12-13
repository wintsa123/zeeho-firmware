// 功能：功能未能确认；可见对 fusion_object_pool_enum 的调用。
// 名称：dfb_core_enum_layer_contexts
// 地址：0x45774
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_core_enum_layer_contexts(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(*(int *)(core_dfb + 0x10) + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  fusion_object_pool_enum(uVar1);
  return;
}
