// 功能：实现 av_bprint_init_for_buffer：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：av_bprint_init_for_buffer
// 地址：0x1acac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_init_for_buffer(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[1] = 0;
  *param_2 = 0;
  return;
}
