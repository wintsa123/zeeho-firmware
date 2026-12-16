// 功能：LicenseManager：处理 LicenseResult。
// 名称：handleLicenseResult
// 地址：0x12e3e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012f0e0) */
/* WARNING: Removing unreachable block (ram,0x0012f0ee) */
/* WARNING: Removing unreachable block (ram,0x0012e842) */
/* WARNING: Removing unreachable block (ram,0x0012e850) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::LicenseManager::handleLicenseResult(std::shared_ptr<CarbitECSDK::AEvent> const&) */

void __thiscall
CarbitECSDK::LicenseManager::handleLicenseResult(LicenseManager *this,shared_ptr *param_1)

{
  int *piVar1;
  ECContext *pEVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  Value *pVVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  string *psVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  AEvent *this_00;
  int iVar16;
  bool bVar17;
  uint *local_254;
  uint *local_238;
  char *local_218;
  int local_204;
  int local_1fc;
  bool local_1f1;
  int *local_1f0;
  int *local_1ec;
  Value aVStack_1e8 [24];
  Value aVStack_1d0 [24];
  undefined1 *local_1b8;
  undefined4 local_1b4;
  undefined1 local_1b0 [16];
  uint *local_1a0;
  uint local_19c;
  uint local_198 [4];
  undefined1 *local_188;
  undefined4 local_184;
  undefined1 local_180 [16];
  undefined1 *local_170;
  undefined4 local_16c;
  undefined1 local_168 [16];
  uint *local_158;
  size_t local_154;
  uint local_150 [4];
  undefined1 *local_140 [2];
  undefined1 auStack_138 [16];
  uint *local_128;
  size_t local_124;
  uint local_120 [4];
  uint *local_110;
  size_t local_10c;
  uint local_108 [4];
  uint *local_f8;
  undefined4 local_f4;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint *local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int iStack_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  Json::Reader::Reader((Reader *)local_c4);
  Json::Value::Value(aVStack_1e8,0);
  Json::Value::Value(aVStack_1d0,0);
  local_1f1 = false;
  local_16c = 0;
  local_168[0] = 0;
  local_1b4 = 0;
  local_1b0[0] = 0;
  local_19c = 0;
  local_154 = 0;
  local_150[0] = local_150[0] & 0xffffff00;
  local_198[0] = local_198[0] & 0xffffff00;
  local_184 = 0;
  local_180[0] = 0;
  local_1b8 = local_1b0;
  local_1a0 = local_198;
  local_188 = local_180;
  local_170 = local_168;
  local_158 = local_150;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getLicenseFields
            (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_1b8,(string *)&local_188)
  ;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_128,(uint)vsnprintf,&DAT_00000010,
             "%d",*(undefined4 *)(this + 0xc0));
  uVar14 = local_198[0];
  puVar9 = local_1a0;
  if (local_128 == local_120) {
    if (local_124 != 0) {
      if (local_124 == 1) {
        *(undefined1 *)local_1a0 = (undefined1)local_120[0];
      }
      else {
        memcpy(local_1a0,local_120,local_124);
      }
    }
    *(undefined1 *)((int)local_1a0 + local_124) = 0;
  }
  else {
    local_1a0 = local_128;
    if ((puVar9 == local_198) || (local_198[0] = local_120[0], puVar9 == (uint *)0x0)) {
      local_198[0] = local_120[0];
      local_128 = local_120;
    }
    else {
      local_128 = puVar9;
      local_120[0] = uVar14;
    }
  }
  local_19c = local_124;
  local_238 = local_120;
  local_124 = 0;
  *(undefined1 *)local_128 = 0;
  if (local_128 != local_238) {
    operator_delete(local_128);
  }
  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"id");
  local_110 = local_108;
  FUN_0012b050((string *)&local_110,".","");
  puVar7 = (undefined4 *)
           std::__cxx11::string::_M_replace((string *)&local_110,0,0,(char *)local_1a0,local_19c);
  puVar9 = puVar7 + 2;
  local_f8 = (uint *)*puVar7;
  if (local_f8 == puVar9) {
    local_f0 = *puVar9;
    uStack_ec = puVar7[3];
    uStack_e8 = puVar7[4];
    uStack_e4 = puVar7[5];
    local_f8 = &local_f0;
  }
  else {
    local_f0 = puVar7[2];
  }
  local_f4 = puVar7[1];
  *puVar7 = puVar9;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  puVar7 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_f8,*(char **)(this + 0xa8),*(uint *)(this + 0xac));
  puVar9 = puVar7 + 2;
  local_e0 = (uint *)*puVar7;
  if (local_e0 == puVar9) {
    local_d8 = *puVar9;
    uStack_d4 = puVar7[3];
    uStack_d0 = puVar7[4];
    uStack_cc = puVar7[5];
    local_e0 = &local_d8;
  }
  else {
    local_d8 = puVar7[2];
  }
  local_dc = puVar7[1];
  *puVar7 = puVar9;
  puVar7[1] = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  Json::Value::Value((Value *)&local_128,(string *)&local_e0);
  Json::Value::operator=(pVVar6,(Value *)&local_128);
  Json::Value::~Value((Value *)&local_128);
  if (local_e0 != &local_d8) {
    operator_delete(local_e0);
  }
  if (local_f8 != &local_f0) {
    operator_delete(local_f8);
  }
  if (local_110 != local_108) {
    operator_delete(local_110);
  }
  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"queryType");
  Json::Value::Value((Value *)&local_e0,*(int *)(this + 200));
  Json::Value::operator=(pVVar6,(string *)&local_e0);
  Json::Value::~Value((Value *)&local_e0);
  local_1ec = (int *)0x0;
  local_1f0 = (int *)0x0;
  this_00 = *(AEvent **)param_1;
  local_e0 = &local_d8;
  FUN_0012b050((string *)&local_e0,"result","");
  iVar8 = AEvent::findABuffer(this_00,(string *)&local_e0,(shared_ptr *)&local_1f0);
  if (local_e0 != &local_d8) {
    operator_delete(local_e0);
  }
  if (iVar8 == 0) {
    ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to findABuffer of result");
  }
  else {
    iVar8 = local_1f0[2];
    if ((iVar8 == 0) || (*local_1f0 == 0)) {
      ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: aPtr was invalid");
    }
    else {
      local_140[0] = auStack_138;
      FUN_0012b050((string *)local_140,iVar8,*local_1f0 + iVar8);
      iVar8 = Json::Reader::parse((Reader *)local_c4,(string *)local_140,aVStack_1e8,true);
      if (iVar8 == 0) {
        ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: aPtr was invalid");
      }
      else {
        pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"isOk");
        iVar8 = Json::Value::isBool(pVVar6);
        if (iVar8 != 0) {
          pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"errCode");
          iVar16 = Json::Value::isInt(pVVar6);
          iVar8 = 0;
          if (iVar16 != 0) {
            pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"errCode");
            iVar8 = Json::Value::asInt(pVVar6);
          }
          pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"errMsg");
          iVar16 = Json::Value::isString(pVVar6);
          if (iVar16 != 0) {
            pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
            Json::Value::operator[](aVStack_1e8,"errMsg");
            Json::Value::asString_abi_cxx11_();
            Json::Value::Value((Value *)&local_f8,(string *)&local_e0);
            Json::Value::operator=(pVVar6,(string *)&local_f8);
            Json::Value::~Value((Value *)&local_f8);
            if (local_e0 != &local_d8) {
              operator_delete(local_e0);
            }
          }
          pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"isLocalNetWork");
          iVar16 = Json::Value::isBool(pVVar6);
          if (iVar16 == 0) {
LAB_0012ef08:
            local_1fc = 0;
          }
          else {
            pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"isLocalNetWork");
            local_1fc = Json::Value::asBool(pVVar6);
            if (local_1fc == 0) goto LAB_0012ef08;
            if (*(int *)(this + 0x20) == 0) {
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult: mCurrentAuthType is EC_CAR_AUTH_TYPE_PXC, not do this job"
                   );
              goto LAB_0012e8a4;
            }
          }
          pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"client_set");
          iVar16 = Json::Value::isString(pVVar6);
          if (iVar16 != 0) {
            Json::Value::operator[](aVStack_1e8,"client_set");
            Json::Value::asString_abi_cxx11_();
            puVar9 = local_158;
            if (local_110 == local_108) {
              if (local_10c != 0) {
                if (local_10c == 1) {
                  *(undefined1 *)local_158 = (undefined1)local_108[0];
                }
                else {
                  memcpy(local_158,local_108,local_10c);
                }
              }
              local_154 = local_10c;
              *(undefined1 *)((int)local_158 + local_10c) = 0;
            }
            else {
              if (local_158 != local_150) {
                uVar14 = local_150[0];
                local_158 = local_110;
                local_154 = local_10c;
                local_150[0] = local_108[0];
                if (puVar9 != (uint *)0x0) {
                  local_110 = puVar9;
                  local_108[0] = uVar14;
                  goto LAB_0012ea20;
                }
              }
              local_150[0] = local_108[0];
              local_154 = local_10c;
              local_158 = local_110;
              local_110 = local_108;
            }
LAB_0012ea20:
            local_254 = local_108;
            local_10c = 0;
            *(undefined1 *)local_110 = 0;
            if (local_110 != local_254) {
              operator_delete(local_110);
            }
            pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"client_set");
            Json::Value::Value((Value *)&local_e0,(string *)&local_158);
            Json::Value::operator=(pVVar6,(string *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
          }
          local_254 = local_108;
          pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"isOk");
          local_204 = Json::Value::asBool(pVVar6);
          uVar10 = AEvent::getEventType(*(AEvent **)param_1);
          switch(uVar10) {
          case 0xd:
            if (local_204 == 0) {
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              iVar16 = iVar8;
              puVar9 = local_e0;
              ecLog(1,4,"ERROR",
                    "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT errCode=%d, errMsg=%s, registerUuid"
                    ,iVar8,local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (iVar8 == 0) {
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT ECP_CERT_STATUS_NOT_VALID"
                      ,iVar16,puVar9);
                if (*(int *)(this + 0x20) == 1) {
                  ecLog(1,1,"DEBUG",
                        "[LicenseManager]handleLicenseResult:EC_CAR_AUTH_TYPE_CAR_LOCAL_NETWORK ,need regist by android phone , notify UI"
                        ,iVar16,puVar9);
                  DataMemoryBarrier(0x1b);
                  this[0xa4] = (LicenseManager)0x0;
                  DataMemoryBarrier(0x1b);
                  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                  Json::Value::Value((Value *)&local_e0,"need register by android phone!");
                  Json::Value::operator=(pVVar6,(string *)&local_e0);
                  Json::Value::~Value((Value *)&local_e0);
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthFail(this,-2,(string *)&local_e0);
                  goto LAB_0012eb36;
                }
              }
              else if (iVar8 == -100) {
                DataMemoryBarrier(0x1b);
                this[0xa4] = (LicenseManager)0x0;
                DataMemoryBarrier(0x1b);
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT ECP_CERT_STATUS_NOT_NETWORK,mCurrentAuthType=%d,mCurrentTransportType=%d"
                      ,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0xc4));
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,
                                   "Please connect the Internet to verification the certificate");
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                Json::Value::~Value((Value *)&local_e0);
                if ((*(int *)(this + 0x20) == 1) && (*(int *)(this + 200) == 0)) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  iVar8 = ECContext::checkNotNetWorkLicense
                                    (Singleton<CarbitECSDK::ECContext>::sInstance,
                                     *(undefined4 *)(this + 0xc4));
                  if (iVar8 == 0) {
                    Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                    reportLicenseAuthFail(this,-100,(string *)&local_e0);
                    goto LAB_0012eb36;
                  }
                }
                else if (*(int *)(this + 200) == 1) {
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthFail(this,-100,(string *)&local_e0);
                  goto LAB_0012eb36;
                }
                break;
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              iVar8 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
              if ((*(int *)(iVar8 + 0xc04) << 0x1e < 0) && (local_1fc == 0)) {
                ecLog(1,3,&DAT_0029ecec,
                      "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT , need register by android phone scan qrcode , notify UI"
                     );
                DataMemoryBarrier(0x1b);
                this[0xa4] = (LicenseManager)0x0;
                DataMemoryBarrier(0x1b);
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,"need register by android phone scan qrcode !"
                                  );
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                Json::Value::~Value((Value *)&local_e0);
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                reportLicenseAuthFail(this,-0x66,(string *)&local_e0);
                goto LAB_0012eb36;
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::getClientSetInfo_abi_cxx11_();
              iVar8 = registerUuid(this,(string *)(this + 0xa8),(string *)&local_1a0,
                                   (string *)&local_1b8,(string *)&local_188,(string *)&local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (iVar8 == 0) break;
              ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to registerUuid");
            }
            else {
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              puVar9 = local_e0;
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT, code=%d, msg=%s",
                    iVar8,local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              iVar16 = std::__cxx11::string::compare((string *)&local_158,"disable");
              if (iVar16 == 0) {
                ecLog(1,3,&DAT_0029ecec,
                      "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT, client set is disable"
                      ,iVar8,puVar9);
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,"client disable, please contact the dealer");
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                Json::Value::~Value((Value *)&local_e0);
                DataMemoryBarrier(0x1b);
                this[0xa4] = (LicenseManager)0x0;
                DataMemoryBarrier(0x1b);
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                reportLicenseAuthFail(this,-0x65,(string *)&local_e0);
                goto LAB_0012eb36;
              }
              if (local_154 == 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getClientSetInfo_abi_cxx11_();
                std::__cxx11::string::operator=((string *)&local_158,(string *)&local_e0);
                if (local_e0 != &local_d8) {
                  operator_delete(local_e0);
                }
              }
              else {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                iVar8 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
                if (*(char *)(iVar8 + 0x100c) != '\0') {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::getClientSetInfo_abi_cxx11_();
                  std::__cxx11::string::operator=((string *)&local_158,(string *)&local_f8);
                  if (local_f8 != &local_f0) {
                    operator_delete(local_f8);
                  }
                  if (local_154 == 0) {
                    ecLog(1,4,"ERROR",
                          "[LicenseManager]handleLicenseResult: error : local client set is invalid when need to force update client set"
                         );
                    goto LAB_0012ee82;
                  }
                }
              }
              iVar8 = downloadUuidLicense(this,(string *)(this + 0xa8),(string *)&local_1a0,
                                          (string *)&local_1b8,(string *)&local_188,
                                          (string *)&local_170,(string *)&local_158);
              if (iVar8 == 0) break;
              ecLog(1,4,"ERROR",
                    "[LicenseManager]handleLicenseResult: failed to sendDownloadCarUuidLicense");
            }
LAB_0012ee82:
            DataMemoryBarrier(0x1b);
            this[0xa4] = (LicenseManager)0x0;
            DataMemoryBarrier(0x1b);
            break;
          case 0xe:
            if (local_204 != 0) {
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              iVar16 = iVar8;
              puVar9 = local_e0;
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT true, pass check, code=%d, msg=%s"
                    ,iVar8,local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              iVar12 = std::__cxx11::string::compare((string *)&local_158,"disable");
              if (iVar12 == 0) {
                ecLog(1,3,&DAT_0029ecec,
                      "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT, client set is disable"
                      ,iVar16,puVar9);
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,"client disable, please contact the dealer");
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                Json::Value::~Value((Value *)&local_e0);
                if (local_154 != 0) {
                  iVar8 = -0x65;
                  local_204 = 0;
                  goto LAB_0012f97e;
                }
                DataMemoryBarrier(0x1b);
                iVar8 = -0x65;
                this[0xa4] = (LicenseManager)0x0;
                DataMemoryBarrier(0x1b);
              }
              else {
                if (local_154 == 0) {
                  DataMemoryBarrier(0x1b);
                  this[0xa4] = (LicenseManager)0x0;
                  DataMemoryBarrier(0x1b);
LAB_0012fa00:
                  iVar8 = getSuccessCode(this,"CHECK");
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthSuccess(this,iVar8,(string *)&local_e0);
                  if (local_e0 != &local_d8) {
                    operator_delete(local_e0);
                  }
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setCarUuidChecked
                            (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0xc0),true
                            );
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setClientSetInfo
                            (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_158);
                  break;
                }
LAB_0012f97e:
                local_254 = local_108;
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
                FUN_0012b0b4((string *)&local_110,"carbit_clientSet_");
                psVar11 = (string *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_110,(char *)local_1a0,local_19c);
                std::__cxx11::string::string((string *)&local_f8,psVar11);
                ECContext::getWorkspace((ECContext *)&local_e0,(string *)pEVar2);
                iVar16 = writeClientSet((string *)&local_e0,(string *)(this + 0xa8),
                                        (string *)&local_158,0);
                if (local_e0 != &local_d8) {
                  operator_delete(local_e0);
                }
                if (local_f8 != &local_f0) {
                  operator_delete(local_f8);
                }
                if (local_110 != local_254) {
                  operator_delete(local_110);
                }
                if (iVar16 == 0) {
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: write clientSet to file failed");
                  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                  Json::Value::Value((Value *)&local_e0,"save clientSet file failed");
                  Json::Value::operator=(pVVar6,(string *)&local_e0);
                  iVar8 = -0x67;
                  Json::Value::~Value((Value *)&local_e0);
                  DataMemoryBarrier(0x1b);
                  this[0xa4] = (LicenseManager)0x0;
                  DataMemoryBarrier(0x1b);
                }
                else {
                  DataMemoryBarrier(0x1b);
                  this[0xa4] = (LicenseManager)0x0;
                  DataMemoryBarrier(0x1b);
                  if (local_204 != 0) goto LAB_0012fa00;
                }
              }
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              reportLicenseAuthFail(this,iVar8,(string *)&local_e0);
              goto LAB_0012eb36;
            }
            if (iVar8 == -100) {
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT ECP_CERT_STATUS_NOT_NETWORK errCode=%d, errMsg=%s"
                    ,0xffffff9c,local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              DataMemoryBarrier(0x1b);
              this[0xa4] = (LicenseManager)0x0;
              DataMemoryBarrier(0x1b);
              if (*(int *)(this + 0x20) == 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::setCarUuidChecked
                          (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0xc0),true);
              }
              if (*(int *)(this + 200) == 1) {
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                reportLicenseAuthFail(this,-100,(string *)&local_e0);
                goto LAB_0012eb36;
              }
            }
            else {
              Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT false deleteUuidCheckLicense, then checkUuid, errCode=%d, errMsg=%s"
                    ,iVar8,local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
              local_110 = local_254;
              FUN_0012b050((string *)&local_110,"carbit_license_","");
              puVar7 = (undefined4 *)
                       std::__cxx11::string::_M_append
                                 ((string *)&local_110,(char *)local_1a0,local_19c);
              puVar9 = puVar7 + 2;
              local_f8 = (uint *)*puVar7;
              if (local_f8 == puVar9) {
                local_f0 = *puVar9;
                uStack_ec = puVar7[3];
                uStack_e8 = puVar7[4];
                uStack_e4 = puVar7[5];
                local_f8 = &local_f0;
              }
              else {
                local_f0 = puVar7[2];
              }
              local_f4 = puVar7[1];
              *puVar7 = puVar9;
              puVar7[1] = 0;
              *(undefined1 *)(puVar7 + 2) = 0;
              ECContext::getWorkspace((ECContext *)&local_e0,(string *)pEVar2);
              deleteLicense((string *)&local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (local_f8 != &local_f0) {
                operator_delete(local_f8);
              }
              if (local_110 != local_254) {
                operator_delete(local_110);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
              local_110 = local_254;
              FUN_0012b050((string *)&local_110,"carbit_clientSet_","");
              puVar7 = (undefined4 *)
                       std::__cxx11::string::_M_append
                                 ((string *)&local_110,(char *)local_1a0,local_19c);
              puVar9 = puVar7 + 2;
              local_f8 = (uint *)*puVar7;
              if (local_f8 == puVar9) {
                local_f0 = *puVar9;
                uStack_ec = puVar7[3];
                uStack_e8 = puVar7[4];
                uStack_e4 = puVar7[5];
                local_f8 = &local_f0;
              }
              else {
                local_f0 = puVar7[2];
              }
              local_f4 = puVar7[1];
              *puVar7 = puVar9;
              puVar7[1] = 0;
              *(undefined1 *)(puVar7 + 2) = 0;
              ECContext::getWorkspace((ECContext *)&local_e0,(string *)pEVar2);
              deleteLicense((string *)&local_e0);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (local_f8 != &local_f0) {
                operator_delete(local_f8);
              }
              if (local_110 != local_254) {
                operator_delete(local_110);
              }
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::getClientSetInfo_abi_cxx11_();
              iVar8 = checkUuid(this,(string *)(this + 0xa8),(string *)&local_1a0,
                                (string *)&local_1b8,(string *)&local_e0,&local_1f1);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (iVar8 != 0) {
                ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to checkUuid");
                goto LAB_0012ee82;
              }
            }
            break;
          case 0xf:
          case 0x10:
            iVar16 = AEvent::getEventType(*(AEvent **)param_1);
            if (iVar16 == 0xf) {
              local_218 = "REGISTER";
            }
            else {
              local_218 = "DOWNLOAD";
            }
            Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
            puVar9 = local_e0;
            ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult: %s, errCode=%d, errMsg=%s",
                  local_218,iVar8,local_e0);
            if (local_e0 != &local_d8) {
              operator_delete(local_e0);
            }
            DataMemoryBarrier(0x1b);
            this[0xa4] = (LicenseManager)0x0;
            DataMemoryBarrier(0x1b);
            if (local_204 == 0) {
LAB_0012eae2:
              if ((iVar8 == -100) &&
                 (iVar16 = AEvent::getEventType(*(AEvent **)param_1), iVar16 == 0x10)) {
                DataMemoryBarrier(0x1b);
                this[0xa4] = (LicenseManager)0x0;
                DataMemoryBarrier(0x1b);
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: ET_DOWNLOAD_CAR_UUID_LICENSE_RESULT ECP_CERT_STATUS_NOT_NETWORK,mCurrentAuthType=%d,mCurrentTransportType=%d"
                      ,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0xc4),puVar9);
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,
                                   "Please connect the Internet to verification the certificate");
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                Json::Value::~Value((Value *)&local_e0);
                if ((*(int *)(this + 0x20) == 1) && (*(int *)(this + 200) == 0)) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  iVar8 = ECContext::checkNotNetWorkLicense
                                    (Singleton<CarbitECSDK::ECContext>::sInstance,
                                     *(undefined4 *)(this + 0xc4));
                  if (iVar8 == 0) {
                    Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                    reportLicenseAuthFail(this,-100,(string *)&local_e0);
                    goto LAB_0012eb36;
                  }
                }
                else if (*(int *)(this + 200) == 1) {
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthFail(this,-100,(string *)&local_e0);
                  goto LAB_0012eb36;
                }
              }
              else {
                puVar3 = local_140[0];
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: failed to %s, rlyData %s, errCode=%d, errMsg=%s"
                      ,local_218,puVar3,iVar8,local_e0);
                if (local_e0 != &local_d8) {
                  operator_delete(local_e0);
                }
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                reportLicenseAuthFail(this,iVar8,(string *)&local_e0);
LAB_0012eb36:
                puVar9 = local_e0;
                if (local_e0 != &local_d8) goto LAB_0012eb3e;
              }
            }
            else {
              pVVar6 = (Value *)Json::Value::operator[](aVStack_1e8,"license");
              local_204 = Json::Value::isString(pVVar6);
              if (local_204 == 0) goto LAB_0012eae2;
              Json::Value::operator[](aVStack_1e8,"license");
              Json::Value::asString_abi_cxx11_();
              ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult:write license to file, %s",
                    local_128);
              if (local_154 != 0) {
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
                FUN_0012b0b4((string *)&local_110,"carbit_clientSet_");
                psVar11 = (string *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_110,(char *)local_1a0,local_19c);
                std::__cxx11::string::string((string *)&local_f8,psVar11);
                ECContext::getWorkspace((ECContext *)&local_e0,(string *)pEVar2);
                local_204 = writeClientSet((string *)&local_e0,(string *)(this + 0xa8),
                                           (string *)&local_158,0);
                if (local_e0 != &local_d8) {
                  operator_delete(local_e0);
                }
                if (local_f8 != &local_f0) {
                  operator_delete(local_f8);
                }
                if (local_110 != local_254) {
                  operator_delete(local_110);
                }
                if (local_204 == 0) {
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: write clientSet to file failed");
                  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                  Json::Value::Value((Value *)&local_e0,"save clientSet file failed");
                  Json::Value::operator=(pVVar6,(string *)&local_e0);
                  iVar8 = -0x67;
                  Json::Value::~Value((Value *)&local_e0);
                }
              }
              local_254 = local_108;
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
              FUN_0012b0b4((string *)&local_110,"carbit_license_");
              psVar11 = (string *)
                        std::__cxx11::string::_M_append
                                  ((string *)&local_110,(char *)local_1a0,local_19c);
              std::__cxx11::string::string((string *)&local_f8,psVar11);
              ECContext::getWorkspace((ECContext *)&local_e0,(string *)pEVar2);
              iVar16 = writeLicense((string *)&local_e0,(string *)&local_128);
              if (local_e0 != &local_d8) {
                operator_delete(local_e0);
              }
              if (local_f8 != &local_f0) {
                operator_delete(local_f8);
              }
              if (local_110 != local_254) {
                operator_delete(local_110);
              }
              if (iVar16 == 0) {
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: write license to file failed");
                pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                Json::Value::Value((Value *)&local_e0,"save license file failed");
                Json::Value::operator=(pVVar6,(string *)&local_e0);
                iVar8 = -0x67;
                Json::Value::~Value((Value *)&local_e0);
LAB_0012f5ea:
                Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                reportLicenseAuthFail(this,iVar8,(string *)&local_e0);
                puVar9 = local_e0;
                if (local_e0 != &local_d8) {
LAB_0012f604:
                  operator_delete(puVar9);
                }
              }
              else {
                if (local_204 == 0) goto LAB_0012f5ea;
                local_110 = local_254;
                local_10c = 0;
                local_108[0] = local_108[0] & 0xffffff00;
                local_f4 = 0;
                local_f0 = local_f0 & 0xffffff00;
                local_f8 = &local_f0;
                iVar16 = decryptLicense(this,(string *)&local_110,(string *)&local_f8);
                if (iVar16 == 0) {
                  iVar16 = compareUUID(this,(string *)&local_110,(string *)(this + 0xa8));
                  if (iVar16 != 0) {
                    ecLog(1,4,"ERROR",
                          "[LicenseManager]handleLicenseResult: failed to %s, rlyData %s",local_218,
                          local_140[0]);
                    pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                    Json::Value::Value((Value *)&local_e0,"compare uuid failed");
                    Json::Value::operator=(pVVar6,(string *)&local_e0);
                    Json::Value::~Value((Value *)&local_e0);
                    Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                    reportLicenseAuthFail(this,iVar8,(string *)&local_e0);
                    goto LAB_0012f760;
                  }
                  ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult: %s, pass check",local_218)
                  ;
                  iVar8 = getSuccessCode(this,local_218);
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthSuccess(this,iVar8,(string *)&local_e0);
                  if (local_e0 != &local_d8) {
                    operator_delete(local_e0);
                  }
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setCarUuidChecked
                            (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0xc0),true
                            );
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setClientSetInfo
                            (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_158);
                }
                else {
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: failed to decodeLicense, rlyData %s",
                        local_140[0]);
                  pVVar6 = (Value *)Json::Value::operator[](aVStack_1d0,"msg");
                  Json::Value::Value((Value *)&local_e0,"decryptLicense failed");
                  Json::Value::operator=(pVVar6,(string *)&local_e0);
                  Json::Value::~Value((Value *)&local_e0);
                  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
                  reportLicenseAuthFail(this,iVar8,(string *)&local_e0);
LAB_0012f760:
                  if (local_e0 != &local_d8) {
                    operator_delete(local_e0);
                  }
                }
                local_254 = local_108;
                if (local_f8 != &local_f0) {
                  operator_delete(local_f8);
                }
                puVar9 = local_110;
                if (local_110 != local_254) goto LAB_0012f604;
              }
              puVar9 = local_128;
              if (local_128 == local_238) break;
LAB_0012eb3e:
              operator_delete(puVar9);
            }
          }
          if (local_140[0] != auStack_138) {
            operator_delete(local_140[0]);
          }
          piVar15 = local_1ec;
          if (local_1ec != (int *)0x0) {
            piVar13 = local_1ec + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar8 = *piVar13;
              bVar17 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar17);
            *piVar13 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 == 1) {
              (**(code **)(*local_1ec + 8))(local_1ec);
              DataMemoryBarrier(0x1b);
              piVar13 = piVar15 + 2;
              do {
                ExclusiveAccess(piVar13);
                iVar8 = *piVar13;
                bVar17 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar17);
              *piVar13 = iVar8 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar8 == 1) {
                (**(code **)(*piVar15 + 0xc))(piVar15);
              }
            }
          }
          if (local_158 != local_150) {
            operator_delete(local_158);
          }
          if (local_170 != local_168) {
            operator_delete(local_170);
          }
          if (local_188 != local_180) {
            operator_delete(local_188);
          }
          if (local_1a0 != local_198) {
            operator_delete(local_1a0);
          }
          if (local_1b8 != local_1b0) {
            operator_delete(local_1b8);
          }
          Json::Value::~Value(aVStack_1d0);
          Json::Value::~Value(aVStack_1e8);
          if (local_48 != auStack_40) {
            operator_delete(local_48);
          }
          if (local_74 != auStack_6c) {
            operator_delete(local_74);
          }
          piVar1 = local_78;
          piVar13 = local_88;
          piVar15 = local_88;
          while (piVar15 = piVar15 + 1, piVar15 < piVar1) {
            iVar8 = *piVar15;
            iVar16 = iVar8 + 0x1e0;
            do {
              if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
                operator_delete(*(void **)(iVar8 + 0xc));
              }
              iVar8 = iVar8 + 0x28;
            } while (iVar16 != iVar8);
          }
          iVar8 = local_94;
          if (piVar13 == piVar1) {
            for (; iVar8 != local_84; iVar8 = iVar8 + 0x28) {
              if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
                operator_delete(*(void **)(iVar8 + 0xc));
              }
            }
          }
          else {
            for (; iVar16 = iStack_80, iVar8 != local_8c; iVar8 = iVar8 + 0x28) {
              if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
                operator_delete(*(void **)(iVar8 + 0xc));
              }
            }
            for (; local_84 != iVar16; iVar16 = iVar16 + 0x28) {
              if (*(void **)(iVar16 + 0xc) != (void *)(iVar16 + 0x14)) {
                operator_delete(*(void **)(iVar16 + 0xc));
              }
            }
          }
          if (local_9c != (void *)0x0) {
            for (piVar15 = local_88; piVar15 < local_78 + 1; piVar15 = piVar15 + 1) {
              operator_delete((void *)*piVar15);
            }
            operator_delete(local_9c);
          }
          if (local_c4[0] == (void *)0x0) {
            return;
          }
          for (puVar7 = local_b0; puVar7 < (undefined4 *)(local_a0 + 4); puVar7 = puVar7 + 1) {
            operator_delete((void *)*puVar7);
          }
          goto LAB_0012e7e0;
        }
        ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult: no isOk");
      }
LAB_0012e8a4:
      if (local_140[0] != auStack_138) {
        operator_delete(local_140[0]);
      }
    }
  }
  piVar15 = local_1ec;
  if (local_1ec != (int *)0x0) {
    piVar13 = local_1ec + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar13);
      iVar8 = *piVar13;
      bVar17 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar17);
    *piVar13 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      (**(code **)(*local_1ec + 8))(local_1ec);
      DataMemoryBarrier(0x1b);
      piVar13 = piVar15 + 2;
      do {
        ExclusiveAccess(piVar13);
        iVar8 = *piVar13;
        bVar17 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar17);
      *piVar13 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        (**(code **)(*piVar15 + 0xc))(piVar15);
      }
    }
  }
  if (local_158 != local_150) {
    operator_delete(local_158);
  }
  if (local_170 != local_168) {
    operator_delete(local_170);
  }
  if (local_188 != local_180) {
    operator_delete(local_188);
  }
  if (local_1a0 != local_198) {
    operator_delete(local_1a0);
  }
  if (local_1b8 != local_1b0) {
    operator_delete(local_1b8);
  }
  Json::Value::~Value(aVStack_1d0);
  Json::Value::~Value(aVStack_1e8);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  piVar13 = local_88;
  piVar1 = local_78;
  piVar15 = local_88;
  piVar4 = local_78;
  piVar5 = local_88;
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
    piVar13 = local_88;
    piVar1 = local_78;
    piVar15 = local_88;
    piVar4 = local_78;
    piVar5 = local_88;
  }
  while (local_88 = piVar5, local_78 = piVar4, piVar4 = local_78, piVar5 = local_88,
        piVar15 = piVar15 + 1, piVar15 < local_78) {
    iVar8 = *piVar15;
    iVar16 = iVar8 + 0x1e0;
    local_88 = piVar13;
    local_78 = piVar1;
    do {
      if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
        operator_delete(*(void **)(iVar8 + 0xc));
      }
      iVar8 = iVar8 + 0x28;
      piVar13 = local_88;
      piVar1 = local_78;
    } while (iVar16 != iVar8);
  }
  bVar17 = local_88 == local_78;
  local_88 = piVar13;
  local_78 = piVar1;
  iVar8 = local_94;
  if (bVar17) {
    for (; iVar8 != local_84; iVar8 = iVar8 + 0x28) {
      if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
        operator_delete(*(void **)(iVar8 + 0xc));
      }
    }
  }
  else {
    for (; iVar16 = iStack_80, iVar8 != local_8c; iVar8 = iVar8 + 0x28) {
      if (*(void **)(iVar8 + 0xc) != (void *)(iVar8 + 0x14)) {
        operator_delete(*(void **)(iVar8 + 0xc));
      }
    }
    for (; local_84 != iVar16; iVar16 = iVar16 + 0x28) {
      if (*(void **)(iVar16 + 0xc) != (void *)(iVar16 + 0x14)) {
        operator_delete(*(void **)(iVar16 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    for (piVar15 = local_88; piVar15 < local_78 + 1; piVar15 = piVar15 + 1) {
      operator_delete((void *)*piVar15);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] == (void *)0x0) {
    return;
  }
  for (puVar7 = local_b0; puVar7 < (undefined4 *)(local_a0 + 4); puVar7 = puVar7 + 1) {
    operator_delete((void *)*puVar7);
  }
LAB_0012e7e0:
  operator_delete(local_c4[0]);
  return;
}
