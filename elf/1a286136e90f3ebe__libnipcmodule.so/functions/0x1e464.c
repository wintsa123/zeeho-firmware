// 功能：get_ipc_vehData：清零0x70字节返回结构，偏移0xc 置0xFF，再调用 api_logic_getVehData 填充车辆数据。
// 名称：get_ipc_vehData
// 地址：0x1e464
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::get_ipc_vehData() */

void IpcModule::get_ipc_vehData(void)

{
  void *in_r0;
  QDebug *pQVar1;
  int in_r1;
  int iVar2;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  memset(in_r0,0,0x70);
  local_3c = 1;
  uStack_38 = 0x33d;
  local_34 = "ipcmodule.cpp";
  local_30 = "_sTypeInfo_Vehic IpcModule::get_ipc_vehData()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar1);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"get_ipc_vehData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x33d);
  QDebug::QDebug(aQStack_48,pQVar1);
  operator<<(aQStack_44,aQStack_48);
  operator<<(aQStack_40,aQStack_44,*(undefined4 *)(in_r1 + 0x1c));
  QDebug::operator<<(aQStack_40,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  iVar2 = *(int *)(in_r1 + 0x1c);
  *(undefined4 *)((int)in_r0 + 0xc) = 0xff;
  if (iVar2 != 0) {
    Api_VeData::api_logic_getVehData();
  }
  return;
}
