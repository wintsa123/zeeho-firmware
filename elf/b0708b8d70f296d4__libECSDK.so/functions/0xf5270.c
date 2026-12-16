// 功能：ECSDKImp：打开 Transport。
// 名称：openTransport
// 地址：0xf5270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f5b82) */
/* WARNING: Removing unreachable block (ram,0x000f5b90) */
/* WARNING: Removing unreachable block (ram,0x000f5bae) */
/* WARNING: Removing unreachable block (ram,0x000f5bbc) */
/* WARNING: Removing unreachable block (ram,0x000f598e) */
/* WARNING: Removing unreachable block (ram,0x000f599a) */
/* WARNING: Removing unreachable block (ram,0x000f59aa) */
/* WARNING: Removing unreachable block (ram,0x000f59b6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::ECSDKImp::openTransport(CarbitECSDK::ECTransportType) */

int __thiscall CarbitECSDK::ECSDKImp::openTransport(ECSDKImp *this,void **param_2)

{
  bool bVar1;
  ECContext *this_00;
  AEvent *pAVar2;
  int *piVar3;
  int iVar4;
  string *psVar5;
  undefined4 uVar6;
  PXC *pPVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint __n;
  uint *puVar13;
  void **ppvVar14;
  undefined4 *puVar15;
  void **local_2d0;
  int local_264;
  AEvent *local_260;
  int *local_25c;
  size_t *local_258;
  int *local_254;
  void *local_250;
  undefined4 *local_24c;
  undefined4 *local_248;
  char *local_244;
  uint local_240;
  char local_23c [16];
  char *local_22c;
  uint local_228;
  char local_224 [16];
  undefined1 *local_214;
  int local_210;
  undefined1 local_20c [16];
  undefined1 *local_1fc;
  uint local_1f8;
  undefined1 auStack_1f4 [16];
  undefined4 *local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 *local_1cc;
  int local_1c8;
  undefined1 local_1c4 [16];
  uint *local_1b4;
  undefined4 local_1b0;
  uint local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  StatisticsTool aSStack_19c [28];
  void **local_180;
  void *local_17c;
  void *local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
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
  undefined1 auStack_40 [28];

  local_264 = 0;
  local_180 = &local_178;
  FUN_000ec05c((string *)&local_180,"openTransport","");
  StatisticsTool::StatisticsTool(aSStack_19c,(string *)&local_180,&local_264);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)&local_180);
  ecLog(1,2,"INFO","[ECSDKImp]openTransport begin|%s",local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  ecLog(1,2,"INFO","[ECSDKImp]openTransport: type=%d",param_2);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  local_23c[0] = '\0';
  local_240 = 0;
  local_228 = 0;
  local_224[0] = '\0';
  local_210 = 0;
  local_20c[0] = 0;
  local_260 = (AEvent *)0x0;
  local_25c = (int *)0x0;
  local_258 = (size_t *)0x0;
  local_254 = (int *)0x0;
  local_244 = local_23c;
  local_22c = local_224;
  local_214 = local_20c;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  local_250 = (void *)0x0;
  local_24c = (undefined4 *)0x0;
  local_248 = (undefined4 *)0x0;
  uVar12 = (int)local_178 - (int)local_17c;
  if ((int)uVar12 >> 2 == 0) {
    local_24c = (void *)0x0;
    __n = uVar12;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar12 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_24c = operator_new(uVar12);
    __n = (int)local_178 - (int)local_17c;
  }
  local_248 = (undefined4 *)(uVar12 + (int)local_24c);
  local_250 = local_24c;
  if (local_178 != local_17c) {
    local_24c = memmove(local_24c,local_17c,__n);
  }
  local_24c = (undefined4 *)((int)local_24c + __n);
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
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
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
  if (local_24c == local_248) {
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)&local_250,local_24c,(string *)&local_180);
  }
  else {
    if (local_24c != (undefined4 *)0x0) {
      *local_24c = local_180;
    }
    local_24c = local_24c + 1;
  }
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
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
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
  if (*(int *)(this + 0x58) == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar4 = ECContext::isPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar4 == 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]openTransport: there haven\'t connected phone");
    }
    if (param_2 != (void **)&DAT_00000008) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::initTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_1fc = auStack_1f4;
      FUN_000ec05c((string *)&local_1fc,&DAT_002a2388,&DAT_002a2391);
      local_2d0 = param_2;
      if (param_2 == (void **)&DAT_00000007 || ((uint)param_2 & 0xfffffffb) == 2) {
        local_180 = (void **)&DAT_0000000e;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar5 = (string *)
                 ECContext::getWifiPhoneIp_abi_cxx11_
                           (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_180);
        std::__cxx11::string::_M_assign((string *)&local_1fc,psVar5);
        if (((uint)param_2 & 0xfffffffb) == 2) {
          if (local_180 != (void **)&DAT_0000000e) {
            param_2 = local_180;
          }
          local_2d0 = param_2;
        }
      }
      ecLog(1,2,"INFO","[ECSDKImp]openTransport: currentIp=%s",local_1fc);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar4 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (local_2d0 == (void **)&DAT_00000005) {
        local_1b0 = 0;
        local_1ac = local_1ac & 0xffffff00;
        local_17c = (void *)0x0;
        local_178 = (void *)((uint)local_178 & 0xffffff00);
        local_1b4 = &local_1ac;
        local_180 = &local_178;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getAirplayInfo
                  (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_1b4,
                   (string *)&local_180);
        system((char *)local_1b4);
        system((char *)local_180);
        system("echo nameserver 172.20.10.1 >> /etc/resolv.conf");
        Util::sleep(100);
        iVar4 = ::ping("172.20.10.1",2000);
        if (iVar4 != 0) {
          if (local_180 != &local_178) {
            operator_delete(local_180);
          }
          if (local_1b4 != &local_1ac) {
            operator_delete(local_1b4);
          }
          goto LAB_000f571e;
        }
        ecLog(1,4,"ERROR","[ECSDKImp]openTransport: EC_Ping false.");
        local_264 = -3;
        if (local_180 != &local_178) {
          operator_delete(local_180);
        }
        if (local_1b4 != &local_1ac) {
          operator_delete(local_1b4);
        }
        iVar4 = -3;
      }
      else {
        if (local_2d0 == (void **)&DAT_00000007) {
LAB_000f571e:
          ecLog(1,1,"DEBUG",
                "[ECSDKImp]openTransport:startLicenseCheck via local network ,connect type=%d",
                local_2d0);
          local_180 = (void **)0x1;
          local_264 = LicenseManager::startLicenseCheck
                                (0,*(undefined4 *)(this + 0x50),
                                 (vector<int,std::allocator<int>> *)&local_250,(string *)&local_180,
                                 0,local_2d0);
          if (local_264 == 0) {
LAB_000f575a:
            *(void ***)(this + 0x4c) = local_2d0;
            piVar8 = operator_new(0x98);
            piVar8[1] = 1;
            piVar8[2] = 1;
            *piVar8 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
            AEvent::AEvent((AEvent *)(piVar8 + 4),0x12,(AEventListner *)0x0,0);
            local_260 = (AEvent *)
                        (**(code **)(*piVar8 + 0x10))(piVar8,&std::_Sp_make_shared_tag::typeinfo);
            piVar3 = local_25c;
            if (local_25c != (int *)0x0) {
              piVar11 = local_25c + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                iVar4 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 1) {
                iVar4 = *local_25c;
                local_25c = piVar8;
                (**(code **)(iVar4 + 8))(piVar3);
                DataMemoryBarrier(0x1b);
                piVar8 = piVar3 + 2;
                do {
                  ExclusiveAccess(piVar8);
                  iVar4 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                piVar8 = local_25c;
                if (iVar4 == 1) {
                  (**(code **)(*piVar3 + 0xc))(piVar3);
                  piVar8 = local_25c;
                }
              }
            }
            local_25c = piVar8;
            uVar12 = local_1f8;
            piVar8 = operator_new(0x18);
            piVar8[1] = 1;
            piVar8[2] = 1;
            *piVar8 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
            ABuffer::ABuffer((ABuffer *)(piVar8 + 3),uVar12);
            local_258 = (size_t *)
                        (**(code **)(*piVar8 + 0x10))(piVar8,&std::_Sp_make_shared_tag::typeinfo);
            piVar3 = local_254;
            if (local_254 != (int *)0x0) {
              piVar11 = local_254 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                iVar4 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 1) {
                iVar4 = *local_254;
                local_254 = piVar8;
                (**(code **)(iVar4 + 8))(piVar3);
                DataMemoryBarrier(0x1b);
                piVar8 = piVar3 + 2;
                do {
                  ExclusiveAccess(piVar8);
                  iVar4 = *piVar8;
                  bVar1 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar1);
                *piVar8 = iVar4 + -1;
                DataMemoryBarrier(0x1b);
                piVar8 = local_254;
                if (iVar4 == 1) {
                  (**(code **)(*piVar3 + 0xc))(piVar3);
                  piVar8 = local_254;
                }
              }
              local_254 = piVar8;
              piVar8 = local_254;
            }
            local_254 = piVar8;
            *local_258 = local_1f8;
            memcpy((void *)local_258[2],local_1fc,local_1f8);
            pAVar2 = local_260;
            local_180 = &local_178;
            FUN_000ec05c((string *)&local_180,&DAT_002a3790,&DAT_002a3792);
            AEvent::setABuffer(pAVar2,(string *)&local_180,(shared_ptr *)&local_258);
            if (local_180 != &local_178) {
              operator_delete(local_180);
            }
            pAVar2 = local_260;
            local_180 = &local_178;
            FUN_000ec05c((string *)&local_180,"transportType","");
            AEvent::setInt32(pAVar2,(string *)&local_180,*(int *)(this + 0x4c));
            if (local_180 != &local_178) {
              operator_delete(local_180);
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                       Singleton<CarbitECSDK::EventManager>::createInstance);
            EventManager::postEvent
                      (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_260);
            ecLog(1,2,"INFO","[ECSDKImp]openTransport end");
            iVar4 = 0;
            goto LAB_000f58d2;
          }
          ecLog(1,4,"ERROR","[ECSDKImp]openTransport: failed to start LicenseManager");
        }
        else {
          if (local_2d0 == (void **)&DAT_00000008) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            iVar9 = ECContext::isLightningBindApp(Singleton<CarbitECSDK::ECContext>::sInstance);
            if (iVar9 == 0) goto LAB_000f571e;
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          uVar6 = ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
          pPVar7 = operator_new(0x78);
          PXC::PXC(pPVar7,(string *)&local_1fc,uVar6,*(undefined4 *)(iVar4 + 0x148),
                   *(undefined4 *)(this + 0x50),local_2d0);
          *(PXC **)(this + 0x58) = pPVar7;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,*(void **)(this + 0x58));
          if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
            ecLog(1,4,"ERROR","[ECSDKImp]openTransport: failed to create pxc, type=%d",local_2d0);
          }
          else {
            local_264 = PXC::start(*(PXC **)(this + 0x58));
            if (local_264 != 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              uVar12 = ECContext::isLaunched(Singleton<CarbitECSDK::ECContext>::sInstance);
              if (local_2d0 == (void **)0x0) {
                uVar12 = (uVar12 ^ 1) & 1;
              }
              else {
                uVar12 = 0;
              }
              if (uVar12 != 0) {
                ecLog(1,2,"INFO","[ECSDKImp]openTransport: launch app");
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getAppInfo
                          (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_244,
                           (string *)&local_22c);
                local_1c8 = 0;
                local_1c4[0] = 0;
                local_1cc = local_1c4;
                std::__cxx11::string::reserve((string *)&local_1cc,local_240 + 0x13);
                if (0x7fffffffU - local_1c8 < 0x13) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("basic_string::append");
                }
                std::__cxx11::string::_M_append((string *)&local_1cc,"shell am start -n \"",0x13);
                std::__cxx11::string::_M_append((string *)&local_1cc,local_244,local_240);
                if (local_1c8 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("basic_string::append");
                }
                puVar10 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_1cc,"/",1);
                puVar13 = puVar10 + 2;
                local_1b4 = (uint *)*puVar10;
                if (local_1b4 == puVar13) {
                  local_1ac = *puVar13;
                  uStack_1a8 = puVar10[3];
                  uStack_1a4 = puVar10[4];
                  uStack_1a0 = puVar10[5];
                  local_1b4 = &local_1ac;
                }
                else {
                  local_1ac = puVar10[2];
                }
                local_1b0 = puVar10[1];
                *puVar10 = puVar13;
                puVar10[1] = 0;
                *(undefined1 *)(puVar10 + 2) = 0;
                puVar10 = (undefined4 *)
                          std::__cxx11::string::_M_append((string *)&local_1b4,local_22c,local_228);
                ppvVar14 = (void **)(puVar10 + 2);
                if ((void **)*puVar10 == ppvVar14) {
                  uStack_174 = puVar10[3];
                  uStack_170 = puVar10[4];
                  local_178 = *ppvVar14;
                  local_180 = &local_178;
                }
                else {
                  local_178 = (void *)puVar10[2];
                  local_180 = (void **)*puVar10;
                }
                local_17c = (void *)puVar10[1];
                *puVar10 = ppvVar14;
                puVar10[1] = 0;
                *(undefined1 *)(puVar10 + 2) = 0;
                if (0x7fffffffU - (int)local_17c < 0x43) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_length_error("basic_string::append");
                }
                puVar10 = (undefined4 *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_180,
                                     "\" -a android.intent.action.MAIN -c android.intent.category.LAUNCHER"
                                     ,0x43);
                puVar15 = puVar10 + 2;
                if ((undefined4 *)*puVar10 == puVar15) {
                  local_1dc = *puVar15;
                  uStack_1d8 = puVar10[3];
                  uStack_1d4 = puVar10[4];
                  uStack_1d0 = puVar10[5];
                  local_1e4 = &local_1dc;
                }
                else {
                  local_1dc = puVar10[2];
                  local_1e4 = (undefined4 *)*puVar10;
                }
                local_1e0 = puVar10[1];
                *(undefined1 *)(puVar10 + 2) = 0;
                *puVar10 = puVar15;
                puVar10[1] = 0;
                if (local_180 != &local_178) {
                  operator_delete(local_180);
                }
                if (local_1b4 != &local_1ac) {
                  operator_delete(local_1b4);
                }
                if (local_1cc != local_1c4) {
                  operator_delete(local_1cc);
                }
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                           Singleton<CarbitECSDK::DeviceManager>::createInstance);
                DeviceManager::exeCommand
                          (Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)&local_1e4);
                if (local_210 != 0) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,true);
                }
                if (local_1e4 != &local_1dc) {
                  operator_delete(local_1e4);
                }
              }
              if (local_264 != 0) goto LAB_000f5abe;
            }
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,true);
            local_2d0 = (void **)PXC::getTransportType(*(PXC **)(this + 0x58));
            local_180 = (void **)0x0;
            local_264 = LicenseManager::startLicenseCheck
                                  (this + 0x58,*(undefined4 *)(this + 0x50),
                                   (vector<int,std::allocator<int>> *)&local_250,
                                   (string *)&local_180,0,local_2d0);
            if (local_264 == 0) goto LAB_000f575a;
            ecLog(1,4,"ERROR","[ECSDKImp]openTransport: failed to start LicenseManager");
          }
        }
LAB_000f5abe:
        ecLog(1,4,"ERROR","[ECSDKImp]openTransport fail,ret=%d",local_264);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
        pPVar7 = *(PXC **)(this + 0x58);
        if (pPVar7 != (PXC *)0x0) {
          PXC::~PXC(pPVar7);
          operator_delete(pPVar7);
          *(undefined4 *)(this + 0x58) = 0;
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
        iVar9 = std::__cxx11::string::compare((string *)&local_1fc,"127.0.0.1");
        iVar4 = local_264;
        if ((iVar9 != 0) && (local_264 == -6)) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          iVar4 = ECContext::isPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance);
          if (iVar4 != 0) {
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            this_00 = Singleton<CarbitECSDK::ECContext>::sInstance;
            local_180 = &local_178;
            FUN_000ec05c((string *)&local_180,&DAT_002a2388,&DAT_002a2391);
            ECContext::setPhoneIp(this_00,(string *)&local_180,true);
            if (local_180 != &local_178) {
              operator_delete(local_180);
            }
          }
          iVar4 = local_264;
        }
      }
LAB_000f58d2:
      if (local_1fc != auStack_1f4) {
        operator_delete(local_1fc);
      }
      goto LAB_000f58e0;
    }
    ecLog(1,3,&DAT_0029ecec,
          "[ECSDKImp]openTransport: EC_TRANSPORT_IOS_USB_LIGHTNING is not supported by HU");
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]openTransport: transport already opened, type=%d",param_2);
  }
  iVar4 = -1;
  local_264 = -1;
LAB_000f58e0:
  if (local_250 != (void *)0x0) {
    operator_delete(local_250);
  }
  piVar3 = local_254;
  if (local_254 != (int *)0x0) {
    piVar8 = local_254 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      (**(code **)(*local_254 + 8))(local_254);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar9 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  piVar3 = local_25c;
  if (local_25c != (int *)0x0) {
    piVar8 = local_25c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar9 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      (**(code **)(*local_25c + 8))(local_25c);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar9 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
  }
  if (local_214 != local_20c) {
    operator_delete(local_214);
  }
  if (local_22c != local_224) {
    operator_delete(local_22c);
  }
  if (local_244 != local_23c) {
    operator_delete(local_244);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_19c);
  return iVar4;
}
