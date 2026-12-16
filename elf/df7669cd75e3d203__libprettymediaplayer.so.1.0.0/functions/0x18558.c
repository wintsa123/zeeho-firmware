// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QFunnyPlayerServicePlugin::create、QMessageLogger::debug、s、QtPrivate::RefCount::ref、QString::toLocal8Bit_helper，使用字符串 "virtual QMediaService* QFunnyPlayerServicePlu…"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x18558
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::create(QString const&) */

QFunnyPlayerService * __thiscall
QFunnyPlayerServicePlugin::create(QFunnyPlayerServicePlugin *this,QString *param_1)

{
  int iVar1;
  QFunnyPlayerService *pQVar2;
  RefCount *local_3c;
  int local_38;
  RefCount *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_28 = "virtual QMediaService* QFunnyPlayerServicePlugin::create(const QString&)";
  local_34 = (RefCount *)0x1;
  local_30 = (char *)0x1b;
  local_2c = "qfunnyplayerserviceplugin.cpp";
  local_24 = "default";
  QMessageLogger::debug
            ((char *)&local_34,"D%s(%d):FunnyPlayer version num:%s","create",0x1b,"1.1.1603");
  local_30 = (char *)0x1c;
  local_2c = "qfunnyplayerserviceplugin.cpp";
  local_28 = "virtual QMediaService* QFunnyPlayerServicePlugin::create(const QString&)";
  local_24 = "default";
  local_34 = (RefCount *)0x1;
  QMessageLogger::debug
            ((char *)&local_34,"D%s(%d):FunnyPlayer version info:%s","create",0x1c,
             "buildtimer:2023/07/11-15:52:12,commitid:68f650a3d1bb38377ec04a9a3ad55c5759dd8cab");
  local_3c = *(RefCount **)param_1;
  local_28 = "virtual QMediaService* QFunnyPlayerServicePlugin::create(const QString&)";
  local_24 = "default";
  local_30 = (char *)0x1f;
  local_2c = "qfunnyplayerserviceplugin.cpp";
  local_34 = (RefCount *)0x1;
  QtPrivate::RefCount::ref(local_3c);
  QString::toLocal8Bit_helper((QChar *)&local_38,(int)(local_3c + *(int *)(local_3c + 0xc)));
  QMessageLogger::debug
            ((char *)&local_34,"D/FPPlugin %s(%d):creat key:%s","create",0x1f,
             local_38 + *(int *)(local_38 + 0xc));
  QByteArray::~QByteArray((QByteArray *)&local_38);
  QString::~QString((QString *)&local_3c);
  local_3c = (RefCount *)QString::fromLatin1_helper("org.qt-project.qt.mediaplayer",0x1d);
  local_38 = QString::fromLatin1_helper("QMediaServiceProviderHint::OnlyMetaData",0x27);
  local_34 = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  QString::append((QString *)&local_34);
  iVar1 = operator==(param_1,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  QString::~QString((QString *)&local_38);
  QString::~QString((QString *)&local_3c);
  if (iVar1 == 0) {
    local_34 = (RefCount *)0x1d;
    local_30 = "org.qt-project.qt.mediaplayer";
    iVar1 = QString::operator==(param_1,0x1d,"org.qt-project.qt.mediaplayer");
    pQVar2 = (QFunnyPlayerService *)0x0;
    if (iVar1 != 0) {
      pQVar2 = operator_new(0x20);
      QFunnyPlayerService::QFunnyPlayerService(pQVar2,0,0);
    }
  }
  else {
    pQVar2 = operator_new(0x20);
    QFunnyPlayerService::QFunnyPlayerService(pQVar2,8,0);
  }
  return pQVar2;
}
