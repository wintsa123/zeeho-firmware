// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<void**,void**>
// 地址：0x1660d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void ** std::__uninitialized_copy<true>::__uninit_copy<void**,void**>
                  (void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = __uninit_copy<void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
