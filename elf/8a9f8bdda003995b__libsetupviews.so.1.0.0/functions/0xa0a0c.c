// 功能：SmartPhoneListView：初始化 DispInfo。
// 名称：initDispInfo
// 地址：0xa0a0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::initDispInfo() */

void __thiscall SmartPhoneListView::initDispInfo(SmartPhoneListView *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this_00;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  local_2c = &QArrayData::shared_null;
  local_28 = &QArrayData::shared_null;
  local_24 = &QArrayData::shared_null;
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPCarlife);
  tr((char *)&local_98,"CarLife",0);
  puVar1 = local_98;
  local_98 = local_28;
  local_28 = puVar1;
  QString::~QString((QString *)&local_98);
  QString::QString((QString *)&local_94,":/images/06_carlife");
  puVar1 = local_94;
  this_00 = (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *)
            (this + 0x20);
  local_94 = local_24;
  local_24 = puVar1;
  QString::~QString((QString *)&local_94);
  local_30 = 0x10;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPCarlifeWifiIos);
  tr((char *)&local_90,"CarLifeWifiIos",0);
  uVar2 = local_90;
  local_90 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_90);
  QString::clear();
  local_30 = 0x40000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPCarlifeWifiAndroid);
  tr((char *)&local_8c,"CarLifeWifiAndroid",0);
  uVar2 = local_8c;
  local_8c = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_8c);
  QString::clear();
  local_30 = 0x20000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPWeblink);
  tr((char *)&local_88,"WebLink",0);
  uVar2 = local_88;
  local_88 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_88);
  QString::QString((QString *)&local_84,":/images/06_weblink");
  uVar2 = local_84;
  local_84 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_84);
  local_30 = 0x20;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPAndroidAuto);
  tr((char *)&local_80,"AndroidAuto",0);
  uVar2 = local_80;
  local_80 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_80);
  QString::QString((QString *)&local_7c,":/images/06_android_auto");
  uVar2 = local_7c;
  local_7c = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_7c);
  local_30 = 0x40;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPWifiAndroidAuto);
  tr((char *)&local_78,"AutoAndroidAuto",0);
  uVar2 = local_78;
  local_78 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_78);
  QString::clear();
  local_30 = 0x80000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPAutoLink);
  tr((char *)&local_74,"AutoLink",0);
  uVar2 = local_74;
  local_74 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_74);
  QString::QString((QString *)&local_70,":/images/06_autolink");
  uVar2 = local_70;
  local_70 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_70);
  local_30 = 0x80;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPMiracast);
  tr((char *)&local_6c,"Miracast",0);
  uVar2 = local_6c;
  local_6c = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_6c);
  QString::QString((QString *)&local_68,":/images/06_miracast");
  uVar2 = local_68;
  local_68 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_68);
  local_30 = 0x100;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPHiCar);
  tr((char *)&local_64,"HiCar",0);
  uVar2 = local_64;
  local_64 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_64);
  QString::QString((QString *)&local_60,":/images/06_hicar");
  uVar2 = local_60;
  local_60 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_60);
  local_30 = 0x200;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPCarplay);
  tr((char *)&local_5c,"CarPlay",0);
  uVar2 = local_5c;
  local_5c = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_5c);
  QString::QString((QString *)&local_58,":/images/06_wifi_cp");
  uVar2 = local_58;
  local_58 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_58);
  local_30 = 0x400;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPIpod);
  tr((char *)&local_54,"iPod",0);
  uVar2 = local_54;
  local_54 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_54);
  QString::QString((QString *)&local_50,":/images/06_wifi_cp");
  uVar2 = local_50;
  local_50 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_50);
  local_30 = 0x800;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPIosMirror);
  tr((char *)&local_4c,"IOSMirror",0);
  uVar2 = local_4c;
  local_4c = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_4c);
  QString::QString((QString *)&local_48,":/images/06_ios_mirror");
  uVar2 = local_48;
  local_48 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_48);
  local_30 = 0x1000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPAirPlay);
  tr((char *)&local_44,"AirPlay",0);
  uVar2 = local_44;
  local_44 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_44);
  QString::QString((QString *)&local_40,":/images/06_airplay");
  uVar2 = local_40;
  local_40 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_40);
  local_30 = 0x2000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPEasyConnect);
  tr((char *)&local_3c,"EasyConnect",0);
  uVar2 = local_3c;
  local_3c = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_3c);
  QString::QString((QString *)&local_38,":/images/06_airplay");
  uVar2 = local_38;
  local_38 = local_24;
  local_24 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_38);
  local_30 = 0x4000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPEasyWifiIos);
  tr((char *)&local_34,"EasyConnectWifiIos",0);
  uVar2 = local_34;
  local_34 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_34);
  QString::clear();
  local_30 = 0x10000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  QString::operator=((QString *)&local_2c,(QString *)&SetupStrIdConst::setupSPEasyWifiAndroid);
  tr((char *)&local_30,"EasyConnectWifiAndroid",0);
  uVar2 = local_30;
  local_30 = local_28;
  local_28 = (undefined4 *)uVar2;
  QString::~QString((QString *)&local_30);
  QString::clear();
  local_30 = 0x8000;
  QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
            (this_00,(SPhoneType *)&local_30,(SmartPhoneDisp_t *)&local_2c);
  SmartPhoneDisp_t::~SmartPhoneDisp_t((SmartPhoneDisp_t *)&local_2c);
  return;
}
