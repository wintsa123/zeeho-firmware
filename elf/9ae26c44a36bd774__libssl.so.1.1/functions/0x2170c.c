// 功能：通过过程链接表转发对 HMAC_CTX_free 的调用。
// 名称：HMAC_CTX_free
// 地址：0x2170c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void HMAC_CTX_free(void)

{
  HMAC_CTX_free();
  return;
}
