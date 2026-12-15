// 功能：通过过程链接表转发对 std::ostream::flush 的调用。
// 名称：flush
// 地址：0x350dc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ostream::flush(void)

{
  flush();
  return;
}
