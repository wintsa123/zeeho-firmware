// 功能：通过过程链接表转发对 std::__facet_shims::__collate_compare 的调用。
// 名称：__collate_compare<char>
// 地址：0x41c970e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int std::__facet_shims::__collate_compare<char>(void)

{
  int iVar1;

  iVar1 = __collate_compare<char>();
  return iVar1;
}
