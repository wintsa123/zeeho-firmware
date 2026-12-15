// 功能：尝试从弱引用取得共享所有权。
// 名称：lock
// 地址：0x3f7b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::lock() const */

undefined4 std::weak_ptr<Aws::Crt::Http::HttpClientConnection>::lock(void)

{
  undefined4 in_r0;
  undefined4 in_r1;

  shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr(in_r0,in_r1);
  return in_r0;
}
