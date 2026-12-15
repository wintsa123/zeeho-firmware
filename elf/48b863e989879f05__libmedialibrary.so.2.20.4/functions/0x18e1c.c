// 功能：MediaItemImpl：读取 ChapterCount。
// 名称：getChapterCount
// 地址：0x18e1c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getChapterCount() */

undefined4 __thiscall media_library::MediaItemImpl::getChapterCount(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x67c);
}
