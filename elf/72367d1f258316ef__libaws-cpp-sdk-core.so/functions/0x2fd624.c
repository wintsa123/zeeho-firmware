// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Io::HostResolver&>
// 地址：0x2fd624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HostResolver * std::forward<Aws::Crt::Io::HostResolver&>(type *param_1)

{
  HostResolver *pHVar1;

  pHVar1 = forward<Aws::Crt::Io::HostResolver&>(param_1);
  return pHVar1;
}
