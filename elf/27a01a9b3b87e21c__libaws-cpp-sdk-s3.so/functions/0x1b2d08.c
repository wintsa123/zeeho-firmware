// 功能：通过过程链接表转发对 std::atomic::store 的调用。
// 名称：store
// 地址：0x1b2d08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::store(void)

{
  store();
  return;
}
