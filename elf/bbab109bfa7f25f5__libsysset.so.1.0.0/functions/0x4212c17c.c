// 功能：DataSaveControl：读取 HomeData。
// 名称：readHomeData
// 地址：0x4212c17c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataSaveControl::readHomeData(QString) */

QString * DataSaveControl::readHomeData(QString *param_1)

{
  QString aQStack_34 [4];
  QVariant aQStack_30 [8];
  undefined4 local_28 [2];
  undefined4 local_20;

  QString::QString(aQStack_34,"Sunplus");
  QString::QString((QString *)local_28,"HomeInfo");
  QSettings::QSettings((QSettings *)aQStack_30,1,0,aQStack_34,(QString *)local_28,0);
  QString::~QString((QString *)local_28);
  QString::~QString(aQStack_34);
  local_20 = 0x80000000;
  local_28[0] = 0;
  QSettings::value(param_1,aQStack_30);
  QVariant::~QVariant((QVariant *)local_28);
  QSettings::~QSettings((QSettings *)aQStack_30);
  return param_1;
}
