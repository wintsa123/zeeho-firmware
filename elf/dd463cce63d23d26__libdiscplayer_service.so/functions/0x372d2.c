// 功能：将调用转交给 DVD_IF_LoadVMGStruct，不传入参数。
// 名称：DVD_LoadVMGStruct
// 地址：0x372d2
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_LoadVMGStruct() */

void spdiscplayer::DiscPlayer::DVD_LoadVMGStruct(void)

{
  DVD_IF_LoadVMGStruct();
  return;
}
