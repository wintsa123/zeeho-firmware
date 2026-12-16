// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x1ba568
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
::~function(function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
            *this)

{
  ~function(this);
  return;
}
