// 功能：解析 BLE 胎压传感器上报数据：从 0x16 字节压力×3.14、0x17 有符号温度、0x18 电压换算值，并将 0xd 字节展开为 8 位告警；匹配前轮/后轮设备后分别更新 this+0x18/0x1c/0x20/0x24 或 +0x2c/0x30/0x34/0x38，发 signalFrontWheelInfo/signalRearWheelInfo、写 persist.sys.front_data/rear_data 等系统属性，超阈值启动丢失定时器。
// 名称：analysisData
// 地址：0x3cc88
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::analysisData(unsigned char*) */

void __thiscall BleControl::analysisData(BleControl *this,uchar *param_1)

{
  int iVar1;
  uint uVar2;
  QDebug *pQVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  int iVar9;
  double dVar10;
  QDebug aQStack_64 [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  uint auStack_48 [5];
  int local_34;

  uVar7 = (uint)param_1[0x17];
  uVar5 = (uint)param_1[0xd];
  if ((char)param_1[0x17] < '\0') {
    uVar7 = uVar7 - 0x100;
  }
  dVar10 = (double)VectorSignedToFloat((uint)param_1[0x16],(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = 0;
  fVar8 = (float)VectorUnsignedToFloat((uint)param_1[0x18],(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = (int)(longlong)(dVar10 * 3.14);
  iVar9 = (int)((fVar8 / 100.0 + 1.22) * 10.0);
  puVar4 = auStack_48;
  do {
    iVar6 = iVar6 + 1;
    uVar2 = uVar5 & 1;
    uVar5 = (int)uVar5 >> 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (iVar6 != 8);
  iVar6 = isDevice((char *)(this + 0x10),param_1);
  if (iVar6 != 0) {
    local_60 = 1;
    uStack_5c = 0x1ff;
    local_58 = "dashclustor_ble/blecontrol.cpp";
    local_54 = "void BleControl::analysisData(unsigned char*)";
    local_50 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bleControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Front pressure=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  temp=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  vol");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar9);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  warn");
    iVar6 = local_34;
    QDebug::operator<<(pQVar3,local_34);
    QDebug::~QDebug(aQStack_64);
    *(int *)(this + 0x18) = iVar1;
    *(uint *)(this + 0x1c) = uVar7;
    *(int *)(this + 0x24) = iVar6;
    this[0x29] = (BleControl)0x0;
    *(int *)(this + 0x20) = iVar9;
    signalFrontWheelInfo((int)this,iVar1,uVar7,iVar9);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              ((__gnu_cxx *)&local_60,vsnprintf,0x10,"%d",iVar1);
    property_set("persist.sys.front_data",local_60);
    std::__cxx11::string::_M_dispose();
    property_set("persist.sys.front_is_lose",&DAT_0004a3a9);
    if (0x95 < *(int *)(this + 0x6c)) {
      startKeepLoseFront(this);
    }
    if (this[0x60] == (BleControl)0x0) {
      this[0x60] = (BleControl)0x1;
      QTimer::start(*(int *)(this + 0x58));
    }
  }
  iVar6 = isDevice((char *)(this + 0x14),param_1);
  if (iVar6 != 0) {
    local_60 = 1;
    uStack_5c = 0x212;
    local_58 = "dashclustor_ble/blecontrol.cpp";
    local_54 = "void BleControl::analysisData(unsigned char*)";
    local_50 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bleControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Back pressure=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  temp=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  vol");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar9);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"  warn");
    QDebug::operator<<(pQVar3,local_34);
    QDebug::~QDebug(aQStack_64);
    this[0x3d] = (BleControl)0x0;
    *(int *)(this + 0x2c) = iVar1;
    *(uint *)(this + 0x30) = uVar7;
    *(int *)(this + 0x34) = iVar9;
    *(int *)(this + 0x38) = local_34;
    signalRearWheelInfo((int)this,iVar1,uVar7,iVar9);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              ((__gnu_cxx *)&local_60,vsnprintf,0x10,"%d",iVar1);
    property_set("persist.sys.rear_data",local_60);
    std::__cxx11::string::_M_dispose();
    property_set("persist.sys.rear_is_lose",&DAT_0004a3a9);
    if (0x95 < *(int *)(this + 0x6c)) {
      startKeepLoseRear(this);
    }
    if (this[0x61] == (BleControl)0x0) {
      this[0x61] = (BleControl)0x1;
      QTimer::start(*(int *)(this + 0x5c));
    }
  }
  return;
}
