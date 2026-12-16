// 功能：实现 play：处理相关业务逻辑；调用 playback::PePlayer::play、LogPrint、PE_GetState、PE_Play，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：play
// 地址：0x15b50
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::play() */

undefined4 __thiscall playback::PePlayer::play(PePlayer *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_2c [2];

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","play",0x1f5,"+++\n");
  local_2c[0] = 1;
  iVar1 = **(int **)(this + 0x14);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x3ff00000;
  if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
    PE_GetState(iVar1,local_2c);
    uVar4 = local_2c[0];
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","play",0x1fd,"dCurrenState:%d \n",
             local_2c[0]);
    if (*(int *)(this + 0xc) - 3U < 2) {
      iVar1 = PE_Play(**(undefined4 **)(this + 0x14));
      if (iVar1 < 0) {
        uVar2 = 0xfffffffc;
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","play",0x208,"play fail\n",uVar4)
        ;
      }
      else {
        uVar2 = 0;
        uVar3 = (**(code **)(*(int *)this + 0x2c))(this);
        *(undefined4 *)(this + 0xc) = 5;
        *(undefined8 *)(this + 0x38) = uVar3;
      }
    }
    else {
      uVar2 = 0xfffffffe;
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","play",0x20e,"state error\n",uVar4)
      ;
    }
  }
  else {
    uVar2 = 0xfffffffc;
  }
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","play",0x214,"---\n");
  return uVar2;
}
