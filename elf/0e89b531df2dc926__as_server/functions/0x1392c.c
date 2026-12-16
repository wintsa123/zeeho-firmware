// 功能：通过过程链接表转发对 std::filebuf::close 的调用。
// 名称：close
// 地址：0x1392c
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::filebuf::close(void)

{
  close();
  return;
}
