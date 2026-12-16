// 功能：通过过程链接表转发对 std::stringbuf::str 的调用。
// 名称：str
// 地址：0x1cf70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::stringbuf::str(void)

{
  str();
  return;
}
