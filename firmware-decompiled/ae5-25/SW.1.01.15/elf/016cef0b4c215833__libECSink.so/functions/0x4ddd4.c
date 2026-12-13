// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<CarbitECSDK::IECCallback*&>
// 地址：0x4ddd4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<CarbitECSDK::IECCallback*&>(IECCallback **param_1)

{
  type *ptVar1;

  ptVar1 = move<CarbitECSDK::IECCallback*&>(param_1);
  return ptVar1;
}
