// 功能：实现 uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>：复制、移动或整理数据；调用 std::uninitialized_copy<std::move_iterator<std::thread*>, std::thread*>、std::uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>、__uninit_copy<std::move_iterato…
// 名称：uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>
// 地址：0x219a14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00219a2a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::uninitialized_copy<std::move_iterator<std::thread*>,
   std::thread*>(std::move_iterator<std::thread*>, std::move_iterator<std::thread*>, std::thread*)
    */

thread * std::uninitialized_copy<std::move_iterator<std::thread*>,std::thread*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  thread *ptVar1;

  ptVar1 = __uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::thread*>,std::thread*>
                     (param_1,param_2,param_3);
  return ptVar1;
}
