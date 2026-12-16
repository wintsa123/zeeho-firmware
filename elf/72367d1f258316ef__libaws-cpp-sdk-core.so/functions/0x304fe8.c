// 功能：通过过程链接表转发对 std::min 的调用。
// 名称：min<unsigned_int>
// 地址：0x304fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint std::min<unsigned_int>(void)

{
  uint uVar1;

  uVar1 = min<unsigned_int>();
  return uVar1;
}
