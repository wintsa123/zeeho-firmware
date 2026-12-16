// 功能：MediaLibDBImpl：更新 MediaItem。
// 名称：updateMediaItem
// 地址：0x19204
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::updateMediaItem(unsigned long long, unsigned int,
   spiap2::SPiAP2MediaItem*) */

void media_library::MediaLibDBImpl::updateMediaItem
               (ulonglong param_1,uint param_2,SPiAP2MediaItem *param_3)

{
  db_update_item(*(undefined4 *)((int)param_1 + 0x128));
  return;
}
