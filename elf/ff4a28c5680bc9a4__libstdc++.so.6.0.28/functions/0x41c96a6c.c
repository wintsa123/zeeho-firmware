// 功能：通过过程链接表转发对 std::__facet_shims::__messages_open 的调用。
// 名称：__messages_open<char>
// 地址：0x41c96a6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int std::__facet_shims::__messages_open<char>(void)

{
  int iVar1;

  iVar1 = __messages_open<char>();
  return iVar1;
}
