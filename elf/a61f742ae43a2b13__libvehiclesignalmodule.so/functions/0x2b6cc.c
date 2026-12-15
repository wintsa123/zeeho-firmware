// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x2b6cc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
          (function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *this,
          function *param_1)

{
  operator=(this,param_1);
  return;
}
