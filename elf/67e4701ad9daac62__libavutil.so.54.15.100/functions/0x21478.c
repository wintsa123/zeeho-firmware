// 功能：实现 av_hash_names：处理相关业务逻辑；操作全局量 DAT_00057ba4，根据条件分支处理，返回处理结果。
// 名称：av_hash_names
// 地址：0x21478
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hash_names(uint param_1)

{
  if (param_1 < 0xf) {
    return *(undefined4 *)(&DAT_00057ba4 + param_1 * 8);
  }
  return 0;
}
