// 功能：实现 avfilter_next：处理相关业务逻辑；操作全局量 DAT_000b891c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_next
// 地址：0x39374
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_next(int param_1)

{
  if (param_1 == 0) {
    return DAT_000b891c;
  }
  return *(undefined4 *)(param_1 + 0x2c);
}
