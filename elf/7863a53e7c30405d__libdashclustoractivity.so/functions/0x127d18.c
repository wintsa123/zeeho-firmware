// 功能：CurrentDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS：打印 APP 绑定状态参数 value 的调试日志；页面可见时调用 getNoBindFlag 重新查询并按需 update 刷新。
// 名称：slot_MCUCOM_SIGNAL_APP_BONDING_STATUS
// 地址：0x127d18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(int) */

void __thiscall
CurrentDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(CurrentDataInfo *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xdf;
  local_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_18 = "void CurrentDataInfo::slot_MCUCOM_SIGNAL_APP_BONDING_STATUS(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"value=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_APP_BONDING_STATUS");
  QDebug::operator<<(pQVar1,0xdf);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if (iVar2 != 0) {
    getNoBindFlag();
    QWidget::update();
  }
  return;
}
