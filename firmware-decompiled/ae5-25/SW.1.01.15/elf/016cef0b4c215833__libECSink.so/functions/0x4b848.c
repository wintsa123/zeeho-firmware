// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>
// 地址：0x4b848
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  _Construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>(param_1,param_2);
  return;
}
