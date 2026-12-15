// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x19b0c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,
   std::allocator<media_library::iAP2MediaPlaylistImpl>, (__gnu_cxx::_Lock_policy)2>::_M_destroy()
    */

void __thiscall
std::
_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  operator_delete(this);
  return;
}
