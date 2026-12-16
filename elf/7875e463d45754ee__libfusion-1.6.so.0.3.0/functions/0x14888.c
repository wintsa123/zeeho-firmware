// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 8) + 0x57c) 的值。
// 名称：fusion_world_get_root
// 地址：0x14888
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_world_get_root(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0x57c);
}
