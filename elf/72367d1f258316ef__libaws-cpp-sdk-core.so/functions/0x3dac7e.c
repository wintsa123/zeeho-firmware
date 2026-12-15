// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::function<void()>***,std::function<void()>***>
// 地址：0x3dac7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>*** std::copy<std::function<void ()>***, std::function<void
   ()>***>(std::function<void ()>***, std::function<void ()>***, std::function<void ()>***) */

function ***
std::copy<std::function<void()>***,std::function<void()>***>
          (function ***param_1,function ***param_2,function ***param_3)

{
  function ***pppfVar1;
  function ***pppfVar2;

  pppfVar1 = __miter_base<std::function<void()>***>(param_1);
  pppfVar2 = __miter_base<std::function<void()>***>(param_2);
  pppfVar1 = __copy_move_a2<false,std::function<void()>***,std::function<void()>***>
                       (pppfVar1,pppfVar2,param_3);
  return pppfVar1;
}
