// 功能：析构 _Sp_counted_ptr_inplace 对象。
// 名称：~_Sp_counted_ptr_inplace
// 地址：0x18eda
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,
   std::allocator<media_library::iAP2MediaPlaylistImpl>,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr_inplace() */

_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr_inplace
          (_Sp_counted_ptr_inplace<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  operator_delete(this);
  return this;
}
