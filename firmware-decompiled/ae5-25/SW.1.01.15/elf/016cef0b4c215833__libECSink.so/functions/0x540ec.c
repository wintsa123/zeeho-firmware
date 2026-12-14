// 功能：实现 _Destroy<std::shared_ptr<OALWorkItem>>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::shared_ptr<OALWorkItem> >、std::_Destroy<std::shared_ptr<OALWorkItem>>、shared_ptr。
// 名称：_Destroy<std::shared_ptr<OALWorkItem>>
// 地址：0x540ec
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<OALWorkItem> >(std::shared_ptr<OALWorkItem>*) */

void std::_Destroy<std::shared_ptr<OALWorkItem>>(shared_ptr *param_1)

{
  shared_ptr<OALWorkItem>::~shared_ptr((shared_ptr<OALWorkItem> *)param_1);
  return;
}
