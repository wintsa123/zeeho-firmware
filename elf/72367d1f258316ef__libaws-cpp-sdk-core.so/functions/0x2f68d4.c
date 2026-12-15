// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x2f68d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::operator=
          (function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *this,
          function *param_1)

{
  operator=(this,param_1);
  return;
}
