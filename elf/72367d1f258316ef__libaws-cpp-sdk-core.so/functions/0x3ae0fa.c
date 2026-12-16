// 功能：构造 function 对象。
// 名称：function
// 地址：0x3ae0fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::function(std::function<void ()>&&) */

function<void()> * __thiscall
std::function<void()>::function(function<void()> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<void()> *)param_1,(function *)this);
  return this;
}
