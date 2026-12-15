// 功能：RideDataInfo slot_MCU_SIGNAL_RIDE_INFO_RECORD 中可见停止定时器、请求重绘。
// 名称：slot_MCU_SIGNAL_RIDE_INFO_RECORD
// 地址：0x12e6f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int) */

void __thiscall
RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(RideDataInfo *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_1200 [4];
  undefined4 local_11fc;
  undefined4 uStack_11f8;
  char *local_11f4;
  char *local_11f0;
  char *local_11ec;
  undefined4 local_11e8;
  undefined4 local_11e4;
  char *local_11e0;
  char *local_11dc;
  char *local_11d8;

  local_11e8 = 1;
  pQVar3 = (QDebug *)&local_11fc;
  local_11e4 = 0x553;
  local_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
  local_11d8 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar3,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"datatype=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transferstate=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
  QDebug::operator<<(pQVar1,0x553);
  QDebug::~QDebug(pQVar3);
  if ((param_1 == 5) && (param_2 == 2)) {
    local_11e8 = 1;
    local_11e4 = 0x555;
    local_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar3,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
    QDebug::operator<<(pQVar1,0x555);
    QDebug::~QDebug(pQVar3);
    iVar2 = MCUCOMModule::GetInstance();
    if (iVar2 == 0) {
      local_11e8 = 1;
      local_11e4 = 0x55f;
      local_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
      local_11d8 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar3,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Failed to get MCUCOMModule instance");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
      QDebug::operator<<(pQVar1,0x55f);
    }
    else {
      MCUCOMModule::mcucom_get_ride_info_record();
      if ((local_11e8 >> 0x18) - 1 < 0xc) {
        GetRideInfoRecord(this,true);
        if ((*(int *)(this + 0xc4) != 0) && (-1 < *(int *)(*(int *)(this + 0xc4) + 8))) {
          QTimer::stop();
          local_11e8 = 1;
          local_11e4 = 0x567;
          local_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
          local_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
          local_11d8 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar3,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x567);
          QDebug::operator<<(pQVar1,"m_timerLoad->stop");
          QDebug::~QDebug(pQVar3);
        }
        this[0xd8] = (RideDataInfo)0x0;
        *(undefined4 *)(this + 200) = 0;
        setShowType(this);
        MCUCOMModule::mcucom_get_ride_info_record();
        if (local_11e8._2_1_ != '\x01') {
          setFaultToast(this,10,1);
        }
        QWidget::update();
        return;
      }
      local_11fc = 1;
      uStack_11f8 = 0x55a;
      local_11f4 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_11f0 = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
      local_11ec = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_1200,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RideDataInfo");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"valid_month invalid.");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
      QDebug::operator<<(pQVar3,0x55a);
      pQVar3 = aQStack_1200;
    }
    QDebug::~QDebug(pQVar3);
  }
  return;
}
