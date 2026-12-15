// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
// 地址：0x4c4fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
          (void)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_copy_a<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
                     ();
  return psVar1;
}
