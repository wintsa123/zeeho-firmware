// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<void**,void**>
// 地址：0x1d7474
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::copy<void**, void**>(void**, void**, void**) */

void ** std::copy<void**,void**>(void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;
  void **ppvVar2;

  ppvVar1 = __miter_base<void**>(param_1);
  ppvVar2 = __miter_base<void**>(param_2);
  ppvVar1 = __copy_move_a2<false,void**,void**>(ppvVar1,ppvVar2,param_3);
  return ppvVar1;
}
