// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<std::function<void()>**>
// 地址：0x2feb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

function ***
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<std::function<void()>**>(function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = __copy_move_b<std::function<void()>**>(param_1,param_2,param_3);
  return pppfVar1;
}
