// 功能：通过过程链接表转发对 std::thread::thread 的调用。
// 名称：thread<void(&)(void*),CarbitECSDK::P2CService*>
// 地址：0xe5404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::thread<void(&)(void*),CarbitECSDK::P2CService*>
          (thread *this,_func_void_void_ptr *param_1,P2CService **param_2)

{
  thread<void(&)(void*),CarbitECSDK::P2CService*>(this,param_1,param_2);
  return;
}
