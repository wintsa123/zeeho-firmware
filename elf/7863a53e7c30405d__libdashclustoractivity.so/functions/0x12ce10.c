// 功能：RideDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS：界面可见时打印信号参数，再调用 CurrentDataInfo::getNoBindFlag() 重新计算未绑定标志并刷新界面。
// 名称：slot_MCUCOM_SIGNAL_APP_BONDING_STATUS
// 地址：0x12ce10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(int) */

void __thiscall RideDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(RideDataInfo *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0x57c;
    local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_18 = "void RideDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_MCUCOM_SIGNAL_APP_BONDING_STATUS");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x57c);
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_28);
    CurrentDataInfo::getNoBindFlag();
    QWidget::update();
  }
  return;
}
