// 功能：通过过程链接表转发对 std::thread::_M_start_thread 的调用。
// 名称：_M_start_thread
// 地址：0x167a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::thread::_M_start_thread(void)

{
  _M_start_thread();
  return;
}
