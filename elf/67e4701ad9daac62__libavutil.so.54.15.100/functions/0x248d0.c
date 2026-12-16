// 功能：实现 av_freep：处理相关业务逻辑；调用 av_free，读写参数对象字段。
// 名称：av_freep
// 地址：0x248d0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_freep(undefined4 *param_1)

{
  av_free((void *)*param_1);
  *param_1 = 0;
  return;
}
