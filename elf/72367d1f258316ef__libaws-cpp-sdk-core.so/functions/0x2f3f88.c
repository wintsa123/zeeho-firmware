// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::Utils::Threading::ThreadTask**>
// 地址：0x2f3f88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<Aws::Utils::Threading::ThreadTask**>
               (ThreadTask **param_1,ThreadTask **param_2)

{
  __destroy<Aws::Utils::Threading::ThreadTask**>(param_1,param_2);
  return;
}
