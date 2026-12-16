// 功能：通过过程链接表转发对 std::__int_to_char 的调用。
// 名称：__int_to_char<wchar_t,unsigned_long>
// 地址：0x41c9822c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int std::__int_to_char<wchar_t,unsigned_long>(void)

{
  int iVar1;

  iVar1 = __int_to_char<wchar_t,unsigned_long>();
  return iVar1;
}
