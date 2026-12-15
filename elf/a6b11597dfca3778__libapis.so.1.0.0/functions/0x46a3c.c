// 功能：AudioControl：设置 MasterStepVolume。
// 名称：setMasterStepVolume
// 地址：0x46a3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMasterStepVolume(unsigned char) */

void __thiscall AudioControl::setMasterStepVolume(AudioControl *this,uchar param_1)

{
  uchar uVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar4 = (uint)param_1;
  iVar5 = *(int *)(this + 8);
  if (((*(byte *)(iVar5 + 6) == uVar4) || (*(byte *)(iVar5 + 8) < uVar4)) &&
     (*(char *)(iVar5 + 5) != '\0')) {
    local_24 = 1;
    uStack_20 = 0x5a0;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setMasterStepVolume(quint8)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]input volume ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"cur volume");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)*(byte *)(iVar5 + 6));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"StepVolCnt ");
    QDebug::operator<<(pQVar2,(uint)*(byte *)(iVar5 + 8));
    QDebug::~QDebug(aQStack_28);
  }
  else {
    *(undefined1 *)(iVar5 + 5) = 1;
    uVar1 = __aeabi_idiv(uVar4 * 100,*(undefined1 *)(iVar5 + 8));
    iVar3 = setMasterVolume(this,uVar1);
    if (iVar3 == 0) {
      *(uchar *)(iVar5 + 6) = param_1;
    }
  }
  return;
}
