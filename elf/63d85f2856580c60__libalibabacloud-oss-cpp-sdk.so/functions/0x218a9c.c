// 功能：实现 _Destroy<std::thread*>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::thread*>、_Destroy_aux<false>::__destroy<std::thread*>，返回处理结果。
// 名称：_Destroy<std::thread*>
// 地址：0x218a9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::thread*>(std::thread*, std::thread*) */

void std::_Destroy<std::thread*>(thread *param_1,thread *param_2)

{
  _Destroy_aux<false>::__destroy<std::thread*>(param_1,param_2);
  return;
}
