// 功能：实现 __destroy<std::thread*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::thread*>、__addressof<std::thread>、_Destroy<std::thread>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::thread*>
// 地址：0x219310
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::thread*>(std::thread*, std::thread*) */

void std::_Destroy_aux<false>::__destroy<std::thread*>(thread *param_1,thread *param_2)

{
  thread *ptVar1;
  thread *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 4) {
    ptVar1 = __addressof<std::thread>(local_c);
    _Destroy<std::thread>(ptVar1);
  }
  return;
}
