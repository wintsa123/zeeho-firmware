// 功能：通过过程链接表转发对 ASYNC_WAIT_CTX_free 的调用。
// 名称：ASYNC_WAIT_CTX_free
// 地址：0x20fc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void ASYNC_WAIT_CTX_free(void)

{
  ASYNC_WAIT_CTX_free();
  return;
}
