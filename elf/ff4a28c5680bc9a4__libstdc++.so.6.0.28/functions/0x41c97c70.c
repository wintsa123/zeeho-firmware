// 功能：通过过程链接表转发对 std::has_facet 的调用。
// 名称：has_facet<std::codecvt<wchar_t,char,__mbstate_t>>
// 地址：0x41c97c70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(locale *param_1)

{
  bool bVar1;

  bVar1 = has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  return bVar1;
}
