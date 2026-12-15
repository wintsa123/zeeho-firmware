// 功能：调用 QFunnyPlayerSession::mediaMessageChanged 处理状态变化。
// 名称：navQueueCallBack
// 地址：0x1b518
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::navQueueCallBack(QFunnyPlayerSession::RespondId, QVariant) */

void __thiscall
QFunnyPlayerSessionPrivate::navQueueCallBack
          (QFunnyPlayerSessionPrivate *this,undefined4 param_2,bool *param_3)

{
  double dVar1;
  QFunnyPlayerSessionPrivate QVar2;
  int iVar3;
  QFunnyPlayerSession *this_00;
  undefined8 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  this_00 = *(QFunnyPlayerSession **)this;
  switch(param_2) {
  case 1:
    iVar3 = QVariant::toInt(param_3);
    if (iVar3 < 0) {
      return;
    }
    QVariant::QVariant((QVariant *)&local_28,iVar3);
    QFunnyPlayerSession::mediaMessageChanged(this_00,0,(QVariant *)&local_28);
    goto LAB_0001b654;
  case 2:
    QFunnyPlayerSession::playbackComplete(this_00);
    break;
  case 3:
    iVar3 = QVariant::toInt(param_3);
    *(int *)(this + 0x38) = iVar3;
    *(int *)(this + 0x3c) = iVar3 >> 0x1f;
    QFunnyPlayerSession::durationChanged((ulonglong)CONCAT14(1,this_00));
    break;
  case 4:
    uVar4 = QVariant::toInt(param_3);
    if (-1 < (int)uVar4) {
      QFunnyPlayerSession::positionChanged(CONCAT44((int)((ulonglong)uVar4 >> 0x20),this_00));
    }
    break;
  case 5:
    QVar2 = (QFunnyPlayerSessionPrivate)QVariant::toBool();
    this[0x40] = QVar2;
    QFunnyPlayerSession::seekableChanged(SUB41(this_00,0));
    break;
  case 6:
    iVar3 = QVariant::toUInt(param_3);
    if (iVar3 == 5) {
      setState(this,5);
    }
    break;
  case 7:
    dVar1 = (double)QVariant::toDouble(param_3);
    QFunnyPlayerSession::playbackRateChanged(this_00,(float)dVar1);
    break;
  case 8:
    iVar3 = QVariant::toInt(param_3);
    if (iVar3 - 1U < 0x91a) {
      if (iVar3 != 0x807) {
        if (iVar3 == 0x903) {
          QSemaphore::release((int)(this + 0x60));
        }
        QString::QString((QString *)&local_28,"file format not support");
        QFunnyPlayerSession::error((int)this_00,(QString *)0x2);
        QString::~QString((QString *)&local_28);
        return;
      }
    }
    else if (1 < iVar3 - 0x91cU) {
      if (iVar3 == 0x91b) {
        QFunnyPlayerSession::isVideoAvailable(this_00);
        QFunnyPlayerSession::videoAvailableChanged(SUB41(this_00,0));
        return;
      }
      if (iVar3 == 0x91e) {
        QSemaphore::release((int)(this + 0x60));
        return;
      }
      local_28 = 1;
      uStack_24 = 0x39b;
      local_20 = "qfunnyplayersession.cpp";
      local_1c =
      "void QFunnyPlayerSessionPrivate::navQueueCallBack(QFunnyPlayerSession::RespondId, QVariant)";
      local_18 = "default";
      QMessageLogger::debug
                ((char *)&local_28,"E/FPSession %s(%d):error no:%d","navQueueCallBack",0x39b,iVar3);
      return;
    }
    QVariant::QVariant((QVariant *)&local_28,iVar3);
    QFunnyPlayerSession::mediaMessageChanged(this_00,1,(QVariant *)&local_28);
LAB_0001b654:
    QVariant::~QVariant((QVariant *)&local_28);
  }
  return;
}
