// 功能：实现 _Destroy<void**>：清理、释放相关资源或注销对象；调用 std::_Destroy<void**>、_Destroy_aux<true>::__destroy<void**>，返回处理结果。
// 名称：_Destroy<void**>
// 地址：0x1d72ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<void**>(void**, void**) */

void std::_Destroy<void**>(void **param_1,void **param_2)

{
  _Destroy_aux<true>::__destroy<void**>(param_1,param_2);
  return;
}
