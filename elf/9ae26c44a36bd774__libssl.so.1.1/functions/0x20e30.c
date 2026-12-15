// 功能：通过过程链接表转发对 COMP_compress_block 的调用。
// 名称：COMP_compress_block
// 地址：0x20e30
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int COMP_compress_block(COMP_CTX *ctx,uchar *out,int olen,uchar *in,int ilen)

{
  int iVar1;

  iVar1 = COMP_compress_block(ctx,out,olen,in,ilen);
  return iVar1;
}
