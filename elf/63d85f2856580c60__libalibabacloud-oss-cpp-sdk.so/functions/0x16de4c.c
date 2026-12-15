// 功能：通过过程链接表转发对 std::chrono::__duration_cast_impl::__cast 的调用。
// 名称：__cast<long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x16de4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
::__cast<long_long,std::ratio<1ll,1000000000ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
           *this,duration *param_1)

{
  __cast<long_long,std::ratio<1ll,1000000000ll>>(this,param_1);
  return;
}
