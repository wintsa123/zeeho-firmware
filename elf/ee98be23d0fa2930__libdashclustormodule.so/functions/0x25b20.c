// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>
// 地址：0x25b20
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<std::vector<_Pair_List,std::allocator<_Pair_List>>>();
  return iVar1;
}
