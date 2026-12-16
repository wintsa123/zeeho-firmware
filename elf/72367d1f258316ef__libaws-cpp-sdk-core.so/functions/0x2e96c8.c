// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2e96c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::iostream*()>::function(function<std::iostream*()> *this,function *param_1)

{
  function(this,param_1);
  return;
}
