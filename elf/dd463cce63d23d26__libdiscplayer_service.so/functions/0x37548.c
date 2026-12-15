// 功能：实现 CDDA_ResetRootDirectory：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::CDDA_ResetRootDirectory，操作全局量 LAB_000297a0，返回处理结果。
// 名称：CDDA_ResetRootDirectory
// 地址：0x37548
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_ResetRootDirectory(char*) */

void __thiscall spdiscplayer::DiscPlayer::CDDA_ResetRootDirectory(DiscPlayer *this,char *param_1)

{
  (*(code *)&LAB_000297a0)(param_1);
  return;
}
