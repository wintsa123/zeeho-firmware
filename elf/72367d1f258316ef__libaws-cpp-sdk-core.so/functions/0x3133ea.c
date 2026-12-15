// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3133ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (Aws::AmazonWebServiceRequest const&)>
   const&) */

function<void(Aws::AmazonWebServiceRequest_const&)> * __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,function *param_1)

{
  function<void(Aws::AmazonWebServiceRequest_const&)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
