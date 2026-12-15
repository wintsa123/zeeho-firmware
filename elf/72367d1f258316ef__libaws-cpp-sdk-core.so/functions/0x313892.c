// 功能：构造 function 对象。
// 名称：function
// 地址：0x313892
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest const&)>::function(std::function<void
   (Aws::AmazonWebServiceRequest const&)>&&) */

function<void(Aws::AmazonWebServiceRequest_const&)> * __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::function
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<void(Aws::AmazonWebServiceRequest_const&)> *)param_1,(function *)this);
  return this;
}
