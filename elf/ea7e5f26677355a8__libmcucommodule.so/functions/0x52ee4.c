// 功能：MCU 通信 mcucom_set_Tbox_update_complate 中可见提交整型车辆属性。
// 名称：mcucom_set_Tbox_update_complate
// 地址：0x52ee4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_Tbox_update_complate(int) */

int __thiscall MCUCOMModule::mcucom_set_Tbox_update_complate(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QString aQStack_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (*(int *)(this + 0x101538) == 0) {
    iVar2 = -1;
  }
  else {
    if (param_1 == 1) {
      property_set("persist.sys.TBOX_newVersion","0");
      QString::QString(aQStack_48,"persist.sys.TBOX_newVersion");
      QVariant::QVariant((QVariant *)&local_40,0);
      local_44 = &QArrayData::shared_null;
      DataSaveControl::saveSettingData(aQStack_48,(QVariant *)&local_40,(QString *)&local_44);
      QString::~QString((QString *)&local_44);
      QVariant::~QVariant((QVariant *)&local_40);
      QString::~QString(aQStack_48);
      local_40 = 1;
      uStack_3c = 0x1533;
      local_38 = "mcucommodule.cpp";
      local_34 = "int MCUCOMModule::mcucom_set_Tbox_update_complate(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"upgrade completed, set persist.sys.TBOX_newVersion :0");
      QDebug::~QDebug((QDebug *)&local_44);
    }
    CfcpControl::setIntVehiclePropValue(*(int *)(this + 0x101538),0x21407902,0);
    iVar2 = 0;
  }
  local_40 = 1;
  uStack_3c = 0x1538;
  local_38 = "mcucommodule.cpp";
  local_34 = "int MCUCOMModule::mcucom_set_Tbox_update_complate(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_set_Tbox_update_complate=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ret = ");
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug((QDebug *)&local_44);
  return iVar2;
}
