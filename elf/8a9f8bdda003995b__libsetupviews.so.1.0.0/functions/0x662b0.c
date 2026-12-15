// 功能：SetupControl：保存 ItemSetting。
// 名称：saveItemSetting
// 地址：0x662b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::saveItemSetting(QString, QVariant) */

undefined4 SetupControl::saveItemSetting(QString *param_1,QVariant *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = &QArrayData::shared_null;
  DataSaveControl::saveSettingData(param_1,param_2,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x84;
  local_24 = "src/setupcore/setupcontrol.cpp";
  local_20 = "static int SetupControl::saveItemSetting(QString, QVariant)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"save SETTING:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  piVar2 = (int *)QDebug::operator<<(pQVar1,":");
  local_34 = *piVar2;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<(aQStack_30,(QDebug *)&local_34,param_2);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  return 0;
}
