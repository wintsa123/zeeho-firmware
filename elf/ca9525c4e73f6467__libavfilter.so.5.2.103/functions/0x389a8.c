// 功能：实现 avfilter_link_free：清理、释放相关资源或注销对象；调用 av_frame_free、av_freep，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_link_free
// 地址：0x389a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_link_free(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_frame_free(*param_1 + 0x7c);
  av_freep(param_1);
  return;
}
