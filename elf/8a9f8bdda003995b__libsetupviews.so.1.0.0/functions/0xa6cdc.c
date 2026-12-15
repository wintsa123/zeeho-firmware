// 功能：SetupBongiovi 合并槽/信号分发（编译器内联副本）：处理返回（exitSig+deleteLater 或刷新两个模型标签/控件并清状态位）、pressOutput/clickOutput 变色、clickDspBtn/dspStateChange（setDpsState+exeDpsSetting）、clickedItem、stereoChange、updateLabel/volumeChange（AudioControl::setDpsUserGain+保存设置）等。
// 名称：FUN_000a6cdc
// 地址：0xa6cdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6cdc(SetupBongiovi *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  SetupBongioviModel *this;
  QDebug *pQVar3;
  int iVar4;
  QString *pQVar5;
  QColor *pQVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 uStack_30;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  switch(param_2) {
  case 0:
    SetupBongiovi::exitSig(param_1);
    return;
  case 1:
    if (((byte)param_1[0x2c] & 1) == 0) {
      SetupBongiovi::exitSig(param_1);
      QObject::deleteLater();
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x2fb;
      pcStack_1c = "src/extendedview/setupaudioset.cpp";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
      QDebug::operator<<(pQVar3,"exit bongiovi.");
      QDebug::~QDebug((QDebug *)&uStack_28);
    }
    else {
      pQVar5 = *(QString **)(*(int *)(param_1 + 0x20) + 0x80);
      SetupBongioviModel::getLightStr();
      QLabel::setText(pQVar5);
      QString::~QString((QString *)&pcStack_24);
      pQVar5 = *(QString **)(*(int *)(param_1 + 0x20) + 0xa8);
      SetupBongioviModel::getLightStr();
      QLabel::setText(pQVar5);
      QString::~QString((QString *)&pcStack_24);
      QWidget::hide();
      QWidget::show();
      QWidget::hide();
      param_1[0x2c] = (SetupBongiovi)((byte)param_1[0x2c] & 0xfe);
    }
    break;
  case 2:
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x301;
    pcStack_1c = "src/extendedview/setupaudioset.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    QDebug::operator<<(pQVar3,"press out put");
    QDebug::~QDebug((QDebug *)&uStack_28);
    pQVar6 = *(QColor **)(*(int *)(param_1 + 0x20) + 0x70);
    uStack_30 = 0xff;
    QColor::setRgb((int)&pcStack_24,100,100,100);
    SpMaskBackground::setPainterColor(pQVar6);
    return;
  case 3:
    pQVar6 = *(QColor **)(*(int *)(param_1 + 0x20) + 0x70);
    QColor::setRgb((int)&uStack_28,0,0,0);
    SpMaskBackground::setPainterColor(pQVar6);
    ppuStack_2c = &SetupBongiovi::staticMetaObject;
    QMetaObject::tr((char *)&uStack_28,(char *)&SetupBongiovi::staticMetaObject,0xb1773);
    SetupBongiovi::showOption(param_1,(QString *)&uStack_28);
    QString::~QString((QString *)&uStack_28);
    return;
  case 4:
    pQVar6 = *(QColor **)(*(int *)(param_1 + 0x20) + 0x98);
    uStack_28 = 0xff;
    QColor::setRgb((int)&pcStack_20,100,100,100);
    SpMaskBackground::setPainterColor(pQVar6);
    return;
  case 5:
    pQVar6 = *(QColor **)(*(int *)(param_1 + 0x20) + 0x98);
    QColor::setRgb((int)&uStack_28,0,0,0);
    SpMaskBackground::setPainterColor(pQVar6);
    ppuStack_2c = &SetupBongiovi::staticMetaObject;
    QMetaObject::tr((char *)&uStack_28,(char *)&SetupBongiovi::staticMetaObject,0xb17b4);
    SetupBongiovi::showOption(param_1,(QString *)&uStack_28);
    QString::~QString((QString *)&uStack_28);
    return;
  case 6:
    bVar1 = (bool)SpLockButton::isDown();
    SetupBongiovi::setDpsState(param_1,bVar1,true);
    SetupBongiovi::exeDpsSetting(param_1,bVar1);
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x31e;
    pcStack_1c = "src/extendedview/setupaudioset.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"clickDspBtn");
    QDebug::operator<<(pQVar3,bVar1);
    QDebug::~QDebug((QDebug *)&uStack_28);
    return;
  case 7:
    bVar1 = (bool)QAbstractButton::isChecked();
    SetupBongiovi::setDpsState(param_1,bVar1,false);
    SetupBongiovi::exeDpsSetting(param_1,bVar1);
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x327;
    pcStack_1c = "src/extendedview/setupaudioset.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"dspStateChange");
    QDebug::operator<<(pQVar3,bVar1);
    QDebug::~QDebug((QDebug *)&uStack_28);
    return;
  case 8:
    bVar1 = (bool)QAbstractButton::isChecked();
    SetupBongiovi::setStereoState(param_1,bVar1);
    SetupBongiovi::exeStereoSetting(param_1,bVar1);
    pcStack_24 = (char *)0x1;
    pcStack_20 = (char *)0x330;
    pcStack_1c = "src/extendedview/setupaudioset.cpp";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"stereoChange");
    QDebug::operator<<(pQVar3,bVar1);
    QDebug::~QDebug((QDebug *)&uStack_28);
    return;
  case 9:
    if (*(int *)(param_1 + 0x30) != **(int **)(param_3 + 4)) {
      *(int *)(param_1 + 0x30) = **(int **)(param_3 + 4);
      SetupBongiovi::updateLabel((int)param_1);
      fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x30),
                                         (byte)(in_fpscr >> 0x16) & 3);
      AudioControl::setDpsUserGain(fVar7);
      QVariant::QVariant((QVariant *)&pcStack_20,*(int *)(param_1 + 0x30));
      pcStack_24 = (char *)&QArrayData::shared_null;
      ppuStack_2c = (undefined **)&SetupStrIdConst::setupDpsUserGain;
      DataSaveControl::saveSettingData
                ((QString *)&SetupStrIdConst::setupDpsUserGain,(QVariant *)&pcStack_20,
                 (QString *)&pcStack_24);
      QString::~QString((QString *)&pcStack_24);
      QVariant::~QVariant((QVariant *)&pcStack_20);
    }
    return;
  case 10:
    iVar4 = **(int **)(param_3 + 4);
    QLabel::text();
    QMetaObject::tr((char *)&ppuStack_2c,(char *)&SetupBongiovi::staticMetaObject,0xb1773);
    iVar2 = operator==((QString *)&uStack_30,(QString *)&ppuStack_2c);
    QString::~QString((QString *)&ppuStack_2c);
    QString::~QString((QString *)&uStack_30);
    if (iVar2 == 0) {
      this = *(SetupBongioviModel **)(param_1 + 0x3c);
    }
    else {
      this = *(SetupBongioviModel **)(param_1 + 0x38);
    }
    SetupBongioviModel::setLightIndex(this,iVar4);
    ppuStack_2c = (undefined **)0x1;
    uStack_28 = 0x360;
    pcStack_24 = "src/extendedview/setupaudioset.cpp";
    pcStack_20 = "void SetupBongiovi::clickedItem(int)";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"clickedItem");
    QDebug::operator<<(pQVar3,iVar4);
    QDebug::~QDebug((QDebug *)&uStack_30);
    return;
  case 0xb:
    SetupBongiovi::updateLabel((int)param_1);
    return;
  default:
    return;
  }
  return;
}
