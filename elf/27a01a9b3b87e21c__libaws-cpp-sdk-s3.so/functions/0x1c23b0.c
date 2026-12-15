// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
// 地址：0x1c23b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false>::
_Head_base<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>
          (_Head_base<2u,std::chrono::duration<long_long,std::ratio<60ll,1ll>>,false> *this,
          duration *param_1)

{
  _Head_base<std::chrono::duration<long_long,std::ratio<60ll,1ll>>&>(this,param_1);
  return;
}
