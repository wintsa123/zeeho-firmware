// 功能：SetupDisplayView::exeDisplaySetting：按参数类型（0亮度/1对比度/2色调/3饱和度）并根据 driver 字段选择面板或 CVBS 通道，调用 DisplayControl 对应 setPanel*/setCvbs* 接口写入值（值×2），保存设置项与 vendor 数据；未知类型打印警告。
// 名称：exeDisplaySetting
// 地址：0x84708
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::exeDisplaySetting(int, int) */

void __thiscall SetupDisplayView::exeDisplaySetting(SetupDisplayView *this,int param_1,int param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  RefCount *local_50;
  RefCount *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_50 = (RefCount *)&QArrayData::shared_null;
  local_48 = 1;
  uStack_44 = 0x7e;
  local_40 = "src/extendedview/setupdisplay.cpp";
  local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"val:");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug((QDebug *)&local_4c);
  switch(param_1) {
  case 0:
    if (*(int *)(this + 0x30) == 0) {
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupPanelBrightness);
      DisplayControl::setPanelBrightness(*(int *)(this + 0x2c));
      iVar3 = param_2 << 1;
    }
    else if (*(int *)(this + 0x30) == 1) {
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupCvbsBrightness);
      DisplayControl::setCvbsBrightness(*(int *)(this + 0x2c));
      iVar3 = param_2 << 1;
    }
    else {
      iVar3 = param_1;
    }
    local_48 = 1;
    uStack_44 = 0x8a;
    local_40 = "src/extendedview/setupdisplay.cpp";
    local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set brightness %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,iVar3);
    break;
  case 1:
    if (*(int *)(this + 0x30) == 0) {
      iVar3 = param_2 << 1;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupPanelContrast);
      DisplayControl::setPanelContrast(*(int *)(this + 0x2c));
    }
    else if (*(int *)(this + 0x30) == 1) {
      iVar3 = param_2 << 1;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupCvbsContrast);
      DisplayControl::setCvbsContrast(*(int *)(this + 0x2c));
    }
    else {
      iVar3 = 0;
    }
    local_48 = 1;
    uStack_44 = 0x96;
    local_40 = "src/extendedview/setupdisplay.cpp";
    local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Contrast %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,iVar3);
    break;
  case 2:
    if (*(int *)(this + 0x30) == 0) {
      iVar3 = param_2 * 0x1e;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupPanelChromaticity);
      DisplayControl::setPanelHue(*(int *)(this + 0x2c));
    }
    else if (*(int *)(this + 0x30) == 1) {
      iVar3 = param_2 * 0x1e;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupCvbsChromaticity);
      DisplayControl::setCvbsHue(*(int *)(this + 0x2c));
    }
    else {
      iVar3 = 0;
    }
    local_48 = 1;
    uStack_44 = 0xa2;
    local_40 = "src/extendedview/setupdisplay.cpp";
    local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Hue %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,iVar3);
    break;
  case 3:
    if (*(int *)(this + 0x30) == 0) {
      dVar4 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (dVar4 * 1.99) / 12.0;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupPanelSaturation);
      DisplayControl::setPanelSaturation(dVar4);
    }
    else if (*(int *)(this + 0x30) == 1) {
      dVar4 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (dVar4 * 1.99) / 12.0;
      QString::operator=((QString *)&local_50,(QString *)&SetupStrIdConst::setupCvbsSaturation);
      DisplayControl::setCvbsSaturation(dVar4);
    }
    else {
      dVar4 = 0.0;
    }
    local_48 = 1;
    uStack_44 = 0xaf;
    local_40 = "src/extendedview/setupdisplay.cpp";
    local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Saturation %d driver:%d");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QTextStream::operator<<(*(QTextStream **)pQVar2,dVar4);
    QDebug::maybeSpace(pQVar2);
    bVar1 = true;
    QDebug::~QDebug((QDebug *)&local_4c);
    iVar3 = 0;
    goto LAB_00084956;
  default:
    local_48 = 1;
    uStack_44 = 0xb2;
    local_40 = "src/extendedview/setupdisplay.cpp";
    local_3c = "void SetupDisplayView::exeDisplaySetting(int, int)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    QDebug::operator<<(pQVar2,"[warning]unknown string id!");
    bVar1 = false;
    QDebug::~QDebug((QDebug *)&local_4c);
    dVar4 = 0.0;
    iVar3 = 0;
    goto LAB_00084956;
  }
  dVar4 = 0.0;
  QDebug::~QDebug((QDebug *)&local_4c);
  bVar1 = false;
LAB_00084956:
  if (local_50 != (RefCount *)&QArrayData::shared_null) {
    local_4c = local_50;
    QtPrivate::RefCount::ref(local_50);
    QVariant::QVariant((QVariant *)&local_48,param_2);
    SetupControl::saveItemSetting((QDebug *)&local_4c,(QVariant *)&local_48);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)&local_4c);
    if (bVar1) {
      iVar3 = (int)(longlong)(dVar4 * 100.0);
    }
    saveVendorData(this,param_1,iVar3);
  }
  QString::~QString((QString *)&local_50);
  return;
}
