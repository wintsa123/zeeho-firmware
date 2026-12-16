// 功能：构造 function 对象。
// 名称：function
// 地址：0x233838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::function(std::function<bool (char)>&&) */

function<bool(char)> * __thiscall
std::function<bool(char)>::function(function<bool(char)> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<bool(char)> *)param_1,(function *)this);
  return this;
}
