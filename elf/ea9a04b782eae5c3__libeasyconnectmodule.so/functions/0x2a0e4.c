// 功能：取得各 SDK 管理器，将同一共享回调传给镜像、应用、升级、工具和连接监听器。0x2ea6c 创建的回调实例为 ECCallBack。
// 名称：ECIntegration
// 地址：0x2a0e4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::ECIntegration(std::shared_ptr<easyconnect_service::SPECCallback>)
    */

ECIntegration * __thiscall
easyconnect_service::ECIntegration::ECIntegration(ECIntegration *this,int *param_2)

{
  string *psVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  QDebug *pQVar6;
  size_t sVar7;
  QTextStream *pQVar8;
  __shared_count *p_Var9;
  ECSDKConfig aEStack_25c [4];
  QString aQStack_258 [4];
  char local_254 [8];
  byte local_24c [8];
  undefined4 local_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  byte local_1f4;
  undefined2 local_1e4;
  undefined1 local_1e2;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined1 local_1d8;
  undefined2 local_1d6;
  undefined4 local_1d4;
  undefined2 local_1d0;
  undefined1 *local_1cc;
  undefined4 local_1c8;
  undefined1 local_1c4 [16];
  undefined1 *local_1b4 [2];
  undefined1 auStack_1ac [16];
  int local_19c;
  undefined4 local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  undefined1 *local_184;
  undefined4 local_180;
  undefined1 local_17c [16];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined1 *local_15c;
  undefined4 uStack_158;
  undefined1 local_154 [16];
  undefined1 *local_144;
  undefined4 local_140;
  undefined1 local_13c [16];
  undefined1 *local_12c;
  undefined4 uStack_128;
  undefined1 local_124 [16];
  undefined4 local_114;
  string *local_110;
  string *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined1 auStack_c4 [28];
  int local_a8;
  undefined4 local_a4 [32];

  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  uVar2 = ECSDKFrameWork::ECSDKFramework::getInstance();
  *(undefined4 *)this = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKMirrorManager::getInstance();
  *(undefined4 *)(this + 4) = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKAudioManager::getInstance();
  *(undefined4 *)(this + 8) = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKAPPManager::getInstance();
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKOTAManager::getInstance();
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKToolKit::getInstance();
  *(undefined4 *)(this + 0x18) = uVar2;
  uVar2 = ECSDKFrameWork::ECSDKTouchKeyManager::getInstance();
  local_15c = local_154;
  uStack_158 = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_154[0] = 0;
  local_168 = 0;
  local_164 = 0;
  uStack_160 = 0x11;
  *(undefined4 *)(this + 0x14) = uVar2;
  std::__cxx11::string::operator=((string *)&local_15c,"/tmp/sp/media/flash/nvm");
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3,&local_168);
  }
  local_244 = 0;
  puVar4 = operator_new(0x14);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048a28;
  EapDevice::EapDevice((EapDevice *)(puVar4 + 3),this);
  local_a8 = *(int *)(this + 0x60);
  *(EapDevice **)(this + 0x60) = (EapDevice *)(puVar4 + 3);
  local_244 = 0;
  uStack_240 = 0;
  local_a4[0] = *(undefined4 *)(this + 100);
  *(undefined4 **)(this + 100) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_240);
  local_204 = 0;
  uStack_200 = 0;
  local_1e0 = 0x340000;
  uStack_1dc = 0x1ee0400;
  local_1fc = 0;
  local_1d6 = 0;
  local_1e4 = 1;
  local_1e2 = 1;
  local_1d8 = 1;
  local_1d4 = 0x4000000;
  local_1d0 = 0x1e8;
  std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::
  _M_realloc_insert<ECSDKFrameWork::ECVideoView_const&>
            ((vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *)
             &local_204,0);
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d4 = 0;
  local_d0 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  FUN_00029808(auStack_c4,"");
  local_104 = 0x400;
  local_100 = 0x1e8;
  local_23c = 0;
  local_108 = 0;
  local_fc = 0x200000;
  local_f4 = 0;
  local_f8 = 1;
  puVar4 = operator_new(0x1c);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048a44;
  p_Var9 = (__shared_count *)(param_2 + 1);
  local_a8 = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4,p_Var9);
  MirrorListener::MirrorListener((MirrorListener *)(puVar4 + 3),this,&local_a8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  local_a8 = *(int *)(this + 0x20);
  local_23c = 0;
  uStack_238 = 0;
  *(MirrorListener **)(this + 0x20) = (MirrorListener *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x24);
  *(undefined4 **)(this + 0x24) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_238);
  local_234 = 0;
  puVar4 = operator_new(0x34);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048a60;
  ECVideoPlayer::ECVideoPlayer((ECVideoPlayer *)(puVar4 + 3),this);
  local_234 = 0;
  uStack_230 = 0;
  local_a8 = *(int *)(this + 0x28);
  *(ECVideoPlayer **)(this + 0x28) = (ECVideoPlayer *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x2c);
  *(undefined4 **)(this + 0x2c) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_230);
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x20));
    (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),&local_108);
  }
  local_22c = 0;
  puVar4 = operator_new(0x40);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048a7c;
  ECAudioPlayer::ECAudioPlayer((ECAudioPlayer *)(puVar4 + 3),this);
  local_a8 = *(int *)(this + 0x30);
  local_22c = 0;
  uStack_228 = 0;
  *(ECAudioPlayer **)(this + 0x30) = (ECAudioPlayer *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x34);
  *(undefined4 **)(this + 0x34) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_228);
  local_224 = 0;
  puVar4 = operator_new(0x34);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048a98;
  ECAudioRecoder::ECAudioRecoder((ECAudioRecoder *)(puVar4 + 3),this);
  local_224 = 0;
  uStack_220 = 0;
  local_a8 = *(int *)(this + 0x38);
  *(ECAudioRecoder **)(this + 0x38) = (ECAudioRecoder *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x3c);
  *(undefined4 **)(this + 0x3c) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_220);
  puVar4 = *(undefined4 **)(this + 8);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x30),*(undefined4 *)(this + 0x38));
  }
  local_21c = 0;
  puVar4 = operator_new(0x1c);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048ab4;
  local_a8 = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4,p_Var9);
  APPListener::APPListener((APPListener *)(puVar4 + 3),this,&local_a8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  local_21c = 0;
  uStack_218 = 0;
  local_a8 = *(int *)(this + 0x40);
  *(APPListener **)(this + 0x40) = (APPListener *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x44);
  *(undefined4 **)(this + 0x44) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_218);
  puVar4 = *(undefined4 **)(this + 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x40));
  }
  local_184 = local_17c;
  local_180 = 0;
  local_17c[0] = 0;
  std::__cxx11::string::operator=((string *)&local_184,"abcdefg");
  local_12c = local_124;
  local_16c = 5;
  local_144 = local_13c;
  local_140 = 0;
  local_13c[0] = 0;
  uStack_128 = 0;
  local_124[0] = 0;
  local_114 = 0;
  local_110 = (string *)0x0;
  local_10c = (string *)0x0;
  std::__cxx11::string::operator=((string *)&local_144,"/tmp/config");
  std::__cxx11::string::operator=((string *)&local_12c,"/tmp/package");
  psVar1 = local_110;
  if (local_110 == local_10c) {
    std::
    vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
    ::_M_realloc_insert<ECSDKFrameWork::ECOTAResourceVersion_const&>
              ((vector<ECSDKFrameWork::ECOTAResourceVersion,std::allocator<ECSDKFrameWork::ECOTAResourceVersion>>
                *)&local_114,local_110,(string *)&local_184);
  }
  else {
    std::__cxx11::string::string(local_110,(string *)&local_184);
    *(undefined4 *)(psVar1 + 0x18) = local_16c;
    local_110 = local_110 + 0x1c;
  }
  local_214 = 0;
  puVar4 = operator_new(0x1c);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048ad0;
  local_a8 = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4,p_Var9);
  OTAListener::OTAListener((OTAListener *)(puVar4 + 3),this,&local_a8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  local_a8 = *(int *)(this + 0x48);
  *(OTAListener **)(this + 0x48) = (OTAListener *)(puVar4 + 3);
  local_214 = 0;
  uStack_210 = 0;
  local_a4[0] = *(undefined4 *)(this + 0x4c);
  *(undefined4 **)(this + 0x4c) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_210);
  puVar4 = *(undefined4 **)(this + 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x48),&local_144);
  }
  local_19c = 0;
  puVar4 = operator_new(0x1c);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048aec;
  local_a8 = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4,p_Var9);
  ToolKitListener::ToolKitListener((ToolKitListener *)(puVar4 + 3),this,&local_a8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  local_19c = 0;
  local_198 = 0;
  local_a8 = *(int *)(this + 0x50);
  *(ToolKitListener **)(this + 0x50) = (ToolKitListener *)(puVar4 + 3);
  local_a4[0] = *(undefined4 *)(this + 0x54);
  *(undefined4 **)(this + 0x54) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_198);
  puVar4 = *(undefined4 **)(this + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,*(undefined4 *)(this + 0x50));
  }
  local_a8 = 0;
  memset((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_a4,0,0x7c);
  property_get("persist.sys.ihuid",&local_a8,&DAT_00032f84);
  ECSDKFrameWork::ECSDKConfig::ECSDKConfig(aEStack_25c);
  FUN_00029808((string *)&local_19c,&local_a8);
  ECSDKFrameWork::ECSDKConfig::setUUID((string *)aEStack_25c);
  std::__cxx11::string::_M_dispose();
  FUN_00029808((string *)&local_19c,"1.2.7.1-1.1.5.2");
  ECSDKFrameWork::ECSDKConfig::setVersion((string *)aEStack_25c);
  std::__cxx11::string::_M_dispose();
  FUN_00029808((string *)&local_19c,"/tmp/sp/media/flash/nvm");
  ECSDKFrameWork::ECSDKConfig::setWorkSpace((string *)aEStack_25c);
  std::__cxx11::string::_M_dispose();
  IpcModule::getInstance();
  IpcModule::get_ipc_cfgwordfun();
  local_194 = "easyconnectmoduleimpl/ECIntegration.cpp";
  local_19c = 1;
  local_198 = 0x75;
  local_190 =
  "easyconnect_service::ECIntegration::ECIntegration(std::shared_ptr<easyconnect_service::SPECCallback>)"
  ;
  local_18c = "default";
  QMessageLogger::debug
            ((char *)&local_19c,"[QT][ECIntegration]%s %d. %d\n","ECIntegration",0x75,
             (local_1f4 & 7) >> 2);
  FUN_00029808((string *)&local_19c,"car_supportConnect");
  ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_25c,(uint)&local_19c);
  std::__cxx11::string::_M_dispose();
  local_1cc = local_1c4;
  local_1c8 = 0;
  local_1c4[0] = 0;
  FUN_00029808((string *)&local_19c,"auth_uuid");
  ECSDKFrameWork::ECSDKConfig::getCommonConfig((string *)aEStack_25c,(string *)&local_19c);
  std::__cxx11::string::_M_dispose();
  FUN_00029808((string *)&local_19c,"opt_autoOpenWifiService");
  ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_25c,SUB41((string *)&local_19c,0));
  std::__cxx11::string::_M_dispose();
  FUN_00029808((string *)&local_19c,"car_micType");
  ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_25c,(uint)&local_19c);
  std::__cxx11::string::_M_dispose();
  piVar3 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  uVar2 = 0xffffffff;
  QMetaObject::tr((char *)aQStack_258,(char *)&QObject::staticMetaObject,0x32f61);
  local_24c[4] = 0;
  local_24c[5] = 0;
  local_24c[0] = 0;
  local_24c[1] = 0;
  local_24c[2] = 0;
  local_24c[3] = 0;
  local_24c[6] = 0;
  local_254[0] = '\0';
  local_254[1] = '\0';
  local_254[2] = '\0';
  local_254[3] = '\0';
  local_254[4] = 0;
  iVar5 = (**(code **)(*piVar3 + 100))(piVar3);
  if (iVar5 == 0) {
    iVar5 = 3;
    do {
      sprintf(local_254,"%02x",(uint)local_24c[iVar5],local_24c,uVar2);
      sVar7 = strlen(local_254);
      local_19c = QString::fromAscii_helper(local_254,sVar7);
      QString::append(aQStack_258);
      iVar5 = iVar5 + 1;
      QString::~QString((QString *)&local_19c);
    } while (iVar5 != 6);
  }
  else {
    local_19c = 1;
    local_198 = 0x8d;
    local_194 = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_190 =
    "easyconnect_service::ECIntegration::ECIntegration(std::shared_ptr<easyconnect_service::SPECCallback>)"
    ;
    local_18c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)local_1b4,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[ECIntegration]");
    QDebug::operator<<(pQVar6,"sppfcCtrl return error");
    QDebug::~QDebug((QDebug *)local_1b4);
    QString::fromUtf8_helper((char *)&local_19c,0x32f7f);
    QString::append(aQStack_258);
    QString::~QString((QString *)&local_19c);
  }
  local_19c = 1;
  local_198 = 0x98;
  local_194 = "easyconnectmoduleimpl/ECIntegration.cpp";
  local_190 =
  "easyconnect_service::ECIntegration::ECIntegration(std::shared_ptr<easyconnect_service::SPECCallback>)"
  ;
  local_18c = "default";
  QMessageLogger::debug();
  pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)local_1b4,"[QT]");
  pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[ECIntegration]");
  puVar4 = (undefined4 *)QDebug::operator<<(pQVar6,"get macName:");
  pQVar8 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar4,'\"');
  pQVar8 = (QTextStream *)QTextStream::operator<<(pQVar8,aQStack_258);
  QTextStream::operator<<(pQVar8,'\"');
  if (((QTextStream *)*puVar4)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*puVar4,' ');
  }
  QDebug::~QDebug((QDebug *)local_1b4);
  QString::toUtf8_helper((QString *)&local_19c);
  iVar5 = *(int *)(local_19c + 0xc) + local_19c;
  local_1b4[0] = auStack_1ac;
  std::__cxx11::string::_M_construct<char_const*>(local_1b4,iVar5,*(int *)(local_19c + 4) + iVar5,0)
  ;
  QByteArray::~QByteArray((QByteArray *)&local_19c);
  FUN_00029808((QByteArray *)&local_19c,"car_mediaModel");
  ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_25c,(string *)&local_19c);
  std::__cxx11::string::_M_dispose();
  FUN_00029808((QByteArray *)&local_19c,&DAT_00032fa7);
  ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_25c,(uint)&local_19c);
  std::__cxx11::string::_M_dispose();
  local_20c = 0;
  puVar4 = operator_new(0x1c);
  puVar4[1] = 1;
  puVar4[2] = 1;
  *puVar4 = &PTR___Sp_counted_ptr_inplace_00048b08;
  local_19c = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_198,p_Var9);
  SDKListener::SDKListener((SDKListener *)(puVar4 + 3),this,(QByteArray *)&local_19c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_198);
  local_19c = *(int *)(this + 0x58);
  local_20c = 0;
  uStack_208 = 0;
  *(SDKListener **)(this + 0x58) = (SDKListener *)(puVar4 + 3);
  local_198 = *(undefined4 *)(this + 0x5c);
  *(undefined4 **)(this + 0x5c) = puVar4;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_198);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_208);
  puVar4 = *(undefined4 **)this;
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(puVar4,aEStack_25c,*(undefined4 *)(this + 0x58));
    (**(code **)(**(int **)this + 0x2c))(*(int **)this,3,*(undefined4 *)(this + 0x60));
    (**(code **)(**(int **)this + 0xc))();
  }
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_258);
  std::__cxx11::string::_M_dispose();
  ECSDKFrameWork::ECSDKConfig::~ECSDKConfig(aEStack_25c);
  ECSDKFrameWork::ECOTAConfig::~ECOTAConfig((ECOTAConfig *)&local_144);
  std::__cxx11::string::_M_dispose();
  ECSDKFrameWork::ECMirrorConfig::~ECMirrorConfig((ECMirrorConfig *)&local_108);
  std::_Vector_base<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::
  ~_Vector_base((_Vector_base<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>
                 *)&local_204);
  std::__cxx11::string::_M_dispose();
  return this;
}
