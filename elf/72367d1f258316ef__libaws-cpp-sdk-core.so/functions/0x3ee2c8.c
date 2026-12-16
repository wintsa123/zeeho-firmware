// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3ee2c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::Optional() */

Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> * __thiscall
Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::Optional
          (Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *this)

{
  *(undefined4 *)(this + 0x9c) = 0;
  return this;
}
