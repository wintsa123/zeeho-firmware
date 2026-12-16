// 功能：实现 dfb_layer_context_get_coloradjustment：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x19c、0x1a0、0x198，返回处理结果。
// 名称：dfb_layer_context_get_coloradjustment
// 地址：0x512d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_get_coloradjustment(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)(param_1 + 0x19c);
  uVar2 = *(undefined4 *)(param_1 + 0x1a0);
  *param_2 = *(undefined4 *)(param_1 + 0x198);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return 0;
}
