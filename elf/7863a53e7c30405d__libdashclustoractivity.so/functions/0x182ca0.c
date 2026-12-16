// 功能：InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM：接收单程平均电耗值：首次写入持久属性标记有效后，把参数转为字符串写入系统属性 persist.sys.pre_elect_consume 并打日志。
// 名称：slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM
// 地址：0x182ca0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int) */

void __thiscall
InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM
          (InstanceElecConsume *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  if (slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)::flag != '\0') {
    QString::number((int)&local_28,1);
    PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID((QString *)&local_28);
    QString::~QString((QString *)&local_28);
    slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)::flag = '\0';
  }
  local_28 = 1;
  uStack_24 = 0xa5;
  local_20 =
  "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
  ;
  local_1c = "void InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"InstanceElecConsume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM");
  QDebug::operator<<(pQVar1,0xa5);
  QDebug::~QDebug(aQStack_2c);
  QString::number((int)aQStack_2c,param_1);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.pre_elect_consume",local_28);
  std::__cxx11::string::_M_dispose();
  QString::~QString((QString *)aQStack_2c);
  return;
}
