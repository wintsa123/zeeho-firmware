// 功能：RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP：打印到期时间戳参数；界面可见时调用 updateExpireTimeAndFlag 更新到期时间与标志、setShowType 重算显示类型并刷新界面。
// 名称：slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP
// 地址：0x12d970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int) */

void __thiscall
RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(RideDataInfo *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x582;
  local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_20 = "void RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"value=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
  QDebug::operator<<(pQVar1,0x582);
  QDebug::~QDebug(aQStack_30);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0x584;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "void RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
    QDebug::operator<<(pQVar1,0x584);
    QDebug::~QDebug(aQStack_30);
    CurrentDataInfo::updateExpireTimeAndFlag(param_1);
    setShowType(this);
    QWidget::update();
  }
  return;
}
