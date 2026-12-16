// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 __relocate_a<void**,void**,std::allocator<void*>>，返回处理结果。
// 名称：_S_do_relocate
// 地址：0x1d7c8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_S_do_relocate(void**, void**, void**,
   std::allocator<void*>&, std::integral_constant<bool, true>) */

void ** std::vector<void*,std::allocator<void*>>::_S_do_relocate
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  void **ppvVar1;

  ppvVar1 = __relocate_a<void**,void**,std::allocator<void*>>(param_1,param_2,param_3,param_4);
  return ppvVar1;
}
