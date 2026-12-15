// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::TestPartResult*>
// 地址：0x96e6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<testing::TestPartResult*>
               (TestPartResult *param_1,TestPartResult *param_2)

{
  __destroy<testing::TestPartResult*>(param_1,param_2);
  return;
}
