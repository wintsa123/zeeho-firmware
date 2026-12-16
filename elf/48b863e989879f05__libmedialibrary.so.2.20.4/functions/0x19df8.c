// 功能：调用 operator_new 分配对象存储空间。
// 名称：scanMediaItem
// 地址：0x19df8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::scanMediaItem() */

iAP2MediaItemGroupImpl * media_library::MediaLibDBImpl::scanMediaItem(void)

{
  int in_r0;
  iAP2MediaItemGroupImpl *this;

  this = operator_new(0x24);
  iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl(this);
  db_scan(*(undefined4 *)(in_r0 + 0x128),this,scanTable,1,0);
  return this;
}
