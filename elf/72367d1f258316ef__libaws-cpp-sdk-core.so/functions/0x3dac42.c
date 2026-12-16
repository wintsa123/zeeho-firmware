// 功能：把源迭代器区间（元素 Aws::Utils::Threading::ThreadTask*）逐元素拷贝构造到 Aws::Utils::Threading::ThreadTask** 指向的未初始化目标存储（uninitialized_copy），返回目标末指针。
// 名称：uninitialized_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
// 地址：0x3dac42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003dac58 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Threading::ThreadTask**
   std::uninitialized_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   Aws::Utils::Threading::ThreadTask**>(std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   std::move_iterator<Aws::Utils::Threading::ThreadTask**>, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::
uninitialized_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = __uninitialized_copy<true>::
            __uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
