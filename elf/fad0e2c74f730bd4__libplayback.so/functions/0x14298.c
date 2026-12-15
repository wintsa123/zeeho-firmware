// 功能：实现 playbackFinish：处理相关业务逻辑；调用 playback::ClientPlayer::playbackFinish，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：playbackFinish
// 地址：0x14298
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::playbackFinish() */

void __thiscall playback::ClientPlayer::playbackFinish(ClientPlayer *this)

{
  if (*(int **)(this + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000142a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x28))();
  return;
}
