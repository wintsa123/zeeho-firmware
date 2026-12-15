// 功能：通过过程链接表转发对 std::_Rb_tree::erase[abi:cxx11] 的调用。
// 名称：erase[abi:cxx11]
// 地址：0x2ca6c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
::erase_abi_cxx11_(void)

{
  erase_abi_cxx11_();
  return;
}
