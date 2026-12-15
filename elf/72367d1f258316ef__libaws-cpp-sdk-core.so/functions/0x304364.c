// 功能：通过过程链接表转发对 std::chrono::duration_cast 的调用。
// 名称：duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1ll>>
// 地址：0x304364
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::chrono::
     duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1ll>>
               (duration *param_1)

{
  duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1ll>>
            (param_1);
  return;
}
