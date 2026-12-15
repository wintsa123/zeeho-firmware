// 功能：把 move_iterator<ThreadTask**> 拆回其底层 ThreadTask** 迭代器基地址（__miter_base 的特化）。
// 名称：__miter_base<Aws::Utils::Threading::ThreadTask**>
// 地址：0x3e21c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<Aws::Utils::Threading::ThreadTask**>(std::move_iterator<Aws::Utils::Threading::ThreadTask**>)
    */

ThreadTask ** std::__miter_base<Aws::Utils::Threading::ThreadTask**>(undefined4 param_1)

{
  ThreadTask **ppTVar1;
  undefined4 local_c;

  local_c = param_1;
  ppTVar1 = (ThreadTask **)
            move_iterator<Aws::Utils::Threading::ThreadTask**>::base
                      ((move_iterator<Aws::Utils::Threading::ThreadTask**> *)&local_c);
  ppTVar1 = __miter_base<Aws::Utils::Threading::ThreadTask**>(ppTVar1);
  return ppTVar1;
}
