// 功能：通过过程链接表转发对 std::_Rb_tree::find 的调用。
// 名称：find
// 地址：0x16b4c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
::find(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
       *this,uint *param_1)

{
  find(this,param_1);
  return;
}
