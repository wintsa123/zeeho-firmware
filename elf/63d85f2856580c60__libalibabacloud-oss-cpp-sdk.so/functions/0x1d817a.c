// 功能：实现 __uninit_copy<std::move_iterator<void**>,void**>：清理、释放相关资源或注销对象；调用 std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>, void**>、std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,void**>、copy<std::move_iterato…
// 名称：__uninit_copy<std::move_iterator<void**>,void**>
// 地址：0x1d817a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d818c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void** std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,
   void**>(std::move_iterator<void**>, std::move_iterator<void**>, void**) */

void ** std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = copy<std::move_iterator<void**>,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
