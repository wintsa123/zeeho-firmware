// 功能：实现 __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>：复制、移动或整理数据；调用 std::__uninitialized_move_if_noexcept_a<std::thread*, std::thread*, std::allocator<std::thread> >、__make_move_if_noexcept_iterator<std::thread,std::mo…
// 名称：__uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
// 地址：0x218e4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00218e72 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::__uninitialized_move_if_noexcept_a<std::thread*, std::thread*,
   std::allocator<std::thread> >(std::thread*, std::thread*, std::thread*,
   std::allocator<std::thread>&) */

thread * std::
         __uninitialized_move_if_noexcept_a<std::thread*,std::thread*,std::allocator<std::thread>>
                   (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  undefined4 uVar1;
  thread *ptVar2;

  __make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::thread*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::thread,std::move_iterator<std::thread*>>(param_2);
  ptVar2 = __uninitialized_copy_a<std::move_iterator<std::thread*>,std::thread*,std::thread>
                     (uVar1,uVar1,param_3,param_4);
  return ptVar2;
}
