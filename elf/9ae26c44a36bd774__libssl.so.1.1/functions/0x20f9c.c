// 功能：通过过程链接表转发对 BUF_reverse 的调用。
// 名称：BUF_reverse
// 地址：0x20f9c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BUF_reverse(uchar *out,uchar *in,size_t siz)

{
  BUF_reverse(out,in,siz);
  return;
}
