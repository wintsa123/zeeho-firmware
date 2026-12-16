// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2fbfe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::function
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  function(this,param_1);
  return;
}
