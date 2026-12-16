// 功能：std::__uninitialized_copy_a：把 Array<uchar>* const* 区间转交 uninitialized_copy，在未初始化存储中复制指针元素并返回目标尾指针。
// 名称：__uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
// 地址：0x351d74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::__uninitialized_copy_a<Aws::Utils::Array<unsigned char>*
   const*, Aws::Utils::Array<unsigned char>**, Aws::Utils::Array<unsigned
   char>*>(Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>**, std::allocator<Aws::Utils::Array<unsigned char>*>&) */

Array ** std::
         __uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
                   (Array **param_1,Array **param_2,Array **param_3,allocator *param_4)

{
  Array **ppAVar1;

  ppAVar1 = uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
