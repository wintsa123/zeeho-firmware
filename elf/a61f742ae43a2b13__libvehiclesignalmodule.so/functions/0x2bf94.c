// 功能：通过过程链接表转发对 qRegisterNormalizedMetaType 的调用。
// 名称：qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x2bf94
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>(void)

{
  int iVar1;

  iVar1 = qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  return iVar1;
}
