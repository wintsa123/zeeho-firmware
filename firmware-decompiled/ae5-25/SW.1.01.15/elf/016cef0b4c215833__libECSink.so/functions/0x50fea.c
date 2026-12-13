// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>
// 地址：0x50fea
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::shared_ptr<OALServiceBase>*>
   std::__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,
   std::move_iterator<std::shared_ptr<OALServiceBase>*> >(std::shared_ptr<OALServiceBase>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::shared_ptr<OALServiceBase>,std::move_iterator<std::shared_ptr<OALServiceBase>*>>
          (shared_ptr *param_1)

{
  undefined4 local_c;

  move_iterator<std::shared_ptr<OALServiceBase>*>::move_iterator
            ((move_iterator<std::shared_ptr<OALServiceBase>*> *)&local_c,param_1);
  return local_c;
}
