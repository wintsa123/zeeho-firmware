// 功能：通过过程链接表转发对 std::thread::detach 的调用。
// 名称：detach
// 地址：0x2ff44
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::thread::detach(void)

{
  detach();
  return;
}
