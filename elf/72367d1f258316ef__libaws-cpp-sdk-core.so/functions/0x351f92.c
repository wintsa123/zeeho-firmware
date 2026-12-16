// 功能：__uninitialized_copy<true>::__uninit_copy：调用 std::copy 将源指针区间复制到目标原始存储并返回目标尾指针。
// 名称：__uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x351f92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>**
   std::__uninitialized_copy<true>::__uninit_copy<Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>**) */

Array ** std::__uninitialized_copy<true>::
         __uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
