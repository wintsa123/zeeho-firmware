// 功能：通过过程链接表转发对 av_hmac_free 的调用。
// 名称：av_hmac_free
// 地址：0x1e204
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_hmac_free(void)

{
  av_hmac_free();
  return;
}
