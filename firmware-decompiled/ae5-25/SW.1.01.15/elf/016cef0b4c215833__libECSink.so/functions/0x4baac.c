// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::shared_ptr<OALWorkItem>*>
// 地址：0x4baac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::shared_ptr<OALWorkItem>*>(shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy<std::shared_ptr<OALWorkItem>*>(param_1,param_2);
  return;
}
