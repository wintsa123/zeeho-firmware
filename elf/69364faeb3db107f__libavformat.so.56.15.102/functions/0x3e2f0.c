// 功能：实现 av_oformat_next：处理相关业务逻辑；操作全局量 DAT_000ec27c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_oformat_next
// 地址：0x3e2f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_oformat_next(int param_1)

{
  if (param_1 == 0) {
    return DAT_000ec27c;
  }
  return *(undefined4 *)(param_1 + 0x28);
}
