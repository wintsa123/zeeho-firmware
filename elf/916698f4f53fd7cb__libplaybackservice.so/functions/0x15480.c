// 功能：实现 getLastFrame：查询、读取或获取所需数据；调用 playback::SwapPlayer::getLastFrame、LogPrint，使用字符串 "<3>[xxxxxxxxxx][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：getLastFrame
// 地址：0x15480
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* playback::SwapPlayer::getLastFrame() */

void __thiscall playback::SwapPlayer::getLastFrame(SwapPlayer *this)

{
  if (*(int **)(this + 4) == (int *)0x0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","SwapPlayer.cpp","getLastFrame",0x179,
             "have not create player\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00015488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x4c))();
  return;
}
