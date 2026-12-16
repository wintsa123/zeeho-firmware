// 功能：实现 av_fifo_freep：处理相关业务逻辑；调用 av_fifo_free，根据条件分支处理，读写参数对象字段。
// 名称：av_fifo_freep
// 地址：0x1fdac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_fifo_freep(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_fifo_free(*param_1);
  *param_1 = 0;
  return;
}
