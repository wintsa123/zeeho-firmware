// 功能：OTAManager：添加 OTAPhoneDownloadResult。
// 名称：addOTAPhoneDownloadResult
// 地址：0x13c218
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::OTAManager::addOTAPhoneDownloadResult(void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::OTAManager::addOTAPhoneDownloadResult(OTAManager *this,void *param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  Value *pVVar3;
  int iVar4;
  Value *pVVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *__s;
  OTAResult *pOVar10;
  char *pcVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *__n;
  undefined1 *puVar12;
  int iVar13;
  string *this_00;
  undefined8 uVar14;
  int local_168;
  list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *local_158;
  OTAManager *local_13c;
  char local_138;
  int local_134;
  int iStack_130;
  undefined4 local_12c;
  Value aVStack_128 [24];
  Value aVStack_110 [24];
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_dc;
  undefined1 auStack_d8 [20];
  Reader aRStack_c4 [160];

  Json::Value::Value(aVStack_128,0);
  Json::Value::Value(aVStack_110,0);
  Json::Reader::Reader(aRStack_c4);
  local_134 = 0;
  iStack_130 = 0;
  local_12c = 0;
  ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: begin");
  local_f8[0] = auStack_f0;
  FUN_00135ad8((string *)local_f8,param_1,(int)param_1 + param_2);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_f8,aVStack_128,true);
  if (iVar2 != 0) {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_128,"cnt");
    iVar2 = Json::Value::isInt(pVVar3);
    if (iVar2 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_128,"data");
      iVar2 = Json::Value::isArray(pVVar3);
      if (iVar2 != 0) {
        pVVar3 = (Value *)Json::Value::operator[](aVStack_128,"cnt");
        iVar2 = Json::Value::asInt(pVVar3);
        if (0 < iVar2) {
          pVVar3 = (Value *)Json::Value::operator[](aVStack_128,"data");
          iVar4 = Json::Value::size(pVVar3);
          if (iVar2 == iVar4) {
            pVVar3 = (Value *)Json::Value::operator[](aVStack_128,"data");
            Json::Value::Value((Value *)&local_e0,pVVar3);
            Json::Value::operator=(aVStack_110,(Value *)&local_e0);
            Json::Value::~Value((Value *)&local_e0);
            ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: begin cnt=%d",iVar2);
            local_13c = this + 0xd8;
            local_138 = 0;
            std::unique_lock<std::mutex>::lock((unique_lock<std::mutex> *)&local_13c);
            local_138 = '\x01';
            ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: mOTAResultList.size=%d",
                  *(undefined4 *)(this + 0xd4));
            iVar4 = 0;
            local_168 = 0;
            do {
              pVVar3 = (Value *)Json::Value::operator[](aVStack_110,iVar4);
              pVVar5 = (Value *)Json::Value::operator[](pVVar3,"sid");
              iVar6 = Json::Value::isString(pVVar5);
              if (iVar6 == 0) {
LAB_0013c3e2:
                ecLog(1,4,"ERROR",
                      "[OTAManager]addOTAPhoneDownloadResult: missing some keys in %d json object",
                      iVar4);
              }
              else {
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vc");
                iVar6 = Json::Value::isInt(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
                iVar6 = Json::Value::isInt(pVVar5);
                if (iVar6 == 0) {
                  pVVar5 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
                  iVar6 = Json::Value::isBool(pVVar5);
                  if (iVar6 == 0) goto LAB_0013c3e2;
                }
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"name");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"icon");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"size");
                iVar6 = Json::Value::isInt(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"package");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"md5");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) goto LAB_0013c3e2;
                for (local_158 = *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                   **)(this + 0xcc);
                    local_158 !=
                    (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     *)(this + 0xcc);
                    local_158 = *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                  **)local_158) {
                  iVar6 = *(int *)(local_158 + 8);
                  Json::Value::operator[](pVVar3,"sid");
                  Json::Value::asString_abi_cxx11_();
                  puVar12 = local_e0;
                  __n = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(iVar6 + 0x10);
                  if (__n == local_dc) {
                    if (__n != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                      iVar7 = memcmp(*(void **)(iVar6 + 0xc),local_e0,(size_t)__n);
                      if (iVar7 != 0) goto LAB_0013c578;
                    }
                    iVar13 = *(int *)(iVar6 + 0x48);
                    pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vc");
                    iVar7 = Json::Value::asInt(pVVar5);
                    if (iVar13 == iVar7) {
                      if (local_e0 != auStack_d8) {
                        operator_delete(local_e0);
                      }
                      if (*(char *)(iVar6 + 0x12d) != '\0') {
                        *(undefined4 *)(iVar6 + 8) = 0;
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"name");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 0x24),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"size");
                        uVar14 = Json::Value::asInt64(pVVar5);
                        *(undefined8 *)(iVar6 + 0x40) = uVar14;
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 100),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 0x4c),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 0x7c),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"createTime");
                        iVar7 = Json::Value::isString(pVVar5);
                        if (iVar7 == 0) {
                          pcVar11 = "";
                        }
                        else {
                          pVVar5 = (Value *)Json::Value::operator[](pVVar3,"createTime");
                          pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        }
                        std::__cxx11::string::assign((string *)(iVar6 + 0x94),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
                        iVar7 = Json::Value::isString(pVVar5);
                        if (iVar7 == 0) {
                          pcVar11 = "";
                        }
                        else {
                          pVVar5 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
                          pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        }
                        std::__cxx11::string::assign((string *)(iVar6 + 0xac),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
                        uVar1 = Json::Value::asInt(pVVar5);
                        *(undefined1 *)(iVar6 + 0xc4) = uVar1;
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"package");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 200),pcVar11);
                        pVVar5 = (Value *)Json::Value::operator[](pVVar3,"md5");
                        pcVar11 = (char *)Json::Value::asCString(pVVar5);
                        std::__cxx11::string::assign((string *)(iVar6 + 0xe0),pcVar11);
                        pVVar3 = (Value *)Json::Value::operator[](pVVar3,"icon");
                        pcVar11 = (char *)Json::Value::asCString(pVVar3);
                        std::__cxx11::string::assign((string *)(iVar6 + 0xf8),pcVar11);
                        *(undefined4 *)(iVar6 + 0x114) = 0xffffffff;
                        *(undefined4 *)(iVar6 + 0x118) = 0xffffffff;
                        *(undefined4 *)(iVar6 + 0x110) = 0;
                        *(undefined1 *)(iVar6 + 300) = 0;
                        *(undefined1 *)(iVar6 + 0x12d) = 0;
                        local_168 = local_168 + 1;
                        std::
                        vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                        ::push_back((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                     *)&local_134,(shared_ptr *)(local_158 + 8));
                      }
                      goto LAB_0013c3fa;
                    }
                    puVar12 = local_e0;
                  }
LAB_0013c578:
                  if (puVar12 != auStack_d8) {
                    operator_delete(puVar12);
                  }
                }
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"sid");
                uVar8 = Json::Value::asCString(pVVar5);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vc");
                uVar9 = Json::Value::asInt(pVVar5);
                ecLog(1,2,"INFO",
                      "[OTAManager]addOTAPhoneDownloadResult: [sid=%s, vc=%d] is not in current mOTAResultList"
                      ,uVar8,uVar9);
                __s = operator_new(0x138);
                pOVar10 = memset(__s,0,0x138);
                *(OTAResult **)(pOVar10 + 0xc) = pOVar10 + 0x14;
                *(OTAResult **)(pOVar10 + 0x24) = pOVar10 + 0x2c;
                *(OTAResult **)(pOVar10 + 100) = pOVar10 + 0x6c;
                *(OTAResult **)(pOVar10 + 0x4c) = pOVar10 + 0x54;
                *(OTAResult **)(pOVar10 + 0x7c) = pOVar10 + 0x84;
                *(OTAResult **)(pOVar10 + 0x94) = pOVar10 + 0x9c;
                *(OTAResult **)(pOVar10 + 200) = pOVar10 + 0xd0;
                *(OTAResult **)(pOVar10 + 0xac) = pOVar10 + 0xb4;
                *(OTAResult **)(pOVar10 + 0xe0) = pOVar10 + 0xe8;
                *(OTAResult **)(pOVar10 + 0xf8) = pOVar10 + 0x100;
                pOVar10[0x14] = (OTAResult)0x0;
                pOVar10[0x2c] = (OTAResult)0x0;
                pOVar10[0x54] = (OTAResult)0x0;
                pOVar10[0x6c] = (OTAResult)0x0;
                pOVar10[0x84] = (OTAResult)0x0;
                pOVar10[0x9c] = (OTAResult)0x0;
                pOVar10[0xb4] = (OTAResult)0x0;
                pOVar10[0xd0] = (OTAResult)0x0;
                pOVar10[0xe8] = (OTAResult)0x0;
                pOVar10[0x100] = (OTAResult)0x0;
                std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
                __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                          ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                            *)&local_e0,pOVar10);
                puVar12 = local_e0;
                *(undefined4 *)(local_e0 + 8) = 0;
                this_00 = (string *)(local_e0 + 0xc);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"sid");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign(this_00,pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vc");
                uVar8 = Json::Value::asInt(pVVar5);
                *(undefined4 *)(puVar12 + 0x48) = uVar8;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"name");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 0x24),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"size");
                uVar14 = Json::Value::asInt64(pVVar5);
                *(undefined8 *)(puVar12 + 0x40) = uVar14;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcTitle");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 100),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDesc");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 0x4c),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"vcDetail");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 0x7c),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"createTime");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) {
                  pcVar11 = "";
                }
                else {
                  pVVar5 = (Value *)Json::Value::operator[](pVVar3,"createTime");
                  pcVar11 = (char *)Json::Value::asCString(pVVar5);
                }
                std::__cxx11::string::assign((string *)(puVar12 + 0x94),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
                iVar6 = Json::Value::isString(pVVar5);
                if (iVar6 == 0) {
                  pcVar11 = "";
                }
                else {
                  pVVar5 = (Value *)Json::Value::operator[](pVVar3,"modifyTime");
                  pcVar11 = (char *)Json::Value::asCString(pVVar5);
                }
                std::__cxx11::string::assign((string *)(puVar12 + 0xac),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"isFullDist");
                uVar1 = Json::Value::asInt(pVVar5);
                puVar12[0xc4] = uVar1;
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"package");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 200),pcVar11);
                pVVar5 = (Value *)Json::Value::operator[](pVVar3,"md5");
                pcVar11 = (char *)Json::Value::asCString(pVVar5);
                std::__cxx11::string::assign((string *)(puVar12 + 0xe0),pcVar11);
                pVVar3 = (Value *)Json::Value::operator[](pVVar3,"icon");
                pcVar11 = (char *)Json::Value::asCString(pVVar3);
                std::__cxx11::string::assign((string *)(puVar12 + 0xf8),pcVar11);
                *(undefined4 *)(puVar12 + 0x114) = 0xffffffff;
                local_168 = local_168 + 1;
                *(undefined4 *)(puVar12 + 0x118) = 0xffffffff;
                *(undefined4 *)(puVar12 + 0x110) = 0;
                puVar12[300] = 0;
                puVar12[0x12d] = 0;
                std::__cxx11::
                list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
                          (local_158,local_158,(Value *)&local_e0);
                std::
                vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                ::push_back((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                             *)&local_134,(shared_ptr *)&local_e0);
                if (local_dc != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_dc);
                }
              }
LAB_0013c3fa:
              iVar4 = iVar4 + 1;
            } while (iVar2 != iVar4);
            if (iStack_130 != local_134) {
              postOTANotify(this,1,(vector *)&local_134);
            }
            ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: cnt=%d, validCnt=%d, end",iVar4
                  ,local_168);
            ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: mOTAResultList.size=%d",
                  *(undefined4 *)(this + 0xd4));
            ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: end");
            if (local_138 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_13c);
            }
            goto LAB_0013c2b6;
          }
        }
      }
    }
  }
  ecLog(1,2,"INFO","[OTAManager]addOTAPhoneDownloadResult: invalid cnt=%d",0);
LAB_0013c2b6:
  if (local_f8[0] != auStack_f0) {
    operator_delete(local_f8[0]);
  }
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::~vector((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
             *)&local_134);
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_110);
  Json::Value::~Value(aVStack_128);
  return 0;
}
