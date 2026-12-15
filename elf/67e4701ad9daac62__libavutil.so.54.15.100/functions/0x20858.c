// 功能：实现 av_frame_free：清理、释放相关资源或注销对象；调用 av_frame_unref、av_freep，根据条件分支处理，读写参数对象字段。
// 名称：av_frame_free
// 地址：0x20858
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_frame_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  av_frame_unref();
  av_freep(param_1);
  return;
}
