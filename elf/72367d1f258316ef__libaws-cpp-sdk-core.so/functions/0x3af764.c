// 功能：分配并构造指定可重试错误重试策略，将错误名 vector 和最大重试次数转发给构造函数。
// 名称：MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3af764
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
   Aws::MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&, int>(char const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&, int&&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
          (Aws *this,char *param_1,vector *param_2,int *param_3)

{
  vector *pvVar1;
  allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> aaStack_14 [8];

  std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::allocator(aaStack_14);
  pvVar1 = std::forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     ((type *)param_2);
  std::forward<int>((type *)param_3);
  std::
  allocate_shared<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            ((allocator *)this,(vector *)aaStack_14,(int *)pvVar1);
  std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::~allocator(aaStack_14);
  return this;
}
