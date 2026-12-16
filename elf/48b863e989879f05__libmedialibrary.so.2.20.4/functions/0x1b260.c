// 功能：构造 __shared_count 对象。
// 名称：__shared_count<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,char**&>
// 地址：0x1b260
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<media_library::iAP2MediaPlaylistImpl,
   std::allocator<media_library::iAP2MediaPlaylistImpl>,
   char**&>(media_library::iAP2MediaPlaylistImpl*&,
   std::_Sp_alloc_shared_tag<std::allocator<media_library::iAP2MediaPlaylistImpl> >, char**&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<media_library::iAP2MediaPlaylistImpl,std::allocator<media_library::iAP2MediaPlaylistImpl>,char**&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          undefined4 *param_4)

{
  undefined4 *puVar1;
  char **ppcVar2;

  puVar1 = operator_new(0x140);
  ppcVar2 = (char **)*param_4;
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0002edb8;
  media_library::iAP2MediaPlaylistImpl::iAP2MediaPlaylistImpl
            ((iAP2MediaPlaylistImpl *)(puVar1 + 4),ppcVar2);
  *(undefined4 **)this = puVar1;
  *param_1 = (iAP2MediaPlaylistImpl *)(puVar1 + 4);
  return this;
}
