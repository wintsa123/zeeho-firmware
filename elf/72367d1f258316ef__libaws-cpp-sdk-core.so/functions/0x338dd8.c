// 功能：initializer_list：返回起始迭代器。
// 名称：begin
// 地址：0x338dd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >::begin()
   const */

undefined4 __thiscall
std::initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::begin
          (initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  return *(undefined4 *)this;
}
