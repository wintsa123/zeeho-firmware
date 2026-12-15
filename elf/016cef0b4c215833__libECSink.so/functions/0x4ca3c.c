// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>
// 地址：0x4ca3c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>
               (shared_ptr *param_1)

{
  __make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>
            (param_1);
  return;
}
