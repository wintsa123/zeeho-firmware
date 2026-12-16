// 功能：构造 SpecifiedRetryableErrorsRetryStrategy 对象。
// 名称：SpecifiedRetryableErrorsRetryStrategy
// 地址：0x3a5858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::SpecifiedRetryableErrorsRetryStrategy::SpecifiedRetryableErrorsRetryStrategy(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&, long, long) */

SpecifiedRetryableErrorsRetryStrategy * __thiscall
Aws::Client::SpecifiedRetryableErrorsRetryStrategy::SpecifiedRetryableErrorsRetryStrategy
          (SpecifiedRetryableErrorsRetryStrategy *this,vector *param_1,long param_2,long param_3)

{
  DefaultRetryStrategy::DefaultRetryStrategy((DefaultRetryStrategy *)this,param_2,param_3);
  *(undefined ***)this = &PTR__SpecifiedRetryableErrorsRetryStrategy_0065ec64;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc),
             param_1);
  return this;
}
