// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2f9928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>()>::function
          (function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> *this,function *param_1)

{
  function(this,param_1);
  return;
}
