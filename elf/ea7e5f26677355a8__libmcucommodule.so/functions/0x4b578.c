// 功能：读取六轴角度偏移配置，按分支采样并更新持久化偏移或解析缓存值，结果用于车身六轴上报。
// 名称：mcucom_ATE_Six_Axis_Angle_Offset
// 地址：0x4b578
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  int param2;
  QDebug *pQVar1;
  byte *pbVar2;
  int iVar3;
  QDebug aQStack_68 [4];
  uint local_64;
  undefined4 local_60;
  char local_5c [12];
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  uint local_24;

  local_3c = 1;
  local_38 = 0xe9d;
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset(std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe9d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"resp:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug((QDebug *)&local_50);
  local_5c[0] = '\0';
  local_5c[1] = '\0';
  local_5c[2] = '\0';
  local_5c[3] = '\0';
  local_5c[4] = '\0';
  local_5c[5] = '\0';
  local_5c[6] = '\0';
  local_5c[7] = '\0';
  local_5c[8] = '\0';
  local_5c[9] = '\0';
  local_5c[10] = '\0';
  local_5c[0xb] = '\0';
  property_get("persist.sys.qmi8658_angle_offset",local_5c,&DAT_0006c5f4);
  local_3c = 1;
  local_38 = 0xea0;
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset(std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_Six_Axis_Angle_Offset");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xea0);
  QDebug::operator<<(pQVar1,"mcucom_ATE_Six_AxiS_Angle_Offset");
  QDebug::~QDebug((QDebug *)&local_50);
  qmi8658_read_sensordata((MCUCOMModule *)&local_3c);
  param2 = local_38;
  if (local_24 == 0) {
    local_64 = local_24;
    local_50 = 1;
    uStack_4c = 0xea5;
    local_48 = "mcucommodule.cpp";
    local_44 = "void MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset(std::vector<unsigned char>)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get Qmi8658_Status  roll =");
    QDebug::operator<<(pQVar1,param2);
    QDebug::~QDebug(aQStack_68);
    sprintf(local_5c,"%d",param2);
    property_set("persist.sys.qmi8658_angle_offset",local_5c);
    local_50 = 1;
    uStack_4c = 0xea8;
    local_48 = "mcucommodule.cpp";
    local_44 = "void MCUCOMModule::mcucom_ATE_Six_Axis_Angle_Offset(std::vector<unsigned char>)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set offset_status ");
    QDebug::operator<<(pQVar1,local_5c);
    QDebug::~QDebug(aQStack_68);
    this[0x148c] = (MCUCOMModule)((byte)this[0x148c] | 2);
    iVar3 = atoi(local_5c);
    local_60 = CONCAT22(local_60._2_2_,(short)param2);
    *(short *)(this + 0x148e) = (short)iVar3;
    local_64 = local_64 & 0xfff9ffff | 0x60000;
    mcucom_tx_car_body_six_axis(this,local_64,local_60);
  }
  return;
}
