// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
// 地址：0x3dc904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
   >::construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&,
   int>(std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&,
   Aws::Client::SpecifiedRetryableErrorsRetryStrategy*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&, int&&) */

void std::allocator_traits<std::allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>>::
     construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
               (allocator *param_1,SpecifiedRetryableErrorsRetryStrategy *param_2,vector *param_3,
               int *param_4)

{
  vector *pvVar1;
  int *piVar2;

  pvVar1 = forward<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     ((type *)param_3);
  piVar2 = forward<int>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>::
  construct<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&,int>
            ((new_allocator<Aws::Client::SpecifiedRetryableErrorsRetryStrategy> *)param_1,param_2,
             pvVar1,piVar2);
  return;
}
