// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::Utils::Array<unsigned_char>*>
// 地址：0x2ffa9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Array ** std::__copy_move<false,true,std::random_access_iterator_tag>::
         __copy_m<Aws::Utils::Array<unsigned_char>*>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = __copy_m<Aws::Utils::Array<unsigned_char>*>(param_1,param_2,param_3);
  return ppAVar1;
}
