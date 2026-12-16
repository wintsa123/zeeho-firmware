// 功能：iAP2MediaItemGroupImpl：添加 MediaItem。
// 名称：addMediaItem
// 地址：0x1a3c4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaItemGroupImpl::addMediaItem(media_library::MediaItemImpl*) */

void media_library::iAP2MediaItemGroupImpl::addMediaItem(MediaItemImpl *param_1)

{
  char *__assertion;
  char *__file;
  uint __line;
  char *__function;
  pair_conflict apStack_18 [12];

  if (*(int *)(param_1 + 8) == 0x7fffffff) {
    __line = 0xbf;
    __function = "unsigned int media_library::iAP2MediaItemGroupImpl::getId()";
    __file = "mediaLibrary/mediaLibrary/mediaLibraryDBPrivate.h";
    __assertion = "mId < INT_MAX";
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::MediaItemImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>>
    ::_M_emplace_unique<std::pair<int_const,media_library::MediaItemImpl*>>(apStack_18);
    if (*(int *)(param_1 + 4) != 0x7fffffff) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return;
    }
    __line = 0x186;
    __function =
    "void media_library::iAP2MediaItemGroupImpl::addMediaItem(media_library::MediaItemImpl*)";
    __file = "mediaLibrary/mediaLibrary/mediaLibraryDB.cpp";
    __assertion = "mCount < INT_MAX";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}
