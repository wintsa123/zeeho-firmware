// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0x33924c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >::size()
   const */

undefined4 __thiscall
std::initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::size
          (initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  return *(undefined4 *)(this + 4);
}
