// 功能：PePlayer：打开 MediaFile。
// 名称：openMediaFile
// 地址：0x167c8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::openMediaFile() */

undefined4 __thiscall playback::PePlayer::openMediaFile(PePlayer *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar1 = PE_FILE_OpenFile(**(undefined4 **)(this + 0x14),*(undefined4 *)(this + 0x18));
  if (iVar1 < 0) {
    iVar5 = iVar1;
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","openMediaFile",0x18e,
             "open file is wrong : %d\n",iVar1);
    iVar3 = PE_FILE_CloseFile(**(undefined4 **)(this + 0x14));
    if (iVar3 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","PePlayer.cpp","openMediaFile",0x191,
               "PE_FILE_CloseFile failed\n",iVar5);
    }
    piVar2 = *(int **)(this + 0x10);
    if (iVar1 == -0x45) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x1c))(piVar2,0x91e);
      }
    }
    else if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2,0x903);
    }
    *(undefined4 *)(this + 0xc) = 1;
    return 0;
  }
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","openMediaFile",0x179,
           "open file is successful\n");
  if (iVar1 == 0x16) {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","openMediaFile",0x17c,
             "no audio warning\n");
    piVar4 = *(int **)(this + 0x10);
    piVar2 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))(piVar4,0x91c);
      piVar2 = *(int **)(this + 0x10);
    }
  }
  else if (iVar1 == 0x11) {
    LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","openMediaFile",0x181,
             "audio format not support\n");
    piVar2 = *(int **)(this + 0x10);
    this[0x51] = (PePlayer)0x0;
    if (piVar2 == (int *)0x0) {
LAB_00016936:
      *(undefined4 *)(this + 0xc) = 4;
      return 0;
    }
    (**(code **)(*piVar2 + 0x1c))(piVar2,0x91d);
    piVar2 = *(int **)(this + 0x10);
  }
  else {
    if (iVar1 == 0x13) {
      LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","openMediaFile",0x187,
               "no video warning\n");
      piVar2 = *(int **)(this + 0x10);
      if (piVar2 == (int *)0x0) goto LAB_00016936;
      (**(code **)(*piVar2 + 0x1c))(piVar2,0x91b);
    }
    piVar2 = *(int **)(this + 0x10);
  }
  *(undefined4 *)(this + 0xc) = 4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))();
  }
  return 0;
}
