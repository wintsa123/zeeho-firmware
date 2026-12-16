// 功能：通过过程链接表转发对 std::map::end 的调用。
// 名称：end
// 地址：0x2f7aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::end(map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
      *this)

{
  end(this);
  return;
}
