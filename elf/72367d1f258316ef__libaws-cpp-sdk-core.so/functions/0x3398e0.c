// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x3398e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<int const, Aws::Monitoring::HttpClientMetricsType> const&)
   const */

pair * __thiscall
std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator()
          (_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this,
          pair *param_1)

{
  return param_1;
}
