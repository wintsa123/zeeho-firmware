// 功能：SetupDisplayView::decBtnClicked：当前显示参数值减 1（值<1 时忽略）并更新进度条，然后按参数类型与驱动选择调用 DisplayControl 的 setPanel*/setCvbs* 下发亮度/对比度/色调/饱和度并保存设置（内联了 exeDisplaySetting 的分派逻辑）。
// 名称：decBtnClicked
// 地址：0x84c24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::decBtnClicked() */

void __thiscall SetupDisplayView::decBtnClicked(SetupDisplayView *this)

{
  bool bVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QList<SetupDisplayData*> *this_00;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  RefCount *pRStack_50;
  RefCount *pRStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;

  this_00 = (QList<SetupDisplayData*> *)(this + 0x24);
  iVar6 = *(int *)(this + 0x28);
  piVar3 = (int *)QList<SetupDisplayData*>::at(this_00,iVar6);
  iVar4 = *(int *)(*piVar3 + 8);
  if (iVar4 < 1) {
    return;
  }
  *(int *)(*piVar3 + 8) = iVar4 + -1;
  QList<SetupDisplayData*>::at(this_00,iVar6);
  QProgressBar::setValue(*(int *)(*(int *)(this + 0x20) + 0x3c));
  iVar6 = *(int *)(this + 0x28);
  piVar3 = (int *)QList<SetupDisplayData*>::at(this_00,iVar6);
  iVar4 = *(int *)(*piVar3 + 8);
  pRStack_50 = (RefCount *)&QArrayData::shared_null;
  uStack_48 = 1;
  uStack_44 = 0x7e;
  pcStack_40 = "src/extendedview/setupdisplay.cpp";
  pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
  pcStack_38 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar6);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"val:");
  QDebug::operator<<(pQVar2,iVar4);
  QDebug::~QDebug((QDebug *)&pRStack_4c);
  switch(iVar6) {
  case 0:
    if (*(int *)(this + 0x30) == 0) {
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelBrightness);
      DisplayControl::setPanelBrightness(*(int *)(this + 0x2c));
      iVar5 = iVar4 << 1;
    }
    else if (*(int *)(this + 0x30) == 1) {
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsBrightness);
      DisplayControl::setCvbsBrightness(*(int *)(this + 0x2c));
      iVar5 = iVar4 << 1;
    }
    else {
      iVar5 = iVar6;
    }
    uStack_48 = 1;
    uStack_44 = 0x8a;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set brightness %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 1:
    if (*(int *)(this + 0x30) == 0) {
      iVar5 = iVar4 << 1;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelContrast);
      DisplayControl::setPanelContrast(*(int *)(this + 0x2c));
    }
    else if (*(int *)(this + 0x30) == 1) {
      iVar5 = iVar4 << 1;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsContrast);
      DisplayControl::setCvbsContrast(*(int *)(this + 0x2c));
    }
    else {
      iVar5 = 0;
    }
    uStack_48 = 1;
    uStack_44 = 0x96;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Contrast %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 2:
    if (*(int *)(this + 0x30) == 0) {
      iVar5 = iVar4 * 0x1e;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelChromaticity)
      ;
      DisplayControl::setPanelHue(*(int *)(this + 0x2c));
    }
    else if (*(int *)(this + 0x30) == 1) {
      iVar5 = iVar4 * 0x1e;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsChromaticity);
      DisplayControl::setCvbsHue(*(int *)(this + 0x2c));
    }
    else {
      iVar5 = 0;
    }
    uStack_48 = 1;
    uStack_44 = 0xa2;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Hue %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QDebug::operator<<(pQVar2,iVar5);
    break;
  case 3:
    if (*(int *)(this + 0x30) == 0) {
      dVar7 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (dVar7 * 1.99) / 12.0;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupPanelSaturation);
      DisplayControl::setPanelSaturation(dVar7);
    }
    else if (*(int *)(this + 0x30) == 1) {
      dVar7 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (dVar7 * 1.99) / 12.0;
      QString::operator=((QString *)&pRStack_50,(QString *)&SetupStrIdConst::setupCvbsSaturation);
      DisplayControl::setCvbsSaturation(dVar7);
    }
    else {
      dVar7 = 0.0;
    }
    uStack_48 = 1;
    uStack_44 = 0xaf;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Saturation %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar4);
    QTextStream::operator<<(*(QTextStream **)pQVar2,dVar7);
    QDebug::maybeSpace(pQVar2);
    bVar1 = true;
    QDebug::~QDebug((QDebug *)&pRStack_4c);
    iVar5 = 0;
    goto LAB_00084956;
  default:
    uStack_48 = 1;
    uStack_44 = 0xb2;
    pcStack_40 = "src/extendedview/setupdisplay.cpp";
    pcStack_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    pcStack_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    QDebug::operator<<(pQVar2,"[warning]unknown string id!");
    bVar1 = false;
    QDebug::~QDebug((QDebug *)&pRStack_4c);
    dVar7 = 0.0;
    iVar5 = 0;
    goto LAB_00084956;
  }
  dVar7 = 0.0;
  QDebug::~QDebug((QDebug *)&pRStack_4c);
  bVar1 = false;
LAB_00084956:
  if (pRStack_50 != (RefCount *)&QArrayData::shared_null) {
    pRStack_4c = pRStack_50;
    QtPrivate::RefCount::ref(pRStack_50);
    QVariant::QVariant((QVariant *)&uStack_48,iVar4);
    SetupControl::saveItemSetting((QDebug *)&pRStack_4c,(QVariant *)&uStack_48);
    QVariant::~QVariant((QVariant *)&uStack_48);
    QString::~QString((QString *)&pRStack_4c);
    if (bVar1) {
      iVar5 = (int)(longlong)(dVar7 * 100.0);
    }
    saveVendorData(this,iVar6,iVar5);
  }
  QString::~QString((QString *)&pRStack_50);
  return;
}
