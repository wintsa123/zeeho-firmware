// 功能：返回表达式 *(undefined4 *)(&DAT_00057ba8 + *(int *)(param_1 + 4) * 8) 的值。
// 名称：av_hash_get_size
// 地址：0x214a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hash_get_size(int param_1)

{
  return *(undefined4 *)(&DAT_00057ba8 + *(int *)(param_1 + 4) * 8);
}
