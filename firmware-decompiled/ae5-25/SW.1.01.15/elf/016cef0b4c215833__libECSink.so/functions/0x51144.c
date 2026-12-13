// 功能：取得对象地址。
// 名称：__addressof<std::shared_ptr<OALServiceBase>>
// 地址：0x51144
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALServiceBase>* std::__addressof<std::shared_ptr<OALServiceBase>
   >(std::shared_ptr<OALServiceBase>&) */

shared_ptr * std::__addressof<std::shared_ptr<OALServiceBase>>(shared_ptr *param_1)

{
  return param_1;
}
