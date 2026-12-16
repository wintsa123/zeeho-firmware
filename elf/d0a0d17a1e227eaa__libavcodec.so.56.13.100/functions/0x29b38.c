// 功能：通过过程链接表转发对 av_dict_free 的调用。
// 名称：av_dict_free
// 地址：0x29b38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_dict_free(void)

{
  av_dict_free();
  return;
}
