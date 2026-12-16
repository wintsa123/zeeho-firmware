// 功能：将 param_2 写入 param_1 偏移 0x90 处的字段。
// 名称：avfilter_link_set_closed
// 地址：0x38a54
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_link_set_closed(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}
