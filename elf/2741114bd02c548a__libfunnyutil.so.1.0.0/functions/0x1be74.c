// 功能：QFunnyPlayerSessionPrivate：设置 SubtitleOnOff。
// 名称：setSubtitleOnOff
// 地址：0x1be74
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setSubtitleOnOff(bool) */

void __thiscall
QFunnyPlayerSessionPrivate::setSubtitleOnOff(QFunnyPlayerSessionPrivate *this,bool param_1)

{
  int *piVar1;
  int iVar2;
  QFunnyPlayerSession *pQVar3;
  QFunnyPlayerSessionPrivate local_41 [5];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2d0;
  local_34 = "qfunnyplayersession.cpp";
  local_30 = "void QFunnyPlayerSessionPrivate::setSubtitleOnOff(bool)";
  local_2c = "default";
  local_41[0] = (QFunnyPlayerSessionPrivate)param_1;
  QMessageLogger::debug((char *)&local_3c,"V/FPSession %s(%d) called","setSubtitleOnOff");
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 == (int *)0x0) {
    local_3c = 1;
    uStack_38 = 0x2d2;
    local_34 = "qfunnyplayersession.cpp";
    local_30 = "void QFunnyPlayerSessionPrivate::setSubtitleOnOff(bool)";
    local_2c = "default";
    QMessageLogger::debug
              ((char *)&local_3c,"D/FPSession %s(%d):mFilePlayer is null","setSubtitleOnOff");
  }
  else {
    pQVar3 = *(QFunnyPlayerSession **)this;
    iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,"mPlayer","set-subtitle-onoff",local_41,1);
    if (iVar2 == 0) {
      this[0x5c] = local_41[0];
      *(QFunnyPlayerSessionPrivate *)(*(int *)(this + 0x4c) + 8) = local_41[0];
      QFunnyMetaDataSession::fillMetadataMap
                (*(undefined4 *)(this + 0x20),(QMap *)(this + 0x50),*(undefined4 *)(this + 0x30),
                 *(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),
                 *(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),
                 *(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x48),
                 *(undefined4 *)(this + 0x4c));
      QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_3c,(QMap *)(this + 0x50));
      QFunnyPlayerSession::metadataChanged(pQVar3,(QMap<QString,QVariant> *)&local_3c);
      QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_3c);
      local_3c = 1;
      uStack_38 = 0x2e5;
      local_34 = "qfunnyplayersession.cpp";
      local_30 = "void QFunnyPlayerSessionPrivate::setSubtitleOnOff(bool)";
      local_2c = "default";
      QMessageLogger::debug
                ((char *)&local_3c,"D/FPSession %s(%d):setSubtitleOnOff isOn: %d dPERet!(%d)",
                 "setSubtitleOnOff",0x2e5,(uint)(byte)local_41[0],0);
    }
    else {
      local_3c = 1;
      uStack_38 = 0x2dc;
      local_34 = "qfunnyplayersession.cpp";
      local_30 = "void QFunnyPlayerSessionPrivate::setSubtitleOnOff(bool)";
      local_2c = "default";
      QMessageLogger::debug
                ((char *)&local_3c,"E/FPSession %s(%d):setSubtitleOnOff isOn: %d failed!!",
                 "setSubtitleOnOff",0x2dc,(uint)(byte)local_41[0]);
    }
  }
  return;
}
