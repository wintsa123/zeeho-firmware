// 功能：PePlayer：读取 ResumeSaveInfo。
// 名称：getResumeSaveInfo
// 地址：0x16d94
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::getResumeSaveInfo() */

undefined4 __thiscall playback::PePlayer::getResumeSaveInfo(PePlayer *this)

{
  undefined4 *puVar1;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","getResumeSaveInfo",0x466,"[%s:%d]\n",
           "getResumeSaveInfo",0x466);
  puVar1 = (undefined4 *)hwmem_noncache_alloc(0x10a0,0);
  *(undefined4 **)(this + 0x60) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x54) = puVar1[1];
    *(undefined4 *)(this + 0x58) = *puVar1;
    *(undefined4 *)(this + 0x5c) = 0x1085;
  }
  return 0;
}
