// 功能：iAP2MediaPlaylistImpl：读取 Mask。
// 名称：getMask
// 地址：0x18e28
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaPlaylistImpl::getMask() */

undefined4 __thiscall media_library::iAP2MediaPlaylistImpl::getMask(iAP2MediaPlaylistImpl *this)

{
  return *(undefined4 *)(this + 8);
}
