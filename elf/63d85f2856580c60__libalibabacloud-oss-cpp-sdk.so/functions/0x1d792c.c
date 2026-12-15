// 功能：实现 uninitialized_copy<void**,void**>：复制、移动或整理数据；调用 std::uninitialized_copy<void**, void**>、std::uninitialized_copy<void**,void**>、__uninitialized_copy<true>::__uninit_copy<void**,void**>，返回处理结果。
// 名称：uninitialized_copy<void**,void**>
// 地址：0x1d792c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::uninitialized_copy<void**, void**>(void**, void**, void**) */

void ** std::uninitialized_copy<void**,void**>(void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = __uninitialized_copy<true>::__uninit_copy<void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
