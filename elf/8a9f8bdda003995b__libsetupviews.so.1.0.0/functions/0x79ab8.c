// 功能：SetupEqView：读取 FadeBalanceSetting。
// 名称：readFadeBalanceSetting
// 地址：0x79ab8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::readFadeBalanceSetting(int&, int&) */

void __thiscall SetupEqView::readFadeBalanceSetting(SetupEqView *this,int *param_1,int *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 *local_4c;
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  QVariant::QVariant(aQStack_48,0);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_38,(QVariant *)&SetupStrIdConst::setupAFader,(QString *)aQStack_48);
  iVar1 = QVariant::toInt((bool *)&local_38);
  *param_2 = iVar1;
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant(aQStack_48);
  QVariant::QVariant(aQStack_48,0);
  local_4c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_38,(QVariant *)&SetupStrIdConst::setupABalance,(QString *)aQStack_48)
  ;
  iVar1 = QVariant::toInt((bool *)&local_38);
  *param_1 = iVar1;
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_4c);
  QVariant::~QVariant(aQStack_48);
  local_38 = 1;
  uStack_34 = 0x250;
  local_30 = "src/extendedview/setupeq.cpp";
  local_2c = "void SetupEqView::readFadeBalanceSetting(int&, int&)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"read fade");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*param_2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"balance");
  QDebug::operator<<(pQVar2,*param_1);
  QDebug::~QDebug((QDebug *)aQStack_48);
  return;
}
