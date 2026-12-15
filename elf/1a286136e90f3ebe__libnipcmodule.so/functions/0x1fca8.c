// 功能：api_logic_fuel：对燃油液位做范围校验、滤波和渐变平滑，更新 this+0x75/0x10c..0x113 及全局标志。
// 名称：api_logic_fuel
// 地址：0x1fca8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_fuel(unsigned char, unsigned char) */

void __thiscall Api_VeData::api_logic_fuel(Api_VeData *this,uchar param_1,uchar param_2)

{
  char cVar1;
  QDebug *pQVar2;
  Api_VeData AVar3;
  Api_VeData AVar4;
  bool bVar5;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 < 4) {
    if (param_1 < 2) {
      if (6 < (byte)(param_2 - 1)) {
        param_2 = 0xff;
      }
    }
    else {
      this[0x75] = (Api_VeData)param_2;
LAB_0001fcc6:
      param_2 = '\0';
    }
  }
  else {
    if (param_1 != '\x04') goto LAB_0001fcc6;
    if (6 < param_2) {
      param_2 = '\0';
    }
  }
  cVar1 = DAT_000366aa;
  if (this[0x10d] == (Api_VeData)0x0) {
    if (param_1 != '\x01') {
      if (param_1 == '\x03') {
        AVar4 = (Api_VeData)0x5;
      }
      else {
        if ((DAT_000366aa == '\x01') && ((Api_VeData)param_2 != (Api_VeData)0xff))
        goto LAB_0001fd7e;
        AVar4 = (Api_VeData)0x3b;
      }
      this[0x10d] = AVar4;
    }
LAB_0001fd7e:
    this[0x10c] = (Api_VeData)0x1;
    this[0x113] = (Api_VeData)param_2;
    if (7 < (byte)this[0x112]) {
      this[0x112] = (Api_VeData)0x0;
    }
    if (cVar1 == '\x01') goto LAB_0001fcee;
  }
  else {
    bVar5 = DAT_000366aa == '\x01';
    this[0x10d] = (Api_VeData)((char)this[0x10d] + -1);
    if (bVar5) {
LAB_0001fcee:
      if ((Api_VeData)param_2 != (Api_VeData)0xff) {
        this[0x10d] = (Api_VeData)0x0;
      }
    }
    if (this[0x10c] != (Api_VeData)0x1) {
      return;
    }
  }
  AVar4 = this[0x113];
  this[0x10c] = (Api_VeData)0x0;
  if ((byte)AVar4 < 0xfe) {
    AVar3 = this[0x112];
    if ((byte)AVar3 <= (byte)AVar4 && AVar4 != AVar3) {
      AVar3 = (Api_VeData)((char)AVar3 + 1);
    }
    else {
      if ((byte)AVar3 <= (byte)AVar4) {
        DAT_000366aa = '\0';
        goto LAB_0001fd1e;
      }
      AVar3 = (Api_VeData)((char)AVar3 - 1);
    }
    this[0x112] = AVar3;
  }
  else {
    this[0x112] = (Api_VeData)0x0;
    DAT_000366aa = '\x01';
    this[0x10f] = (Api_VeData)0xf;
  }
LAB_0001fd1e:
  if (DAT_000366ab == '\0') {
    AVar3 = (Api_VeData)0x0;
    if (AVar4 != (Api_VeData)0xff) {
      AVar3 = AVar4;
    }
    this[0x112] = AVar3;
    local_28 = 0x1a3;
    DAT_000366ab = '\x01';
    local_24 = "ipc_data/api_vedata.cpp";
    local_2c = 1;
    local_20 = "void Api_VeData::api_logic_fuel(uint8_t, uint8_t)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiVeData]:");
    QDebug::QDebug(aQStack_34,pQVar2);
    local_38 = QTime::currentTime();
    operator<<(aQStack_30,aQStack_34,&local_38);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"api_logic_fuel");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fuel_init: ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x113]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x112]);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_34);
    QDebug::~QDebug(aQStack_3c);
  }
  this[0x75] = this[0x112];
  return;
}
