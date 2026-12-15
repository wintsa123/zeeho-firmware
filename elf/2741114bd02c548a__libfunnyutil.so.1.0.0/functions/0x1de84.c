// 功能：实现 actMessage：输出日志或调试信息；调用 QFunnyPlayerSession::actMessage、QMessageLogger::debug、s、QMutex::unlock、QVariant::userType，使用字符串 "default"，并访问全局量 LAB_0001e14a，按多分支选择处理路径。
// 名称：actMessage
// 地址：0x1de84
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::actMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant) */

void QFunnyPlayerSession::actMessage
               (QFunnyPlayerSession *param_1,undefined4 param_2,QVariantValueHelper<int> *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  QVariant *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  QString *pQVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QFunnyPlayerSessionPrivate *this;
  int iVar10;
  RefCount *pRVar11;
  undefined8 uVar12;
  int iStack_213c;
  QVariant aQStack_2138 [16];
  RefCount *local_2128 [1056];
  RefCount *local_10a8;
  undefined4 local_10a4;
  char *local_10a0;
  char *local_109c;
  char *local_1098;

  local_1098 = "default";
  local_10a8 = (RefCount *)0x1;
  local_10a4 = 0x478;
  local_10a0 = "qfunnyplayersession.cpp";
  local_109c =
  "void QFunnyPlayerSession::actMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant)";
  uVar5 = param_2;
  QMessageLogger::debug
            ((char *)&local_10a8,"D/FPSession %s(%d):play session actMessage %d","actMessage",0x478,
             param_2);
  this = *(QFunnyPlayerSessionPrivate **)(param_1 + 8);
  *(undefined4 *)(this + 0x18) = 2;
  local_10a8 = (RefCount *)0x1;
  if (this[0x14] == (QFunnyPlayerSessionPrivate)0x0) {
    local_10a4 = 0x480;
    local_10a0 = "qfunnyplayersession.cpp";
    local_109c =
    "void QFunnyPlayerSession::actMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant)";
    local_1098 = "default";
    QMessageLogger::debug
              ((char *)&local_10a8,"D/FPSession %s(%d):recieve signal,ack","actMessage",0x480,uVar5)
    ;
    QMutex::unlock();
    switch(param_2) {
    case 0:
      iVar7 = QVariant::userType();
      if (iVar7 == 10) {
        puVar2 = (undefined4 *)QVariant::constData();
        local_2128[0] = (RefCount *)*puVar2;
        QtPrivate::RefCount::ref(local_2128[0]);
      }
      else {
        local_10a8 = (RefCount *)&QArrayData::shared_null;
        iVar7 = QVariant::convert((int)param_3,(void *)0xa);
        if (iVar7 == 0) {
          local_2128[0] = (RefCount *)&QArrayData::shared_null;
        }
        else {
          local_2128[0] = local_10a8;
          local_10a8 = (RefCount *)&QArrayData::shared_null;
        }
        QString::~QString((QString *)&local_10a8);
      }
      QFunnyPlayerSessionPrivate::setMedia(this,(QString *)local_2128);
      QString::~QString((QString *)local_2128);
      break;
    case 1:
      iVar7 = QVariant::userType();
      if (iVar7 == 0x26) {
        puVar2 = (undefined4 *)QVariant::constData();
        pRVar11 = (RefCount *)*puVar2;
      }
      else {
        iVar7 = QVariant::convert((int)param_3,(void *)0x26);
        if (iVar7 == 0) {
          pRVar11 = (RefCount *)0x0;
        }
        else {
          pRVar11 = local_10a8;
        }
      }
      QFunnyPlayerSessionPrivate::setPlaybackRate(this,(float)pRVar11);
      break;
    case 2:
      iVar7 = QVariant::userType();
      if (iVar7 == 4) {
        QVariant::constData();
        uVar5 = extraout_r1_00;
      }
      else {
        uVar12 = QVariant::convert((int)param_3,(void *)0x4);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
      }
      QFunnyPlayerSessionPrivate::seek(CONCAT44(uVar5,this));
      break;
    case 3:
      QFunnyPlayerSessionPrivate::play(this);
      break;
    case 4:
      QFunnyPlayerSessionPrivate::pause(this);
      break;
    case 6:
      iVar7 = QtPrivate::QVariantValueHelper<int>::metaType(param_3,extraout_r1);
      QFunnyPlayerSessionPrivate::setVolume(this,iVar7);
      break;
    case 7:
      bVar1 = (bool)QtPrivate::QVariantValueHelper<bool>::metaType
                              ((QVariantValueHelper<bool> *)param_3,extraout_r1);
      QFunnyPlayerSessionPrivate::setMuted(this,bVar1);
      break;
    case 8:
      iVar7 = QtPrivate::QVariantValueHelper<int>::metaType(param_3,extraout_r1);
      QFunnyPlayerSessionPrivate::setSubtitleNum(this,iVar7);
      break;
    case 9:
      iVar7 = QtPrivate::QVariantValueHelper<int>::metaType(param_3,extraout_r1);
      QFunnyPlayerSessionPrivate::setAudioStream(this,iVar7);
      break;
    case 0xb:
      bVar1 = (bool)QtPrivate::QVariantValueHelper<bool>::metaType
                              ((QVariantValueHelper<bool> *)param_3,extraout_r1);
      QFunnyPlayerSessionPrivate::setSubtitleOnOff(this,bVar1);
      break;
    case 0xc:
      pvVar3 = (void *)QMetaTypeId<QMediaPlayer::ResumeData>::qt_metatype_id();
      pvVar4 = (void *)QVariant::userType();
      if (pvVar3 == pvVar4) {
        pQVar6 = (QString *)QVariant::constData();
LAB_0001e14a:
        memcpy((ResumeData *)local_2128,pQVar6,0x1080);
      }
      else {
        iVar7 = QVariant::convert((int)param_3,pvVar3);
        if (iVar7 != 0) {
          pQVar6 = (QString *)&local_10a8;
          goto LAB_0001e14a;
        }
        memset((ResumeData *)local_2128,0,0x1080);
      }
      QFunnyPlayerSessionPrivate::setResumeData(this,(ResumeData *)local_2128);
    }
  }
  else {
    local_10a4 = 0x47c;
    local_10a0 = "qfunnyplayersession.cpp";
    local_109c =
    "void QFunnyPlayerSession::actMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant)";
    local_1098 = "default";
    QMessageLogger::debug
              ((char *)&local_10a8,"D/FPSession %s(%d):recieve signal,ack","actMessage",0x47c,uVar5)
    ;
    QMutex::unlock();
  }
  local_10a8 = (RefCount *)0x1;
  local_10a4 = 0x4d7;
  local_10a0 = "qfunnyplayersession.cpp";
  local_109c =
  "void QFunnyPlayerSession::actMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant)";
  local_1098 = "default";
  QMessageLogger::debug
            ((char *)&local_10a8,"D/FPSession %s(%d):handle mesage done  %d check list","actMessage"
             ,0x4d7,param_2);
  QFunnyPlayerSessionPrivate::listLock(this,0x4d8);
  if (*(int *)(**(int **)(param_1 + 0xc) + 0xc) == *(int *)(**(int **)(param_1 + 0xc) + 8)) {
    *(undefined4 *)(this + 0x18) = 0;
    QFunnyPlayerSessionPrivate::listUnlock(this,0x4e4);
    return;
  }
  QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::begin();
  QMap<QFunnyPlayerSession::MessageId,QVariant>::QMap
            ((QMap<QFunnyPlayerSession::MessageId,QVariant> *)&iStack_213c,*(QMap **)local_10a8);
  if (*(int *)(iStack_213c + 0xc) == 0) {
    iVar7 = iStack_213c + 8;
  }
  else {
    iVar7 = *(int *)(iStack_213c + 0x14);
  }
  iVar10 = *(int *)(iVar7 + 0xc);
  iVar7 = 0;
  local_10a8 = (RefCount *)0x0;
  local_10a0 = (char *)0x80000000;
  iVar8 = *(int *)(iStack_213c + 0xc);
  if (*(int *)(iStack_213c + 0xc) != 0) {
    do {
      if (*(int *)(iVar8 + 0xc) < iVar10) {
        iVar9 = *(int *)(iVar8 + 8);
      }
      else {
        iVar9 = *(int *)(iVar8 + 4);
        iVar7 = iVar8;
      }
      iVar8 = iVar9;
    } while (iVar9 != 0);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) <= iVar10)) {
      pQVar6 = (QString *)(iVar7 + 0x10);
      goto LAB_0001e19e;
    }
  }
  pQVar6 = (QString *)&local_10a8;
LAB_0001e19e:
  QVariant::QVariant(aQStack_2138,(QVariant *)pQVar6);
  QVariant::~QVariant((QVariant *)&local_10a8);
  QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::removeFirst();
  *(undefined4 *)(this + 0x18) = 0;
  QFunnyPlayerSessionPrivate::listUnlock(this,0x4df);
  QVariant::QVariant((QVariant *)local_2128,aQStack_2138);
  QVariant::QVariant((QVariant *)&local_10a8,0);
  playSessionMessage(param_1,iVar10,(QVariant *)local_2128,(QString *)&local_10a8);
  QVariant::~QVariant((QVariant *)&local_10a8);
  QVariant::~QVariant((QVariant *)local_2128);
  QVariant::~QVariant(aQStack_2138);
  QMap<QFunnyPlayerSession::MessageId,QVariant>::~QMap
            ((QMap<QFunnyPlayerSession::MessageId,QVariant> *)&iStack_213c);
  return;
}
