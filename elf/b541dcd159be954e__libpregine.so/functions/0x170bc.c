// 功能：通过过程链接表转发对 STRM_BUF_MemPtr_Free 的调用。
// 名称：STRM_BUF_MemPtr_Free
// 地址：0x170bc
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_MemPtr_Free(void)

{
  STRM_BUF_MemPtr_Free();
  return;
}
