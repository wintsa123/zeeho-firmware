// 功能：实现 pause：处理相关业务逻辑；调用 playback::PePlayer::pause、LogPrint、PE_GetState、PE_Pause，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：pause
// 地址：0x15e34
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::pause() */

undefined4 __thiscall playback::PePlayer::pause(PePlayer *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_24;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","pause",0x248,"+++\n");
  local_24 = 1;
  iVar1 = **(int **)(this + 0x14);
  if (iVar1 - 1U < 0xfffffffd || iVar1 == -2) {
    PE_GetState(iVar1,&local_24);
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","pause",0x250,"dCurrenState:%d \n",
             local_24);
    if (*(int *)(this + 0xc) == 5) {
      iVar1 = PE_Pause(**(undefined4 **)(this + 0x14));
      if (iVar1 < 0) {
        uVar3 = 0xfffffffc;
        iVar1 = **(int **)(this + 0x14);
      }
      else {
        *(undefined4 *)(this + 0xc) = 4;
        iVar1 = **(int **)(this + 0x14);
        uVar3 = 0;
        *(undefined4 *)(this + 0x30) = 0;
        *(undefined4 *)(this + 0x34) = 0x3ff00000;
      }
    }
    else {
      piVar2 = *(int **)(this + 0x10);
      if (piVar2 == (int *)0x0) {
        uVar3 = 0xfffffffe;
        iVar1 = **(int **)(this + 0x14);
      }
      else {
        uVar3 = 0xfffffffe;
        (**(code **)(*piVar2 + 0x1c))(piVar2,0x905);
        iVar1 = **(int **)(this + 0x14);
      }
    }
  }
  else {
    uVar3 = 0xfffffffc;
  }
  PE_GetState(iVar1,&local_24);
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","pause",0x266,"---\n");
  return uVar3;
}
