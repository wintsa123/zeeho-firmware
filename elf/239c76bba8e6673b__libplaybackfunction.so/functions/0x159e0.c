// 功能：PePlayer：设置 Url。
// 名称：setUrl
// 地址：0x159e0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::setUrl(char*) */

undefined4 __thiscall playback::PePlayer::setUrl(PePlayer *this,char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setUrl",0xd9,"+++\n");
  if (**(int **)(this + 0x14) - 1U < 0xfffffffd || **(int **)(this + 0x14) == -2) {
    uVar2 = *(undefined4 *)(this + 0xc);
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setUrl",0xdf,
             "mPeHandle is right. state is %d\n",uVar2);
    if (*(int *)(this + 0xc) - 1U < 2) {
      pcVar1 = strdup(param_1);
      *(char **)(this + 0x18) = pcVar1;
      *(undefined4 *)(this + 0xc) = 2;
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","setUrl",0xe5,"---\n",uVar2);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
