// 功能：MediaItemImpl：读取 IsPartOfCompilation。
// 名称：getIsPartOfCompilation
// 地址：0x18df2
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getIsPartOfCompilation() */

undefined4 __thiscall media_library::MediaItemImpl::getIsPartOfCompilation(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x660);
}
