// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_staConnectSuccess
// 地址：0x14eb3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::slot_staConnectSuccess(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void Connection::slot_staConnectSuccess(string *param_1,string *param_2,bool param_3)

{
  QString *pQVar1;
  WifiStaInfo *pWVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QString aQStack_8c [4];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 *local_80;
  undefined4 *puStack_7c;
  undefined4 *local_78;
  undefined4 *puStack_74;
  undefined4 local_70;
  undefined4 *puStack_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 uStack_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;

  uVar7 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_7c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = (undefined4 *)0x0;
  local_88 = 0;
  local_70 = 0;
  uStack_84 = uVar8;
  puStack_74 = (undefined4 *)uVar8;
  puStack_6c = (undefined4 *)uVar8;
  QString::QString((QString *)&local_88,(char *)0x0);
  local_80 = &QArrayData::shared_null;
  puStack_7c = &QArrayData::shared_null;
  puStack_6c = &QArrayData::shared_null;
  local_78 = &QListData::shared_null;
  puStack_74 = &QArrayData::shared_null;
  local_68 = &QArrayData::shared_null;
  puStack_60 = &QArrayData::shared_null;
  puStack_5c = &QArrayData::shared_null;
  local_58 = &QListData::shared_null;
  local_54 = &QArrayData::shared_null;
  local_4c = &QArrayData::shared_null;
  local_48 = &QArrayData::shared_null;
  puStack_40 = &QArrayData::shared_null;
  puStack_3c = &QArrayData::shared_null;
  local_38 = &QListData::shared_null;
  local_34 = &QArrayData::shared_null;
  local_2c = &QArrayData::shared_null;
  local_64 = uVar7;
  uStack_50 = uVar8;
  local_44 = uVar7;
  uStack_30 = uVar8;
  pWVar2 = (WifiStaInfo *)WifiControl::getInstance();
  *(WifiStaInfo **)(param_1 + 0xb4) = pWVar2;
  iVar3 = WifiControl::get_save_wifi_info(pWVar2,(int)&local_88);
  iVar4 = DeviceListModel::GetInfo(*(DeviceListModel **)(param_1 + 0xa0),1);
  if (iVar4 != 0) {
    if (iVar3 == 0) {
      QString::QString(aQStack_8c,&DAT_001a2b20);
      QString::operator=((QString *)(iVar4 + 8),aQStack_8c);
    }
    else {
      pQVar5 = (QString *)&local_88;
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        pQVar1 = pQVar5 + 0x18;
        pQVar5 = pQVar5 + 0x20;
        if (*pQVar1 != (QString)0x0) {
          QString::QString(aQStack_8c,&DAT_001a2b16);
          QString::operator=((QString *)(iVar4 + 8),aQStack_8c);
          goto LAB_0014ec38;
        }
      }
      QString::QString(aQStack_8c,&DAT_001a2b20);
      QString::operator=((QString *)(iVar4 + 8),aQStack_8c);
    }
LAB_0014ec38:
    QString::~QString(aQStack_8c);
    DeviceListModel::DataChanged(*(DeviceListModel **)(param_1 + 0xa0),1);
  }
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_48);
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_68);
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_88);
  return;
}
