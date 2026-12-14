// 功能：实现 __uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALSe…：复制、移动或整理数据；调用 std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase> >、std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>、std::sh…
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
// 地址：0x51008
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0005101c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALServiceBase>*
   std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,
   std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase>
   >(std::move_iterator<std::shared_ptr<OALServiceBase>*>,
   std::move_iterator<std::shared_ptr<OALServiceBase>*>, std::shared_ptr<OALServiceBase>*,
   std::allocator<std::shared_ptr<OALServiceBase> >&) */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = uninitialized_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
