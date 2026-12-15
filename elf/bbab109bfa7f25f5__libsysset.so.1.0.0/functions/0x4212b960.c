// 功能：DataSaveControl：读取 ResumeData。
// 名称：readResumeData
// 地址：0x4212b960
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::readResumeData(QString, QString) */

QString * DataSaveControl::readResumeData(QString *param_1)

{
  QString aQStack_3c [4];
  QString aQStack_38 [8];
  undefined4 local_30 [2];
  undefined4 local_28;

  QString::QString(aQStack_3c,"Sunplus");
  QString::QString((QString *)local_30,"ResumeInfo");
  QSettings::QSettings((QSettings *)aQStack_38,1,0,aQStack_3c,(QString *)local_30,0);
  QString::~QString((QString *)local_30);
  QString::~QString(aQStack_3c);
  QSettings::beginGroup(aQStack_38);
  local_28 = 0x80000000;
  local_30[0] = 0;
  QSettings::value(param_1,(QVariant *)aQStack_38);
  QVariant::~QVariant((QVariant *)local_30);
  QSettings::~QSettings((QSettings *)aQStack_38);
  return param_1;
}
