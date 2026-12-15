// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::Utils::Threading::ThreadTask**>
// 地址：0x2fd660
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::Utils::Threading::ThreadTask**>(ThreadTask **param_1,ThreadTask **param_2)

{
  _Destroy<Aws::Utils::Threading::ThreadTask**>(param_1,param_2);
  return;
}
