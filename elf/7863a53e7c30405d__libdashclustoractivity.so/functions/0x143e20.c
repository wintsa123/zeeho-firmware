// 功能：确认时间设置：把界面时分拼成时间字符串并解析为 QTime，构造当前日期时间后写入 MCU RTC，最后返回 TimeSet 菜单。
// 名称：LeftOperator
// 地址：0x143e20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::LeftOperator(OperatorWidget*) */

void TimeSetting::LeftOperator(OperatorWidget *param_1)

{
  int iVar1;
  Menu *pMVar2;
  undefined4 uVar3;
  QTime aQStack_58 [4];
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *puStack_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QDateTime::currentDateTime();
  local_54 = 0xffffffff;
  local_50 = &QArrayData::shared_null;
  puStack_4c = &QArrayData::shared_null;
  QString::sprintf((char *)&local_50,&DAT_0019e7ef,*(undefined4 *)(param_1 + 0x6c));
  QString::sprintf((char *)&puStack_4c,&DAT_0019e7ef,*(undefined4 *)(param_1 + 0x70));
  QString::QString(aQStack_48,"%1:%2");
  QString::arg(aQStack_44,aQStack_48,(QString *)&local_50,2,0x30);
  QString::arg(aQStack_40,aQStack_44,(QString *)&puStack_4c,2,0x30);
  QString::QString((QString *)&local_3c,"hh:mm");
  local_54 = QTime::fromString(aQStack_40,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::setTime(aQStack_58);
  QDateTime::QDateTime((QDateTime *)aQStack_40,(QDateTime *)aQStack_58);
  if (MCUCOMModule::m_Instance == 0) {
    local_3c = 1;
    local_38 = 0x5b7;
    local_34 = "../../module/mcucommodule/mcucommodule.h";
    local_30 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_2c = "default";
    QMessageLogger::debug
              ((char *)&local_3c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  iVar1 = MCUCOMModule::m_Instance;
  if (MCUCOMModule::m_Instance != 0) {
    QDateTime::QDateTime((QDateTime *)&local_3c,(QDateTime *)aQStack_40);
    MCUCOMModule::mcucom_set_rtc_time(iVar1,(QString *)&local_3c);
    QDateTime::~QDateTime((QDateTime *)&local_3c);
  }
  QDateTime::~QDateTime((QDateTime *)aQStack_40);
  pMVar2 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  uVar3 = Menu::GetInstance((QWidget *)0x0);
  QString::QString(aQStack_40,"TimeSet");
  Menu::GetWidget((QString *)&local_3c,uVar3,aQStack_40);
  Menu::SetCurrentWidget(pMVar2,(QString *)&local_3c,1);
  if (local_38 != 0) {
    FUN_00143df8();
  }
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&puStack_4c);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime((QDateTime *)aQStack_58);
  return;
}
