// 功能：PePlayer：读取 Stream。
// 名称：getStream
// 地址：0x155e8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::getStream(playback::SPPlayer::stream_type_e) */

undefined4 __thiscall playback::PePlayer::getStream(PePlayer *this,int param_2)

{
  undefined4 uVar1;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getStream",0x3b9,"+++\n");
  if (*(int *)(this + 0xc) - 4U < 2) {
    if (param_2 == 1) {
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getStream",0x3c5,"---\n");
      return *(undefined4 *)(this + 0x20);
    }
    if (param_2 != 3) {
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getStream",0x3ca,"---\n");
      return 0xffffffff;
    }
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getStream",0x3c0,"---\n");
    uVar1 = *(undefined4 *)(this + 0x24);
  }
  else {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getStream",0x3d1,"---\n");
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
