// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>
// 地址：0x16b70
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::MediaItemImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>>
     ::_M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>(param_1);
  return;
}
