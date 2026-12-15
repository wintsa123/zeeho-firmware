// 功能：C2PService：发送 ClientInfo。
// 名称：sendClientInfo
// 地址：0x1075a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::C2PService::sendClientInfo(int&) */

undefined4 __thiscall CarbitECSDK::C2PService::sendClientInfo(C2PService *this,int *param_1)

{
  int **ppiVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  size_t sVar13;
  Value *pVVar14;
  string *psVar15;
  Value *this_00;
  _lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *p_Var16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar36;
  undefined4 uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined4 uVar41;
  ECContext *pEVar42;
  char *pcVar43;
  int iVar44;
  int *piVar45;
  undefined4 *puVar46;
  ulonglong uVar47;
  _Hashtable *p_Var48;
  undefined1 *puVar49;
  undefined4 uVar50;
  undefined4 local_5c0;
  uint local_5bc;
  int local_538;
  undefined4 local_534;
  Value aVStack_528 [24];
  Value aVStack_510 [24];
  undefined1 *local_4f8 [2];
  undefined1 auStack_4f0 [16];
  undefined1 *local_4e0 [2];
  undefined1 auStack_4d8 [16];
  _Hashtable *local_4c8;
  uint local_4c4;
  _Hashtable a_Stack_4c0 [16];
  undefined4 local_4b0;
  undefined4 local_4ac;
  int *local_4a8;
  int local_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  char acStack_494 [100];
  undefined1 *local_430;
  void *local_42c;
  undefined1 auStack_428 [12];
  undefined1 *local_41c;
  undefined1 auStack_414 [16];
  undefined1 *local_404;
  undefined1 auStack_3fc [16];
  undefined1 *local_3ec;
  undefined1 auStack_3e4 [16];
  undefined1 *local_3d4;
  undefined1 auStack_3cc [16];
  undefined1 *local_3bc;
  undefined1 auStack_3b4 [16];
  undefined1 *local_3a4;
  undefined1 auStack_39c [16];
  undefined1 *local_38c;
  undefined1 auStack_384 [16];
  undefined1 *local_374;
  undefined1 auStack_36c [16];
  undefined1 *local_35c;
  undefined1 auStack_354 [16];
  undefined1 *local_344;
  undefined1 auStack_33c [16];
  undefined1 *local_32c;
  undefined1 auStack_324 [16];
  undefined1 *local_314;
  undefined1 auStack_30c [20];
  undefined1 *local_2f8;
  undefined1 auStack_2f0 [28];
  void *local_2d4;
  undefined1 *local_2c4;
  undefined1 auStack_2bc [16];
  undefined1 *local_2ac;
  undefined1 auStack_2a4 [16];
  undefined1 *local_294 [2];
  undefined1 auStack_28c [16];
  undefined1 *local_27c;
  undefined1 auStack_274 [16];
  undefined1 *local_264;
  undefined1 auStack_25c [16];
  undefined1 *local_24c;
  undefined1 auStack_244 [16];
  undefined1 *local_234;
  undefined1 auStack_22c [16];
  undefined1 *local_21c;
  undefined1 auStack_214 [16];
  undefined1 *local_204;
  undefined1 auStack_1fc [16];
  undefined1 *local_1ec;
  undefined1 auStack_1e4 [16];
  undefined1 *local_1d4;
  undefined1 auStack_1cc [16];
  undefined1 *local_1bc;
  undefined1 auStack_1b4 [20];
  undefined1 *local_1a0;
  undefined1 auStack_198 [24];
  undefined1 *local_180;
  void *local_17c;
  undefined1 auStack_178 [8];
  uint local_170;
  undefined4 *local_16c;
  undefined4 auStack_164 [2];
  int local_15c;
  void *local_158;
  undefined1 *local_154;
  int **local_150;
  undefined1 auStack_14c [4];
  int **local_148;
  int *local_144;
  int **local_140;
  int **local_13c;
  int *local_134;
  undefined1 *local_130;
  undefined1 auStack_128 [4];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 **local_10c;
  undefined1 *local_104 [2];
  undefined1 auStack_fc [8];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [17];
  bool local_2f;

  iVar12 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar12);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  puVar49 = local_430;
  if (local_2f8 != auStack_2f0) {
    operator_delete(local_2f8);
  }
  if (local_314 != auStack_30c) {
    operator_delete(local_314);
  }
  if (local_32c != auStack_324) {
    operator_delete(local_32c);
  }
  if (local_344 != auStack_33c) {
    operator_delete(local_344);
  }
  if (local_35c != auStack_354) {
    operator_delete(local_35c);
  }
  if (local_374 != auStack_36c) {
    operator_delete(local_374);
  }
  if (local_38c != auStack_384) {
    operator_delete(local_38c);
  }
  if (local_3a4 != auStack_39c) {
    operator_delete(local_3a4);
  }
  if (local_3bc != auStack_3b4) {
    operator_delete(local_3bc);
  }
  if (local_3d4 != auStack_3cc) {
    operator_delete(local_3d4);
  }
  if (local_3ec != auStack_3e4) {
    operator_delete(local_3ec);
  }
  if (local_404 != auStack_3fc) {
    operator_delete(local_404);
  }
  if (local_41c != auStack_414) {
    operator_delete(local_41c);
  }
  if (local_42c != (void *)0x0) {
    operator_delete(local_42c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != local_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != &local_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_4f8,(uint)vsnprintf,&DAT_00000010,
             "%u",*(undefined4 *)(iVar12 + 0xc00));
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar38 = *(uint *)(iVar12 + 0x1f0);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_5bc = *(uint *)(iVar12 + 0x1f8);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar39 = *(uint *)(iVar12 + 0x1fc);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  uVar40 = *(uint *)(iVar12 + 0x200);
  Json::Value::Value(aVStack_528,0);
  Json::Value::Value(aVStack_510,0);
  snprintf(acStack_494,100,"%d",(int)puVar49);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  pcVar43 = (char *)(iVar12 + 0x44);
  local_4e0[0] = auStack_4d8;
  if (pcVar43 == (char *)0x0) {
    pcVar36 = (char *)0xffffffff;
  }
  else {
    sVar13 = strlen(pcVar43);
    pcVar36 = pcVar43 + sVar13;
  }
  FUN_000fd9bc((string *)local_4e0,pcVar43,pcVar36);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::isQTAvailable(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar12 == 0) {
    local_5bc = local_5bc & 0xffffff7f;
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"sdkVersion");
  Json::Value::Value((Value *)&local_180,"1.1.5.2");
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"pxcVersion");
  Json::Value::Value((Value *)&local_180,"1.0.2");
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"uuid");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar15 = (string *)ECContext::getPairId_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,psVar15);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportMic");
  Json::Value::Value((Value *)&local_180,*(int *)(this + 0x80) == 0);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"HUID");
  Json::Value::Value((Value *)&local_180,(string *)(this + 0x40));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"HUName");
  Json::Value::Value((Value *)&local_180,(string *)local_4e0);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"transportType");
  Json::Value::Value((Value *)&local_180,*(int *)(this + 0x84));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"dpi");
  Json::Value::Value((Value *)&local_180,uVar38);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"enableDPI");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 500));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportConnect");
  Json::Value::Value((Value *)&local_180,local_5bc);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunction");
  Json::Value::Value((Value *)&local_180,uVar39 & 0x3fffffff);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunctionEx");
  Json::Value::Value((Value *)&local_180,uVar39);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"channel");
  sVar13 = strlen(acStack_494);
  local_180 = auStack_178;
  FUN_000fd9bc((Value *)&local_180,acStack_494,acStack_494 + sVar13);
  Json::Value::Value((Value *)&local_430,(string *)&local_180);
  Json::Value::operator=(pVVar14,(Value *)&local_430);
  Json::Value::~Value((Value *)&local_430);
  if (local_180 != auStack_178) {
    operator_delete(local_180);
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"package_name");
  Json::Value::Value((Value *)&local_180,(string *)local_294);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"version_name");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x800));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"version_code");
  Json::Value::Value((Value *)&local_180,(string *)local_4f8);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"flavor");
  Json::Value::Value((Value *)&local_180,local_170);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBTCall");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x14c));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBTSetting");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x14d));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportScreenMirroring");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1005));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportThirdPartyApp");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1006));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportLandscapeAdaptive");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1007));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportRVForAdb");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1003));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportScreenTouch");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1008));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportOTAUpdate");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1009));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBackDesktop");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x100a));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBackDesktopNew");
  this_00 = (Value *)Json::Value::operator[](aVStack_528,"supportBackDesktop");
  bVar9 = (bool)Json::Value::asBool(this_00);
  Json::Value::Value((Value *)&local_180,bVar9);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"mirrorMode");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(int *)(iVar12 + 0x100c));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableShowCallInfo");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1016));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btName");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x14e));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btAddress");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x18e));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btPin");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x1ce));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carBrand");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x88));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carModel");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 200));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carConfig");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x108));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportMirrorReconnect");
  Json::Value::Value((Value *)&local_180,true);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportHID");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  bVar9 = (bool)ECContext::isSupportAOAHID(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,bVar9);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"bluetoothPolicy");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(uint *)(iVar12 + 0x1010));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"productType");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(uint *)(iVar12 + 0x204));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"wakeupWord");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar12 + 0x208));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"steeringMode");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(uint)*(byte *)(iVar12 + 0x308));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  uVar47 = Util::getTickCount();
  uVar50 = (undefined4)(uVar47 >> 0x20);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"currentHUTime");
  Json::Value::Value((Value *)&local_180,uVar47);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carMicSupportFeature");
  Json::Value::Value((Value *)&local_180,uVar40);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportOTASpeenUp");
  Json::Value::Value((Value *)&local_180,true);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportSyncCorrectTime");
  Json::Value::Value((Value *)&local_180,true);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"useBTCallRecords");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1014));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportPhoneSignal");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getOptions(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,*(bool *)(iVar12 + 0x1015));
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"enableSockServerAuth");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  Json::Value::Value((Value *)&local_430,local_2f);
  Json::Value::operator=(pVVar14,(Value *)&local_430);
  Json::Value::~Value((Value *)&local_430);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != local_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != &local_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c != auStack_164) {
    operator_delete(local_16c);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportMirrorOverlayTouch");
  Json::Value::Value((Value *)&local_180,true);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportDownloadScreenEvt");
  Json::Value::Value((Value *)&local_180,true);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar12 < 1) {
    iVar12 = 9;
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar12 = ECContext::getSocketTimeoutPeriod(Singleton<CarbitECSDK::ECContext>::sInstance);
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"socketTimeoutPeriodWifi");
  Json::Value::Value((Value *)&local_180,iVar12);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disablePageInRVMap");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  uVar38 = ECContext::getDisablePageInRVMap(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,uVar38);
  Json::Value::operator=(pVVar14,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar12 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  switch(*(undefined4 *)(iVar12 + 0x84)) {
  case 0:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,1);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
    break;
  case 1:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,2);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
    break;
  case 2:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,3);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
    break;
  case 3:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,4);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
    break;
  case 4:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,0);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
    break;
  default:
    pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
    Json::Value::Value((Value *)&local_180,1);
    Json::Value::operator=(pVVar14,(Value *)&local_180);
  }
  Json::Value::~Value((Value *)&local_180);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  p_Var16 = (_lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *)
            ECContext::getTransportInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
  local_4ac = *(undefined4 *)(p_Var16 + 4);
  local_4a0 = *(undefined4 *)(p_Var16 + 0x10);
  uStack_49c = *(undefined4 *)(p_Var16 + 0x14);
  local_4a4 = *(int *)(p_Var16 + 0xc);
  local_4b0 = 0;
  local_4a8 = (int *)0x0;
  local_498 = 0;
  local_4c8 = (_Hashtable *)&local_4b0;
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::
  _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
            ((_Hashtable *)&local_4b0,p_Var16);
  piVar45 = local_4a8;
  if (local_4a4 != 0) {
    for (; piVar45 != (int *)0x0; piVar45 = (int *)*piVar45) {
      if (piVar45[1] == 1) {
        pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportSpeechEngine");
        Json::Value::Value((Value *)&local_180,piVar45[2]);
        Json::Value::operator=(pVVar14,(Value *)&local_180);
LAB_00108544:
        Json::Value::~Value((Value *)&local_180);
      }
      else if (piVar45[1] == 2) {
        pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableVR");
        Json::Value::Value((Value *)&local_180,piVar45[2] != 0);
        Json::Value::operator=(pVVar14,(Value *)&local_180);
        goto LAB_00108544;
      }
    }
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"uuid");
  uVar17 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportMic");
  uVar18 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBTCall");
  uVar19 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportScreenMirroring");
  uVar20 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportThirdPartyApp");
  uVar21 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportLandscapeAdaptive");
  uVar22 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportRVForAdb");
  uVar23 = Json::Value::asBool(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportScreenTouch");
  uVar24 = Json::Value::asBool(pVVar14);
  puVar6 = local_294[0];
  puVar5 = local_4e0[0];
  uVar37 = *(undefined4 *)(this + 0x40);
  uVar41 = *(undefined4 *)(this + 0x84);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btName");
  uVar25 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btAddress");
  uVar26 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"btPin");
  uVar27 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carBrand");
  uVar28 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carModel");
  uVar29 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"carConfig");
  uVar30 = Json::Value::asCString(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"screenType");
  uVar31 = Json::Value::asInt(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportHID");
  uVar32 = Json::Value::asInt(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportBackDesktop");
  uVar33 = Json::Value::asInt(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"dpi");
  uVar34 = Json::Value::asInt(pVVar14);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"socketTimeoutPeriodWifi");
  uVar35 = Json::Value::asInt(pVVar14);
  ecLog(1,1,"DEBUG",
        "[C2PService]sendClientInfo: sdkVersion=%s, pxcVersion=%s, uuid=%s, supportMic=%d, supportBTCall=%d, supportScreenMirroring=%d, supportThirdPartyApp=%d, supportLandscapeAdaptive=%d, supportRVForAdb=%d, supportScreenTouch=%d, HUID=%s, HUName=%s, transportType=%d, package_name=%s, channel=%d, flavor=0x%x, btName=%s, btAddress=%s, btPin=%s, carBrand=%s, carModel=%s, carConfig=%s. screenType=%d, supportHID=%d, supportBackDesktop=%d, dpi=%d, socketTimeoutPeriod=%d"
        ,"1.1.5.2","1.0.2",uVar17,uVar18,uVar19,uVar20,uVar21,uVar22,uVar23,uVar24,uVar37,puVar5,
        uVar41,puVar6,puVar49,local_170,uVar25,uVar26,uVar27,uVar28,uVar29,uVar30,uVar31,uVar32,
        uVar33,uVar34,uVar35);
  pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"productType");
  uVar17 = Json::Value::asInt(pVVar14);
  ecLog(1,2,"INFO",
        "[C2PService]sendClientInfo: supportConnect=0x%x, supportFunction=0x%x, carMicSupportFeature=0x%x, productType=0x%x"
        ,local_5bc,uVar39,uVar40,uVar17);
  ecLog(1,2,"INFO","[C2PService]sendClientInfo: currentHUTime=%lld",uVar47);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_4c8);
  p_Var48 = local_4c8;
  ecLog(1,2,"INFO","[C2PService]sendClientInfo: %s",local_4c8);
  iVar12 = PXCService::sendCMD((PXCService *)this,0x10010,local_4c8,local_4c4);
  if (iVar12 == 0) {
    ecLog(1,1,"DEBUG","[C2PService]sendClientInfo: C2PSocket send clientinfo success",p_Var48,uVar50
         );
    iVar12 = PXCService::recvCMD((PXCService *)this,(CmdBase *)&local_538,(ABuffer *)(this + 0x28));
    if (iVar12 == 0) {
      *param_1 = local_538;
      if (local_538 == -0x7fffffd0) {
        local_5c0 = 0xfffffffa;
        goto LAB_001088b0;
      }
      if (local_538 == 0x10011) {
        iVar12 = *(int *)(this + 0x30);
        iVar44 = *(int *)(this + 0x28);
        if (iVar12 != 0) {
          Json::Reader::Reader((Reader *)&local_180);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          bVar9 = (bool)ECContext::isUsbmuxdExisted(Singleton<CarbitECSDK::ECContext>::sInstance);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance,bVar9);
          Json::Value::clear(aVStack_528);
          local_430 = auStack_428;
          FUN_000fd9bc((Value *)&local_430,iVar12,iVar12 + iVar44);
          iVar12 = Json::Reader::parse((Reader *)&local_180,(string *)&local_430,aVStack_528,true);
          if (local_430 != auStack_428) {
            operator_delete(local_430);
          }
          if (iVar12 == 0) {
            if (*(code **)(*(int *)this + 0x14) == getName + 1) {
              pcVar43 = "C2PService";
            }
            else {
              pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
            }
            ecLog(1,4,"ERROR","[%s]sendClientInfo: recv data not json format",pcVar43);
LAB_00108b30:
            local_5c0 = 0xfffffffd;
          }
          else {
            iVar12 = Json::Value::isObject(aVStack_528);
            if (iVar12 == 0) {
              if (*(code **)(*(int *)this + 0x14) == getName + 1) {
                pcVar43 = "C2PService";
              }
              else {
                pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
              }
              ecLog(1,4,"ERROR","[%s]sendClientInfo: recv data not json format",pcVar43);
              goto LAB_00108b30;
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"pxcVersion");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"pxcVersion");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhonePXCVersion(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"rvPath");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"rvPath");
              Json::Value::asString_abi_cxx11_();
              ECContext::setRvPath(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"token");
            iVar12 = Json::Value::isInt(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"token");
              uVar38 = Json::Value::asInt(pVVar14);
              ECContext::setToken(pEVar42,uVar38);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"pubkey");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 == 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"pubkey");
              Json::Value::Value((Value *)&local_430,"null");
              Json::Value::operator=(pVVar14,(Value *)&local_430);
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"pubkey");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPubkey(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"pubkey");
              Json::Value::Value((Value *)&local_430,"");
              Json::Value::operator=(pVVar14,(Value *)&local_430);
            }
            Json::Value::~Value((Value *)&local_430);
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"encryptedHUID");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 == 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"encryptedHUID");
              Json::Value::Value((Value *)&local_430,"null");
              Json::Value::operator=(pVVar14,(Value *)&local_430);
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"encryptedHUID");
              Json::Value::asString_abi_cxx11_();
              ECContext::setEncryptedHUID(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"encryptedHUID");
              Json::Value::Value((Value *)&local_430,"invisible");
              Json::Value::operator=(pVVar14,(Value *)&local_430);
            }
            Json::Value::~Value((Value *)&local_430);
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"phoneOs");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"phoneOs");
              Json::Value::asString_abi_cxx11_();
              ECContext::setOs(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"phoneOsVersion");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"phoneOsVersion");
              Json::Value::asString_abi_cxx11_();
              ECContext::setOsVersion(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"phoneUUID");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"phoneUUID");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneUuid(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"phoneModel");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"phoneModel");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneModel(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"phoneBrand");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"phoneBrand");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneBrand(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"package");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"package");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneAppPackage(pEVar42,(string *)&local_430);
              if (local_430 != auStack_428) {
                operator_delete(local_430);
              }
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"versionCode");
            iVar12 = Json::Value::isInt(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"versionCode");
              uVar38 = Json::Value::asInt(pVVar14);
              ECContext::setPhoneAppVersionCode(pEVar42,uVar38);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"mirrorRequestReconnect");
            iVar12 = Json::Value::isBool(pVVar14);
            if (iVar12 != 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"mirrorRequestReconnect");
              bVar10 = (bool)Json::Value::asBool(pVVar14);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setMirrorRequestReconnect
                        (Singleton<CarbitECSDK::ECContext>::sInstance,bVar10);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableAoaHID");
            iVar12 = Json::Value::isBool(pVVar14);
            if (iVar12 != 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableAoaHID");
              bVar10 = (bool)Json::Value::asBool(pVVar14);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,bVar10);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableIphoneQt");
            iVar12 = Json::Value::isBool(pVVar14);
            if (iVar12 != 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"disableIphoneQt");
              bVar11 = Json::Value::asBool(pVVar14);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableIphoneQt
                        (Singleton<CarbitECSDK::ECContext>::sInstance,(bool)(bVar9 | bVar11));
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"bluetoothName");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 == 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              local_430 = auStack_428;
              FUN_000fd9bc((Value *)&local_430,"");
              ECContext::setPhoneBluetoothName(pEVar42,(string *)&local_430);
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"bluetoothName");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneBluetoothName(pEVar42,(string *)&local_430);
            }
            if (local_430 != auStack_428) {
              operator_delete(local_430);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"bluetoothAddress");
            iVar12 = Json::Value::isString(pVVar14);
            if (iVar12 == 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              local_430 = auStack_428;
              FUN_000fd9bc((Value *)&local_430,"");
              ECContext::setPhoneBluetoothAddress(pEVar42,(string *)&local_430);
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              Json::Value::operator[](aVStack_528,"bluetoothAddress");
              Json::Value::asString_abi_cxx11_();
              ECContext::setPhoneBluetoothAddress(pEVar42,(string *)&local_430);
            }
            if (local_430 != auStack_428) {
              operator_delete(local_430);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setSupportH264IFrame(Singleton<CarbitECSDK::ECContext>::sInstance,false);
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportH264IFrame");
            iVar12 = Json::Value::isBool(pVVar14);
            if (iVar12 != 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportH264IFrame");
              bVar9 = (bool)Json::Value::asBool(pVVar14);
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setSupportH264IFrame(Singleton<CarbitECSDK::ECContext>::sInstance,bVar9);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance,-1);
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"speechEngineType");
            iVar12 = Json::Value::isInt(pVVar14);
            if (iVar12 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"speechEngineType");
              iVar12 = Json::Value::asInt(pVVar14);
              ECContext::setSpeechEngineType(pEVar42,iVar12);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunctionEx");
            iVar12 = Json::Value::isUInt64(pVVar14);
            if (iVar12 == 0) {
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunction");
              iVar12 = Json::Value::isUInt64(pVVar14);
              if (iVar12 != 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
                pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunction");
                goto LAB_00109318;
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setAppSupportFunction
                        (CONCAT44(extraout_r1_00,Singleton<CarbitECSDK::ECContext>::sInstance));
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar42 = Singleton<CarbitECSDK::ECContext>::sInstance;
              pVVar14 = (Value *)Json::Value::operator[](aVStack_528,"supportFunctionEx");
LAB_00109318:
              Json::Value::asUInt64(pVVar14);
              ECContext::setAppSupportFunction(CONCAT44(extraout_r1,pEVar42));
            }
            Json::Value::toStyledString_abi_cxx11_((Value *)&local_430);
            puVar49 = local_430;
            ecLog(1,2,"INFO","[C2PService]sendClientInfo: rly=%s",local_430);
            if (local_430 != auStack_428) {
              operator_delete(local_430);
            }
            local_5c0 = 0;
            if (*(int *)(this + 0x84) == 8) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              iVar12 = ECContext::isDisableIphoneQt(Singleton<CarbitECSDK::ECContext>::sInstance);
              if (iVar12 != 0) {
                *(undefined4 *)(this + 0x84) = 4;
                ecLog(1,1,"DEBUG","[C2PService] force to apply EC_TRANSPORT_IOS_USB_MUX",puVar49);
                local_5c0 = 0xfffffff8;
              }
            }
          }
          if (local_104[0] != auStack_fc) {
            operator_delete(local_104[0]);
          }
          piVar2 = local_144;
          piVar3 = local_134;
          piVar45 = local_144;
          piVar7 = local_134;
          piVar8 = local_144;
          if (local_130 != auStack_128) {
            operator_delete(local_130);
            piVar2 = local_144;
            piVar3 = local_134;
            piVar45 = local_144;
            piVar7 = local_134;
            piVar8 = local_144;
          }
          while (local_144 = piVar8, local_134 = piVar7, piVar7 = local_134, piVar8 = local_144,
                piVar45 = piVar45 + 1, piVar45 < local_134) {
            iVar12 = *piVar45;
            iVar44 = iVar12 + 0x1e0;
            local_144 = piVar2;
            local_134 = piVar3;
            do {
              if (*(void **)(iVar12 + 0xc) != (void *)(iVar12 + 0x14)) {
                operator_delete(*(void **)(iVar12 + 0xc));
              }
              iVar12 = iVar12 + 0x28;
              piVar2 = local_144;
              piVar3 = local_134;
            } while (iVar44 != iVar12);
          }
          bVar9 = local_144 == local_134;
          ppiVar1 = local_150;
          local_144 = piVar2;
          local_134 = piVar3;
          if (bVar9) {
            for (; ppiVar1 != local_140; ppiVar1 = ppiVar1 + 10) {
              if ((int **)ppiVar1[3] != ppiVar1 + 5) {
                operator_delete(ppiVar1[3]);
              }
            }
          }
          else {
            for (; ppiVar4 = local_13c, ppiVar1 != local_148; ppiVar1 = ppiVar1 + 10) {
              if ((int **)ppiVar1[3] != ppiVar1 + 5) {
                operator_delete(ppiVar1[3]);
              }
            }
            for (; local_140 != ppiVar4; ppiVar4 = ppiVar4 + 10) {
              if ((int **)ppiVar4[3] != ppiVar4 + 5) {
                operator_delete(ppiVar4[3]);
              }
            }
          }
          if (local_158 != (void *)0x0) {
            for (piVar45 = local_144; piVar45 < local_134 + 1; piVar45 = piVar45 + 1) {
              operator_delete((void *)*piVar45);
            }
            operator_delete(local_158);
          }
          if (local_180 != (undefined1 *)0x0) {
            for (puVar46 = local_16c; puVar46 < (undefined4 *)(local_15c + 4); puVar46 = puVar46 + 1
                ) {
              operator_delete((void *)*puVar46);
            }
            operator_delete(local_180);
          }
          goto LAB_001088b0;
        }
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar43 = "C2PService";
        }
        else {
          pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendClientInfo: recv data failed, {length: %d}",pcVar43,iVar44);
      }
      else {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar43 = "C2PService";
        }
        else {
          pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]sendClientInfo: rly {cmdType: 0x%X, cmdLength: %d}",pcVar43,local_538
              ,local_534);
      }
      local_5c0 = 0xfffffffd;
      goto LAB_001088b0;
    }
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar43 = "C2PService";
    }
    else {
      pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendClientInfo: recv CMD failed",pcVar43);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar43 = "C2PService";
    }
    else {
      pcVar43 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR",
          "[%s]sendClientInfo: send client info, {sdkVersion: %s, pxcVersion: %s, uuid: %s} failed",
          pcVar43,"1.1.5.2","1.0.2",*(undefined4 *)(this + 0x40));
  }
  local_5c0 = 0xfffffffb;
LAB_001088b0:
  if (local_4c8 != a_Stack_4c0) {
    operator_delete(local_4c8);
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)&local_4b0);
  if (local_4e0[0] != auStack_4d8) {
    operator_delete(local_4e0[0]);
  }
  Json::Value::~Value(aVStack_510);
  Json::Value::~Value(aVStack_528);
  if (local_4f8[0] != auStack_4f0) {
    operator_delete(local_4f8[0]);
  }
  if (local_1a0 != auStack_198) {
    operator_delete(local_1a0);
  }
  if (local_1bc != auStack_1b4) {
    operator_delete(local_1bc);
  }
  if (local_1d4 != auStack_1cc) {
    operator_delete(local_1d4);
  }
  if (local_1ec != auStack_1e4) {
    operator_delete(local_1ec);
  }
  if (local_204 != auStack_1fc) {
    operator_delete(local_204);
  }
  if (local_21c != auStack_214) {
    operator_delete(local_21c);
  }
  if (local_234 != auStack_22c) {
    operator_delete(local_234);
  }
  if (local_24c != auStack_244) {
    operator_delete(local_24c);
  }
  if (local_264 != auStack_25c) {
    operator_delete(local_264);
  }
  if (local_27c != auStack_274) {
    operator_delete(local_27c);
  }
  if (local_294[0] != auStack_28c) {
    operator_delete(local_294[0]);
  }
  if (local_2ac != auStack_2a4) {
    operator_delete(local_2ac);
  }
  if (local_2c4 != auStack_2bc) {
    operator_delete(local_2c4);
  }
  if (local_2d4 != (void *)0x0) {
    operator_delete(local_2d4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return local_5c0;
}
