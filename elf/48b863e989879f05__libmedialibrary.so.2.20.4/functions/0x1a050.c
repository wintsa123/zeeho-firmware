// 功能：构造 iAP2PlaylistGroupImpl 对象。
// 名称：iAP2PlaylistGroupImpl
// 地址：0x1a050
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::iAP2PlaylistGroupImpl() */

void __thiscall
media_library::iAP2PlaylistGroupImpl::iAP2PlaylistGroupImpl(iAP2PlaylistGroupImpl *this)

{
  *(undefined ***)this = &PTR__iAP2PlaylistGroupImpl_0002ee94;
  *(iAP2PlaylistGroupImpl **)(this + 0x18) = this + 0x10;
  *(iAP2PlaylistGroupImpl **)(this + 0x1c) = this + 0x10;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
