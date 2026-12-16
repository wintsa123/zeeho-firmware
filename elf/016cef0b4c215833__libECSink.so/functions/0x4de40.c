// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<CarbitECSDK::IECCallback*>
// 地址：0x4de40
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<CarbitECSDK::IECCallback*>(IECCallback **param_1,IECCallback **param_2)

{
  swap<CarbitECSDK::IECCallback*>(param_1,param_2);
  return;
}
