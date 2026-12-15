// 功能：MediaItemImpl：读取 PlaybackDuration。
// 名称：getPlaybackDuration
// 地址：0x18d90
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getPlaybackDuration() */

undefined4 __thiscall media_library::MediaItemImpl::getPlaybackDuration(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x120);
}
