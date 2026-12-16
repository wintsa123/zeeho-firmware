// 功能：通过过程链接表转发对 std::_Select1st::operator() 的调用。
// 名称：operator()
// 地址：0x2fecd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator()
          (_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this,
          pair *param_1)

{
  operator()(this,param_1);
  return;
}
