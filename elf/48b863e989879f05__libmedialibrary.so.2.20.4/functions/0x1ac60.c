// 功能：iAP2PlaylistGroupImpl：读取 ItemIds。
// 名称：getItemIds
// 地址：0x1ac60
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::getItemIds(unsigned int) */

undefined4 __thiscall
media_library::iAP2PlaylistGroupImpl::getItemIds(iAP2PlaylistGroupImpl *this,uint param_1)

{
  iAP2PlaylistGroupImpl *piVar1;
  undefined4 uVar2;
  uint local_c;

  local_c = param_1;
  piVar1 = (iAP2PlaylistGroupImpl *)
           std::
           _Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
           ::find((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::PlaylistImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::PlaylistImpl*>>>
                   *)(this + 0xc),&local_c);
  if (piVar1 == this + 0x10) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(piVar1 + 0x14) + 8);
  }
  return uVar2;
}
