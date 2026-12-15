// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<testing::TestSuite**>
// 地址：0x97208
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<testing::TestSuite**>
               (TestSuite **param_1,TestSuite **param_2)

{
  __destroy<testing::TestSuite**>(param_1,param_2);
  return;
}
