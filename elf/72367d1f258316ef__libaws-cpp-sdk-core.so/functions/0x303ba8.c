// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x303ba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Array ** std::__miter_base<Aws::Utils::Array<unsigned_char>*const*>(Array **param_1)

{
  Array **ppAVar1;

  ppAVar1 = __miter_base<Aws::Utils::Array<unsigned_char>*const*>(param_1);
  return ppAVar1;
}
