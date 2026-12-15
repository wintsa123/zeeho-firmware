// 功能：MediaLibDBImpl：添加 MediaItem。
// 名称：addMediaItem
// 地址：0x19154
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::addMediaItem(spiap2::SPiAP2MediaItem*) */

int __thiscall
media_library::MediaLibDBImpl::addMediaItem(MediaLibDBImpl *this,SPiAP2MediaItem *param_1)

{
  int iVar1;
  MediaLibDBImpl *pMVar2;

  pMVar2 = this;
  iVar1 = db_attr_get_file_size((char *)(this + 4));
  *(int *)(this + 0x10c) = iVar1;
  if ((iVar1 < *(int *)(this + 0x108)) && (*(int *)(this + 0x120) < *(int *)(this + 0x110))) {
    iVar1 = db_add_item(*(undefined4 *)(this + 0x128),param_1,*(undefined4 *)(this + 0x118),
                        valueToString,pMVar2,valueToString);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
    }
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}
