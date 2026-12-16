// 功能：处理故障弹窗，关联信号 MCUCOM_SIGNAL_FAULT_KEY_LOW_BATT、MCUCOM_SIGNAL_FAULT_KEY_MISSING、MCUCOM_SIGNAL_FAULT_BCM_FAULT 等。
// 名称：mcucom_rx_fault_popup
// 地址：0x49f58
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall
MCUCOMModule::mcucom_rx_fault_popup
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  MCUCOMModule MVar1;
  byte bVar2;
  MCUCOMModule *pMVar3;
  QDebug *pQVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pMVar3 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  uVar6 = (uint)(byte)DAT_00099a04;
  MVar1 = *pMVar3;
  this[0xb0] = MVar1;
  if (uVar6 != (byte)MVar1) {
    DAT_00099a04 = MVar1;
    MCUCOM_SIGNAL_FAULT_KEY_LOW_BATT(this,(uint)(byte)MVar1);
    local_24 = 1;
    uStack_20 = 0xc76;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.key_low_batt");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb0]);
    QDebug::~QDebug(aQStack_28);
  }
  pMVar3 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  uVar6 = (uint)(byte)DAT_00099a08;
  MVar1 = *pMVar3;
  this[0xb4] = MVar1;
  if (uVar6 != (byte)MVar1) {
    DAT_00099a08 = MVar1;
    MCUCOM_SIGNAL_FAULT_KEY_MISSING(this,(uint)(byte)MVar1);
    local_24 = 1;
    uStack_20 = 0xc7d;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.key_missing");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb4]);
    QDebug::~QDebug(aQStack_28);
  }
  pMVar3 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
  uVar7 = (uint)(byte)DAT_00099a09;
  MVar1 = *pMVar3;
  uVar6 = (uint)(byte)MVar1;
  this[0xb5] = MVar1;
  if ((uVar7 != uVar6) && (uVar6 != 0xff)) {
    DAT_00099a09 = MVar1;
    MCUCOM_SIGNAL_FAULT_BCM_FAULT(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xc85;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.BCM_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb5]);
    QDebug::~QDebug(aQStack_28);
  }
  pMVar3 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
  uVar6 = (uint)(byte)DAT_00099a0a;
  MVar1 = *pMVar3;
  this[0xb6] = MVar1;
  if (uVar6 != (byte)MVar1) {
    DAT_00099a0a = MVar1;
    MCUCOM_SIGNAL_FAULT_ANTI_THEFT_MISSING(this,(uint)(byte)MVar1);
    local_24 = 1;
    uStack_20 = 0xc90;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.antiTheft_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb6]);
    QDebug::~QDebug(aQStack_28);
  }
  pMVar3 = (MCUCOMModule *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
  uVar6 = (uint)(byte)DAT_00099a0b;
  MVar1 = *pMVar3;
  this[0xb7] = MVar1;
  if (uVar6 != (byte)MVar1) {
    DAT_00099a0b = MVar1;
    MCUCOM_SIGNAL_FAULT_WIND_WING_FAULT(this,(uint)(byte)MVar1);
    local_24 = 1;
    uStack_20 = 0xc98;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.BCM_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb7]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  bVar2 = *pbVar5;
  MVar1 = (MCUCOMModule)(bVar2 >> 6);
  bVar8 = DAT_00099a0c != MVar1;
  this[0xb8] = MVar1;
  if (bVar8) {
    DAT_00099a0c = MVar1;
    MCUCOM_SIGNAL_FAULT_GEAR_FAULT(this,(int)(uint)bVar2 >> 6);
    local_24 = 1;
    uStack_20 = 0xc9f;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.gear_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb8]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  uVar7 = (uint)(byte)DAT_00099a0d;
  uVar6 = (*pbVar5 & 0x3f) >> 4;
  this[0xb9] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a0d = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_FRONT_MOTO_FAULT(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xca7;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.front_moto_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb9]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  uVar7 = (uint)(byte)DAT_00099a0e;
  uVar6 = (*pbVar5 & 0xf) >> 2;
  this[0xba] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a0e = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_BACK_MOTO_FAULT(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xcaf;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.back_moto_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xba]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
  uVar7 = (uint)(byte)DAT_00099a0f;
  uVar6 = *pbVar5 & 3;
  this[0xbb] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a0f = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_CHARGING_GUN_NOT_REMOVE_TOAST(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xcb6;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.charging_gun_not_remove_toast");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xbb]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  bVar2 = *pbVar5;
  MVar1 = (MCUCOMModule)(bVar2 >> 4);
  bVar8 = DAT_00099a10 != MVar1;
  this[0xbc] = MVar1;
  if (bVar8) {
    DAT_00099a10 = MVar1;
    MCUCOM_SIGNAL_FAULT_GEAR_TOAST(this,(int)(uint)bVar2 >> 4);
    local_24 = 1;
    uStack_20 = 0xcbd;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.gear_toast");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xbc]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  uVar7 = (uint)(byte)DAT_00099a11;
  uVar6 = (*pbVar5 & 0xf) >> 2;
  this[0xbd] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a11 = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_ECU_FAULT(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xcc4;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.ecu_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xbd]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
  uVar7 = (uint)(byte)DAT_00099a12;
  uVar6 = *pbVar5 & 3;
  this[0xbe] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a12 = SUB41(uVar6,0);
    MCUCOM_SIGNAL_SWATICH_PN_TO_START(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xccb;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.ecu_fault");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xbe]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
  bVar2 = *pbVar5;
  MVar1 = (MCUCOMModule)(bVar2 >> 6);
  bVar8 = DAT_00099a05 != MVar1;
  this[0xb1] = MVar1;
  if (bVar8) {
    DAT_00099a05 = MVar1;
    MCUCOM_SIGNAL_FAULT_ANTI_THEFT_NOT_CERTIFIED(this,(int)(uint)bVar2 >> 6);
    local_24 = 1;
    uStack_20 = 0xcd3;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.anti_theft_not_certified");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb1]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
  uVar7 = (uint)(byte)DAT_00099a06;
  uVar6 = (*pbVar5 & 0x3f) >> 4;
  this[0xb2] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a06 = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_RESET_SHUTDOWN(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xcda;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.reset_shutdown");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb2]);
    QDebug::~QDebug(aQStack_28);
  }
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
  uVar7 = (uint)(byte)DAT_00099a07;
  uVar6 = (*pbVar5 & 0xf) >> 2;
  this[0xb3] = SUB41(uVar6,0);
  if (uVar7 != uVar6) {
    DAT_00099a07 = SUB41(uVar6,0);
    MCUCOM_SIGNAL_FAULT_KEY_PARK_TURN_OFF_ENGINE(this,uVar6);
    local_24 = 1;
    uStack_20 = 0xce1;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_fault_popup(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"fault_popup.park_turn_off_engine");
    QDebug::operator<<(pQVar4,(uint)(byte)this[0xb3]);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
