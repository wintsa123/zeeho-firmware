// 功能：QFunnyPlayerControl：设置 Media。
// 名称：setMedia
// 地址：0x17824
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setMedia(QMediaContent const&, QIODevice*) */

void QFunnyPlayerControl::setMedia(QMediaContent *param_1,QIODevice *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  QMediaContent *this;
  QMediaContent aQStack_44 [4];
  undefined4 *local_40;
  QUrl aQStack_3c [4];
  undefined4 *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  this = param_1 + 0x20;
  QMediaContent::QMediaContent(aQStack_44,this);
  QMediaContent::operator=(this,(QMediaContent *)param_2);
  local_40 = &QArrayData::shared_null;
  iVar2 = QMediaContent::isNull();
  if (iVar2 == 0) {
    QMediaContent::canonicalUrl();
    QUrl::path((QString *)&local_38,aQStack_3c,0x7f00000);
    puVar1 = local_38;
    local_38 = local_40;
    local_40 = puVar1;
    QString::~QString((QString *)&local_38);
    QUrl::~QUrl(aQStack_3c);
    QMediaContent::canonicalUrl();
    iVar2 = QUrl::isEmpty();
    QUrl::~QUrl((QUrl *)&local_38);
    if (iVar2 == 0) {
      setMediaStatus((QFunnyPlayerControl *)param_1,0);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      QVariant::QVariant((QVariant *)&local_38,(QString *)&local_40);
      QFunnyPlayerSession::manageActList(uVar4,0,(QString *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      iVar2 = QMediaContent::operator!=(this,aQStack_44);
      if (iVar2 != 0) {
        QMediaPlayerControl::mediaChanged(param_1);
      }
      (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      QMediaPlayerControl::positionChanged(CONCAT44(extraout_r1,param_1));
      goto LAB_00017952;
    }
    setMediaStatus((QFunnyPlayerControl *)param_1,1);
    uStack_34 = 0xc2;
    pcVar3 = "D/FPControl %s(%d):media content url is null";
  }
  else {
    setMediaStatus((QFunnyPlayerControl *)param_1,1);
    uStack_34 = 0xb8;
    pcVar3 = "D/FPControl %s(%d):media content is null";
  }
  local_28 = "default";
  local_2c = "virtual void QFunnyPlayerControl::setMedia(const QMediaContent&, QIODevice*)";
  local_30 = "qfunnyplayercontrol.cpp";
  local_38 = (undefined4 *)0x1;
  QMessageLogger::debug((char *)&local_38,pcVar3,"setMedia");
  setState((QFunnyPlayerControl *)param_1,0);
LAB_00017952:
  QString::~QString((QString *)&local_40);
  QMediaContent::~QMediaContent(aQStack_44);
  return;
}
