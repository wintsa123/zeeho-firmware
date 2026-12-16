// 功能：std::uninitialized_copy：把 const 指针区间转交 __uninitialized_copy<true>::__uninit_copy，在原始存储中逐个复制。
// 名称：uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x351ed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::uninitialized_copy<Aws::Utils::Array<unsigned char>*
   const*, Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>**) */

Array ** std::
         uninitialized_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = __uninitialized_copy<true>::
            __uninit_copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
