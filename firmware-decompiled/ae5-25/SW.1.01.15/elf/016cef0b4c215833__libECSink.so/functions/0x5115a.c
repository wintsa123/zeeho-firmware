// 功能：实现 _Destroy<std::shared_ptr<OALServiceBase>>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::shared_ptr<OALServiceBase> >、std::_Destroy<std::shared_ptr<OALServiceBase>>、shared_ptr。
// 名称：_Destroy<std::shared_ptr<OALServiceBase>>
// 地址：0x5115a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<OALServiceBase> >(std::shared_ptr<OALServiceBase>*) */

void std::_Destroy<std::shared_ptr<OALServiceBase>>(shared_ptr *param_1)

{
  shared_ptr<OALServiceBase>::~shared_ptr((shared_ptr<OALServiceBase> *)param_1);
  return;
}
