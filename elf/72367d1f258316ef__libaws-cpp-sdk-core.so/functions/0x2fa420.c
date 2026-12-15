// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<double,void>
// 地址：0x2fa420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<double,std::ratio<1ll,1ll>>::duration<double,void>
          (duration<double,std::ratio<1ll,1ll>> *this,double *param_1)

{
  duration<double,void>(this,param_1);
  return;
}
