// 功能：析构 SpecifiedRetryableErrorsRetryStrategy 对象。
// 名称：~SpecifiedRetryableErrorsRetryStrategy
// 地址：0x3e2e38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::SpecifiedRetryableErrorsRetryStrategy::~SpecifiedRetryableErrorsRetryStrategy() */

SpecifiedRetryableErrorsRetryStrategy * __thiscall
Aws::Client::SpecifiedRetryableErrorsRetryStrategy::~SpecifiedRetryableErrorsRetryStrategy
          (SpecifiedRetryableErrorsRetryStrategy *this)

{
  *(undefined ***)this = &PTR__SpecifiedRetryableErrorsRetryStrategy_0065ec64;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc));
  DefaultRetryStrategy::~DefaultRetryStrategy((DefaultRetryStrategy *)this);
  return this;
}
