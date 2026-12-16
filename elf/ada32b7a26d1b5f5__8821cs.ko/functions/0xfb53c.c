// 功能：实现 do_iqk_8821c：处理相关业务逻辑；调用 halrf_segment_iqk_trigger，读写参数对象字段。
// 名称：do_iqk_8821c
// 地址：0xfb53c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void do_iqk_8821c(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x128b) = param_3;
  halrf_segment_iqk_trigger(param_1,1,*(undefined1 *)(param_1 + 0x394c),param_1 + 0x3900,param_4);
  return;
}
