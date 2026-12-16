// 功能：MediaItemImpl：读取 IsResidenOnDevice。
// 名称：getIsResidenOnDevice
// 地址：0x18e10
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getIsResidenOnDevice() */

undefined4 __thiscall media_library::MediaItemImpl::getIsResidenOnDevice(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x674);
}
