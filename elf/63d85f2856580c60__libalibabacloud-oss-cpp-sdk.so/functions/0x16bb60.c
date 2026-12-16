// 功能：通过过程链接表转发对 std::condition_variable::notify_all 的调用。
// 名称：notify_all
// 地址：0x16bb60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::condition_variable::notify_all(void)

{
  notify_all();
  return;
}
