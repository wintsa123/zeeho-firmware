// 功能：_Rb_tree：清除内容。
// 名称：clear
// 地址：0x19c46
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, SPCallbackBase*>, std::_Select1st<std::pair<int const,
   SPCallbackBase*> >, std::less<int>, std::allocator<std::pair<int const, SPCallbackBase*> >
   >::clear() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
::clear(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    **)(this + 0xc) = this + 4;
  *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
