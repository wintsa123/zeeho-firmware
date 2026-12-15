// 功能：实现 av_filter_next：处理相关业务逻辑；操作全局量 DAT_000b891c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_filter_next
// 地址：0x393e0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * av_filter_next(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return &DAT_000b891c;
  }
  return (undefined4 *)(*param_1 + 0x2c);
}
