// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<false,std::function<void()>***,std::function<void()>***>
// 地址：0x3e16c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>*** std::__copy_move_backward_a<false, std::function<void ()>***,
   std::function<void ()>***>(std::function<void ()>***, std::function<void ()>***,
   std::function<void ()>***) */

function ***
std::__copy_move_backward_a<false,std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;

  pppfVar1 = __copy_move_backward<false,true,std::random_access_iterator_tag>::
             __copy_move_b<std::function<void()>**>(param_1,param_2,param_3);
  return pppfVar1;
}
