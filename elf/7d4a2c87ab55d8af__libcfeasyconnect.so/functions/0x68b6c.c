// 功能：BaseWidget：初始化 CfmotoRide。
// 名称：initCfmotoRide
// 地址：0x68b6c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initCfmotoRide() */

void __thiscall BaseWidget::initCfmotoRide(BaseWidget *this)

{
  int iVar1;
  CFmoto_Ride *this_00;
  QDebug *pQVar2;
  QPalette *pQVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QPalette aQStack_4c [8];
  QColor aQStack_44 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x54),"2mcucom_signal_CFRide()",
                   this,"1cfmotoRideShow()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  iVar1 = MCUCOMModule::mcucom_get_cfride();
  if ((iVar1 != 0) && ((int)((uint)(byte)this[0x1a1] << 0x1d) < 0)) {
    this_00 = operator_new(0x40);
    CFmoto_Ride::CFmoto_Ride(this_00,(QWidget *)this);
    *(CFmoto_Ride **)(this + 0x74) = this_00;
    QWidget::setParent((QWidget *)this_00);
    pQVar3 = *(QPalette **)(this + 0x74);
    QColor::QColor((QColor *)&local_34,10);
    QColor::setRgb((int)aQStack_44,0,0,0);
    QPalette::QPalette(aQStack_4c,(QColor *)&local_34,aQStack_44);
    QWidget::setPalette(pQVar3);
    QPalette::~QPalette(aQStack_4c);
    QWidget::setAutoFillBackground(SUB41(*(undefined4 *)(this + 0x74),0));
    local_34 = 0xb7;
    uStack_30 = 0x8c;
    local_2c = (char *)0x268;
    local_28 = (char *)0x154;
    QWidget::setGeometry(*(QRect **)(this + 0x74));
    cfmotoRideShow(this);
    local_34 = 1;
    uStack_30 = 0x309;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "void BaseWidget::initCfmotoRide()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x309);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initCfmotoRide");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CF_temp_sTypeInfo_CfgWord.sales_area = 1");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)aQStack_44);
    QString::~QString((QString *)aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
  }
  return;
}
