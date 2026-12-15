// 功能：读取并返回 this 偏移 0x9c 处的字段。
// 名称：value
// 地址：0x3ee94c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value() const & */

undefined4 __thiscall
Aws::Crt::Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions>::value
          (Optional<Aws::Crt::Http::HttpClientConnectionProxyOptions> *this)

{
  return *(undefined4 *)(this + 0x9c);
}
