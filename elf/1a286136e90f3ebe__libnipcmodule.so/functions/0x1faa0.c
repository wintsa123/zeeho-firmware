// 功能：构造 Api_VeData 对象。
// 名称：Api_VeData
// 地址：0x1faa0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::Api_VeData(QObject*) */

Api_VeData * __thiscall Api_VeData::Api_VeData(Api_VeData *this,QObject *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 0x44) = 1;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR_metaObject_00035eb0;
  *(undefined4 *)(this + 0x10) = 200;
  *(undefined4 *)(this + 0x14) = 100;
  *(undefined4 *)(this + 0x28) = 0x32;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0xf5;
  memset(this + 0x60,0,0x70);
  memset(this + 0xd0,0,0x3c);
  local_34 = 1;
  *(undefined8 *)(this + 0x11e) = 0;
  *(undefined8 *)(this + 0x121) = 0;
  *(undefined4 *)(this + 0x129) = 0;
  *(undefined4 *)(this + 0x12d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x131) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x135) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(this + 0x10d) = 0;
  *(undefined4 *)(this + 0x6c) = 0xff;
  local_30 = 0x43;
  this[0x10c] = (Api_VeData)0x1;
  local_2c = "ipc_data/api_vedata.cpp";
  this[0x115] = (Api_VeData)0x1;
  local_28 = "Api_VeData::Api_VeData(QObject*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiVeData]:");
  QDebug::QDebug(aQStack_40,pQVar1);
  local_38 = QTime::currentTime();
  operator<<(aQStack_44,aQStack_40,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"Api_VeData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x43);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"vehdata init");
  QDebug::QDebug(aQStack_48,pQVar1);
  operator<<(aQStack_4c,aQStack_48,this);
  QDebug::operator<<(aQStack_4c,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  return this;
}
