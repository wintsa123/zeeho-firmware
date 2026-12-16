// 功能：通过过程链接表转发对 std::condition_variable::__wait_until_impl 的调用。
// 名称：__wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
// 地址：0x1b5318
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::condition_variable::
__wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
          (condition_variable *this,unique_lock *param_1,time_point *param_2)

{
  __wait_until_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
            (this,param_1,param_2);
  return;
}
