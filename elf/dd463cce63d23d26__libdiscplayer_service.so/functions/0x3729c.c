// 功能：实现 DI_Finalize：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::DI_Finalize、DI_IF_Finalize，读写参数对象字段，返回处理结果。
// 名称：DI_Finalize
// 地址：0x3729c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Finalize() */

void __thiscall spdiscplayer::DiscPlayer::DI_Finalize(DiscPlayer *this)

{
  *(undefined4 *)(this + 0x2c) = 0;
  DI_IF_Finalize();
  return;
}
