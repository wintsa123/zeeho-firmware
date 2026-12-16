// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
// 地址：0x3dee6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>*** std::__copy_move_backward_a2<false, std::function<void ()>***,
   std::function<void ()>***>(std::function<void ()>***, std::function<void ()>***,
   std::function<void ()>***) */

function ***
std::__copy_move_backward_a2<false,std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;
  function ***pppfVar2;
  function ***pppfVar3;
  function ***local_1c;
  function ***local_18;
  function ***local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pppfVar1 = __niter_base<std::function<void()>***>(param_1);
  pppfVar2 = __niter_base<std::function<void()>***>(local_18);
  pppfVar3 = __niter_base<std::function<void()>***>(local_1c);
  pppfVar1 = __copy_move_backward_a<false,std::function<void()>***,std::function<void()>***>
                       (pppfVar1,pppfVar2,pppfVar3);
  pppfVar1 = __niter_wrap<std::function<void()>***>(&local_1c,pppfVar1);
  return pppfVar1;
}
