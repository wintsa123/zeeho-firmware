// 功能：通过过程链接表转发对 std::_Rb_tree::clear 的调用。
// 名称：clear
// 地址：0x18904
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
::clear(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        *this)

{
  clear(this);
  return;
}
