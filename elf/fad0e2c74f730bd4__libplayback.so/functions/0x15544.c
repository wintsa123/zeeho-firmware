// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 playback::SPPlayer::destroy、LogPrint，使用字符串 "<1>[-lplayback][%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：destroy
// 地址：0x15544
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::SPPlayer::destroy(playback::SPPlayer*) */

void playback::SPPlayer::destroy(SPPlayer *param_1)

{
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPPlayer.cpp","destroy",0x14,".\n");
  if (param_1 == (SPPlayer *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPPlayer.cpp","destroy",0x18,
             "spplayer is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00015580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  return;
}
