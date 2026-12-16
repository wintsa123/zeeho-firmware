// 功能：通过过程链接表转发对 std::weak_ptr::lock 的调用。
// 名称：lock
// 地址：0x2e7b20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::lock(void)

{
  lock();
  return;
}
