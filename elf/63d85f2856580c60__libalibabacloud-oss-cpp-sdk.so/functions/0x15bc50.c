// 功能：通过过程链接表转发对 std::chrono::duration_cast 的调用。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x15bc50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
          (chrono *this,duration *param_1)

{
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (this,param_1);
  return;
}
