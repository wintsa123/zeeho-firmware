// 功能：将调用转交给 CDDA_IF_RipCancel_DevRemove，不传入参数。
// 名称：CDDA_RipCancel_DevRemove
// 地址：0x37544
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_RipCancel_DevRemove() */

void spdiscplayer::DiscPlayer::CDDA_RipCancel_DevRemove(void)

{
  CDDA_IF_RipCancel_DevRemove();
  return;
}
