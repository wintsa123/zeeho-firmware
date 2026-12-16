// 功能：实现 dfb_layer_context_get_stereo_depth：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x1a8、0x1a4，返回处理结果。
// 名称：dfb_layer_context_get_stereo_depth
// 地址：0x51330
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_get_stereo_depth(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x1a8);
  *param_2 = *(undefined1 *)(param_1 + 0x1a4);
  *param_3 = uVar1;
  return 0;
}
