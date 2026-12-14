// 功能：实现 _Destroy<std::shared_ptr<OALWorkItem>*>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::shared_ptr<OALWorkItem>*>、_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>，返回处理结果。
// 名称：_Destroy<std::shared_ptr<OALWorkItem>*>
// 地址：0x53ebe
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<OALWorkItem>*>(std::shared_ptr<OALWorkItem>*,
   std::shared_ptr<OALWorkItem>*) */

void std::_Destroy<std::shared_ptr<OALWorkItem>*>(shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>(param_1,param_2);
  return;
}
