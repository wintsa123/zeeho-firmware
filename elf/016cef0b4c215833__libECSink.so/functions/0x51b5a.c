// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<OALServiceBase>>
// 地址：0x51b5a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALServiceBase>&& std::forward<std::shared_ptr<OALServiceBase>
   >(std::remove_reference<std::shared_ptr<OALServiceBase> >::type&) */

shared_ptr * std::forward<std::shared_ptr<OALServiceBase>>(type *param_1)

{
  return (shared_ptr *)param_1;
}
