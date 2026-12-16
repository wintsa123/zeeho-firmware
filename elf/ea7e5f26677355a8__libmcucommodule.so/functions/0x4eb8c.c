// 功能：MCUCOMModule：读取 WifiMac。
// 名称：getWifiMac
// 地址：0x4eb8c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::getWifiMac(unsigned char*) */

uchar * MCUCOMModule::getWifiMac(uchar *param_1)

{
  QDebug *pQVar1;
  int __fd;
  int iVar2;
  undefined4 *in_r2;
  undefined4 *local_74;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char local_40 [8];
  char *local_38;
  char *local_34;
  undefined2 local_30;
  byte bStack_2e;
  byte bStack_2d;
  byte local_2c;
  byte local_2b;
  undefined2 local_2a;

  local_40[0] = '\x01';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = ';';
  local_40[5] = '\x11';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_38 = "mcucommodule.cpp";
  local_34 = "QString MCUCOMModule::getWifiMac(uint8_t*)";
  local_30 = 0xf833;
  bStack_2e = 6;
  bStack_2d = 0;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"get wifi mac");
  QDebug::~QDebug((QDebug *)&local_58);
  __fd = socket(2,1,0);
  if (__fd < 0) {
    local_40[0] = '\x01';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '?';
    local_40[5] = '\x11';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_38 = "mcucommodule.cpp";
    local_34 = "QString MCUCOMModule::getWifiMac(uint8_t*)";
    local_30 = 0xf833;
    bStack_2e = 6;
    bStack_2d = 0;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x113f);
    QDebug::operator<<(pQVar1,"socket");
    QDebug::~QDebug((QDebug *)&local_58);
  }
  else {
    strcpy(local_40,"wlan0");
    iVar2 = ioctl(__fd,0x8927,local_40);
    if (-1 < iVar2) {
      sprintf((char *)&local_58,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)bStack_2e,(uint)bStack_2d,
              (uint)local_2c,(uint)local_2b,(uint)(byte)local_2a,(uint)local_2a._1_1_);
      QString::fromUtf8((QString *)&local_74,(char *)&local_58,-1);
      *in_r2 = CONCAT13(local_2b,CONCAT12(local_2c,CONCAT11(bStack_2d,bStack_2e)));
      *(undefined2 *)(in_r2 + 1) = local_2a;
      close(__fd);
      local_6c = 1;
      uStack_68 = 0x1159;
      local_64 = "mcucommodule.cpp";
      local_60 = "QString MCUCOMModule::getWifiMac(uint8_t*)";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get mac success,MacAddr");
      QDebug::operator<<(pQVar1,(QString *)&local_74);
      QDebug::~QDebug(aQStack_70);
      *(undefined4 **)param_1 = local_74;
      local_74 = &QArrayData::shared_null;
      QString::~QString((QString *)&local_74);
      return param_1;
    }
    local_58 = 1;
    uStack_54 = 0x1146;
    local_50 = "mcucommodule.cpp";
    local_4c = "QString MCUCOMModule::getWifiMac(uint8_t*)";
    local_48 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1146);
    QDebug::operator<<(pQVar1,"ioctl");
    QDebug::~QDebug((QDebug *)&local_6c);
    close(__fd);
  }
  QString::QString((QString *)param_1,"");
  return param_1;
}
