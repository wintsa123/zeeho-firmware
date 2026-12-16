// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x2f904c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__iterator_category<Aws::Utils::Array<unsigned_char>*const*>(Array ***param_1)

{
  __iterator_category<Aws::Utils::Array<unsigned_char>*const*>(param_1);
  return;
}
