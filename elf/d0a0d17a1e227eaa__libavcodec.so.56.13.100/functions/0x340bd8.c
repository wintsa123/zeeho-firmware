// 功能：调用 memset 按字节填充内存。
// 名称：avcodec_get_frame_defaults
// 地址：0x340bd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_get_frame_defaults(void *param_1)

{
  memset(param_1,0,0x1e0);
  av_frame_unref(param_1);
  return;
}
