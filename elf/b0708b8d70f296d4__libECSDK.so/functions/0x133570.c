// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x133570
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)(void*),
   CarbitECSDK::NetworkLicense::LicenseParam*> > >::_M_run() */

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::NetworkLicense::LicenseParam*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::NetworkLicense::LicenseParam*>>>
         *this)

{
                    /* WARNING: Could not recover jumptable at 0x00133574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 8))(*(undefined4 *)(this + 4));
  return;
}
