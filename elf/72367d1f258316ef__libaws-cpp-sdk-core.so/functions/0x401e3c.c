// 功能：构造 function 对象。
// 名称：function
// 地址：0x401e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::TaskStatus)>::function(std::function<void
   (Aws::Crt::Io::TaskStatus)>&&) */

function<void(Aws::Crt::Io::TaskStatus)> * __thiscall
std::function<void(Aws::Crt::Io::TaskStatus)>::function
          (function<void(Aws::Crt::Io::TaskStatus)> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<void(Aws::Crt::Io::TaskStatus)> *)param_1,(function *)this);
  return this;
}
