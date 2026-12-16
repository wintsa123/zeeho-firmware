// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x2bb8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  operator=(this,param_1);
  return;
}
