// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<std::function<void()>**>
// 地址：0x2fc49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

function ***
std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<std::function<void()>**>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = __copy_m<std::function<void()>**>(param_1,param_2,param_3);
  return pppfVar1;
}
