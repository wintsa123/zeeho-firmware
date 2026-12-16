// 功能：返回表达式 *(undefined4 *)(&DAT_00057ba4 + *(int *)(param_1 + 4) * 8) 的值。
// 名称：av_hash_get_name
// 地址：0x21490
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hash_get_name(int param_1)

{
  return *(undefined4 *)(&DAT_00057ba4 + *(int *)(param_1 + 4) * 8);
}
