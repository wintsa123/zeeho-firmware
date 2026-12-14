// 功能：实现 __destroy<std::shared_ptr<OALWorkItem>*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>、__addressof<std::shared_ptr<OALWorkItem>>、_Destroy<std::shared_ptr<OALWorkItem>>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::shared_ptr<OALWorkItem>*>
// 地址：0x54052
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>(std::shared_ptr<OALWorkItem>*,
   std::shared_ptr<OALWorkItem>*) */

void std::_Destroy_aux<false>::__destroy<std::shared_ptr<OALWorkItem>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 8) {
    psVar1 = __addressof<std::shared_ptr<OALWorkItem>>(local_c);
    _Destroy<std::shared_ptr<OALWorkItem>>(psVar1);
  }
  return;
}
