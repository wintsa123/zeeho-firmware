// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x30f2d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array ** std::
         __copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = __copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (param_1,param_2,param_3);
  return ppAVar1;
}
