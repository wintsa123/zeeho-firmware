// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>
// 地址：0x4d588
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>
          (void)

{
  shared_ptr *psVar1;

  psVar1 = __uninit_copy<std::move_iterator<std::shared_ptr<OALServiceBase>*>,std::shared_ptr<OALServiceBase>*>
                     ();
  return psVar1;
}
