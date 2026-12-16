// 功能：QFunnyPlayerSessionPrivate：设置 SubtitleNum。
// 名称：setSubtitleNum
// 地址：0x1dbcc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setSubtitleNum(int) */

void __thiscall
QFunnyPlayerSessionPrivate::setSubtitleNum(QFunnyPlayerSessionPrivate *this,int param_1)

{
  QDebug *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QVariant *pQVar5;
  QFunnyPlayerSession *this_01;
  QDebug aQStack_6c [4];
  int local_68;
  QDebug aQStack_64 [4];
  undefined4 local_60 [2];
  undefined4 local_58;
  QDebug aQStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_34 = "void QFunnyPlayerSessionPrivate::setSubtitleNum(int)";
  local_30 = "default";
  local_40 = 1;
  local_3c = 0x27d;
  local_38 = "qfunnyplayersession.cpp";
  QMessageLogger::debug((char *)&local_40,"V/FPSession %s(%d) called","setSubtitleNum");
  local_3c = 0x280;
  local_38 = "qfunnyplayersession.cpp";
  this_01 = *(QFunnyPlayerSession **)this;
  local_40 = 1;
  local_34 = "void QFunnyPlayerSessionPrivate::setSubtitleNum(int)";
  local_30 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_50,"mCurSubtitleNum:");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_50);
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 == (int *)0x0) {
    local_38 = "qfunnyplayersession.cpp";
    local_40 = 1;
    local_34 = "void QFunnyPlayerSessionPrivate::setSubtitleNum(int)";
    local_3c = 0x283;
    local_30 = "default";
    QMessageLogger::debug
              ((char *)&local_40,"D/FPSession %s(%d):mFilePlayer is null","setSubtitleNum");
    return;
  }
  if (*(int *)(this + 0x4c) == 0) {
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,3,param_1);
  if (iVar2 != 0) {
    local_40 = 1;
    local_3c = 0x28c;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "void QFunnyPlayerSessionPrivate::setSubtitleNum(int)";
    local_30 = "default";
    QMessageLogger::debug
              ((char *)&local_40,"E/FPSession %s(%d):PE_FILE_ChangeSupicStream error %d",
               "setSubtitleNum",0x28c,iVar2);
    return;
  }
  *(int *)(this + 0x58) = param_1;
  QVariant::QVariant((QVariant *)&local_40,param_1);
  QFunnyPlayerSession::metaDataChanged
            (this_01,(QString *)&QMediaMetaData::SubtitleId,(QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  QFunnyMetaDataSession::updateSubtitleMetadata
            (*(PlayerMetaData **)(this + 0x20),(int)(this + 0x30),param_1);
  iVar2 = *(int *)(this + 0x4c);
  *(QFunnyPlayerSessionPrivate *)(iVar2 + 8) = this[0x5c];
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(this + 0x58);
  QFunnyMetaDataSession::fillMetadataMap
            (*(undefined4 *)(this + 0x20),(QMap *)(this + 0x50),*(undefined4 *)(this + 0x30),
             *(undefined4 *)(this + 0x34),*(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0x3c),
             *(undefined4 *)(this + 0x40),*(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x48),
             *(undefined4 *)(this + 0x4c));
  local_40 = 1;
  local_3c = 0x297;
  local_38 = "qfunnyplayersession.cpp";
  local_34 = "void QFunnyPlayerSessionPrivate::setSubtitleNum(int)";
  local_30 = "default";
  QMessageLogger::debug();
  piVar1 = (int *)QDebug::operator<<(aQStack_6c,"setsubtitlenum ");
  local_68 = *piVar1;
  local_60[0] = 0;
  *(int *)(local_68 + 0xc) = *(int *)(local_68 + 0xc) + 1;
  local_58 = 0x80000000;
  if (*(int *)(*(int *)(this + 0x50) + 0xc) != 0) {
    iVar2 = 0;
    iVar4 = *(int *)(*(int *)(this + 0x50) + 0xc);
    do {
      iVar3 = operator<((QString *)(iVar4 + 0xc),(QString *)&QMediaMetaData::SubtitleId);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar4 + 4);
        iVar2 = iVar4;
      }
      else {
        iVar3 = *(int *)(iVar4 + 8);
      }
      iVar4 = iVar3;
    } while (iVar3 != 0);
    if ((iVar2 != 0) &&
       (iVar4 = operator<((QString *)&QMediaMetaData::SubtitleId,(QString *)(iVar2 + 0xc)),
       iVar4 == 0)) {
      pQVar5 = (QVariant *)(iVar2 + 0x10);
      goto LAB_0001dd70;
    }
  }
  pQVar5 = (QVariant *)local_60;
LAB_0001dd70:
  QVariant::QVariant((QVariant *)aQStack_50,pQVar5);
  operator<<(aQStack_64,(QDebug *)&local_68,aQStack_50);
  QDebug::~QDebug(aQStack_64);
  QVariant::~QVariant((QVariant *)aQStack_50);
  QVariant::~QVariant((QVariant *)local_60);
  QDebug::~QDebug((QDebug *)&local_68);
  QDebug::~QDebug(aQStack_6c);
  QMap<QString,QVariant>::QMap((QMap<QString,QVariant> *)&local_40,(QMap *)(this + 0x50));
  QFunnyPlayerSession::metadataChanged(this_01,(QVariant *)&local_40);
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_40);
  return;
}
