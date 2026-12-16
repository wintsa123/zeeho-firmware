// 功能：通过过程链接表转发对 std::distance 的调用。
// 名称：distance<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x31251c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::distance<Aws::Utils::Array<unsigned_char>*const*>(Array **param_1,Array **param_2)

{
  distance<Aws::Utils::Array<unsigned_char>*const*>(param_1,param_2);
  return;
}
