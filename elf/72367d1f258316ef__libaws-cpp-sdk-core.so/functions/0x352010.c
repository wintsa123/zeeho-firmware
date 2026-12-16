// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x352010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::__copy_move_a2<false, Aws::Utils::Array<unsigned char>*
   const*, Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>**) */

Array ** std::
         __copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;
  Array **ppAVar2;
  Array **ppAVar3;
  Array **local_1c;
  Array **local_18;
  Array **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppAVar1 = __niter_base<Aws::Utils::Array<unsigned_char>*const*>(param_1);
  ppAVar2 = __niter_base<Aws::Utils::Array<unsigned_char>*const*>(local_18);
  ppAVar3 = __niter_base<Aws::Utils::Array<unsigned_char>**>(local_1c);
  ppAVar1 = __copy_move_a<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (ppAVar1,ppAVar2,ppAVar3);
  ppAVar1 = __niter_wrap<Aws::Utils::Array<unsigned_char>**>(&local_1c,ppAVar1);
  return ppAVar1;
}
