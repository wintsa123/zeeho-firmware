// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<OALServiceBase>const&>
// 地址：0x508b6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALServiceBase> const& std::forward<std::shared_ptr<OALServiceBase>
   const&>(std::remove_reference<std::shared_ptr<OALServiceBase> const&>::type&) */

shared_ptr * std::forward<std::shared_ptr<OALServiceBase>const&>(type *param_1)

{
  return (shared_ptr *)param_1;
}
