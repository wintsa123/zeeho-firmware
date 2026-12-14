// 功能：实现 __destroy<std::shared_ptr<OALServiceBase>*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALServiceBase>*>、__addressof<std::shared_ptr<OALServiceBase>>、_Destroy<std::shared_ptr<OALServiceBase>>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::shared_ptr<OALServiceBase>*>
// 地址：0x50c20
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALServiceBase>*>(std::shared_ptr<OALServiceBase>*,
   std::shared_ptr<OALServiceBase>*) */

void std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALServiceBase>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 8) {
    psVar1 = __addressof<std::shared_ptr<OALServiceBase>>(local_c);
    _Destroy<std::shared_ptr<OALServiceBase>>(psVar1);
  }
  return;
}
