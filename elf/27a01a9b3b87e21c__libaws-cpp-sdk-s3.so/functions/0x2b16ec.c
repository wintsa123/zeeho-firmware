// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b16ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>::~function() */

function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
* __thiscall
std::
function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
::~function(function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
