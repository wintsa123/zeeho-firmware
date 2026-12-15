// 功能：实现 __uninit_copy<void**,void**>：清理、释放相关资源或注销对象；调用 std::__uninitialized_copy<true>::__uninit_copy<void**, void**>、std::__uninitialized_copy<true>::__uninit_copy<void**,void**>、copy<void**,void**>。
// 名称：__uninit_copy<void**,void**>
// 地址：0x1d7c48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void** std::__uninitialized_copy<true>::__uninit_copy<void**, void**>(void**, void**, void**) */

void ** std::__uninitialized_copy<true>::__uninit_copy<void**,void**>
                  (void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = copy<void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
