// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2edbe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator()
               (HttpRequest *param_1,longlong param_2)

{
  operator()(param_1,param_2);
  return;
}
