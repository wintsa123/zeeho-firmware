// 功能：实现 eventLoop：构造异常对象并抛出异常；调用 block、CarbitECSDK::EventManager::eventLoop、ecLog、DataMemoryBarrier、ECContext::getGlobalLoop，使用字符串 "DEBUG"，并访问全局量 LAB_00122b9a，按多分支选择处理路径。
// 名称：eventLoop
// 地址：0x122b64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00127f48) */
/* WARNING: Removing unreachable block (ram,0x00127f56) */
/* WARNING: Removing unreachable block (ram,0x00128120) */
/* WARNING: Removing unreachable block (ram,0x0012812e) */
/* WARNING: Removing unreachable block (ram,0x001280ea) */
/* WARNING: Removing unreachable block (ram,0x001280f8) */
/* WARNING: Removing unreachable block (ram,0x00127e8a) */
/* WARNING: Removing unreachable block (ram,0x00127e98) */
/* WARNING: Removing unreachable block (ram,0x00127f88) */
/* WARNING: Removing unreachable block (ram,0x00127f96) */
/* WARNING: Removing unreachable block (ram,0x00128006) */
/* WARNING: Removing unreachable block (ram,0x00128014) */
/* WARNING: Removing unreachable block (ram,0x00128066) */
/* WARNING: Removing unreachable block (ram,0x00128074) */
/* WARNING: Removing unreachable block (ram,0x00128264) */
/* WARNING: Removing unreachable block (ram,0x00128272) */
/* WARNING: Removing unreachable block (ram,0x00127eaa) */
/* WARNING: Removing unreachable block (ram,0x00127eb8) */
/* WARNING: Removing unreachable block (ram,0x00127f68) */
/* WARNING: Removing unreachable block (ram,0x00127f76) */
/* WARNING: Removing unreachable block (ram,0x00128086) */
/* WARNING: Removing unreachable block (ram,0x00128094) */
/* WARNING: Removing unreachable block (ram,0x00127fe6) */
/* WARNING: Removing unreachable block (ram,0x00127ff4) */
/* WARNING: Removing unreachable block (ram,0x00128160) */
/* WARNING: Removing unreachable block (ram,0x0012816e) */
/* WARNING: Removing unreachable block (ram,0x00127f28) */
/* WARNING: Removing unreachable block (ram,0x00127f36) */
/* WARNING: Removing unreachable block (ram,0x00123120) */
/* WARNING: Removing unreachable block (ram,0x001231be) */
/* WARNING: Removing unreachable block (ram,0x00123184) */
/* WARNING: Removing unreachable block (ram,0x00123192) */
/* WARNING: Removing unreachable block (ram,0x0012324e) */
/* WARNING: Removing unreachable block (ram,0x0012325a) */
/* WARNING: Removing unreachable block (ram,0x00128140) */
/* WARNING: Removing unreachable block (ram,0x0012814e) */
/* WARNING: Removing unreachable block (ram,0x00128224) */
/* WARNING: Removing unreachable block (ram,0x00128232) */
/* WARNING: Removing unreachable block (ram,0x001281a0) */
/* WARNING: Removing unreachable block (ram,0x001281ae) */
/* WARNING: Removing unreachable block (ram,0x00127f08) */
/* WARNING: Removing unreachable block (ram,0x00127f16) */
/* WARNING: Removing unreachable block (ram,0x001282a4) */
/* WARNING: Removing unreachable block (ram,0x001282b2) */
/* WARNING: Removing unreachable block (ram,0x001280a6) */
/* WARNING: Removing unreachable block (ram,0x001280b4) */
/* WARNING: Removing unreachable block (ram,0x00128026) */
/* WARNING: Removing unreachable block (ram,0x00128034) */
/* WARNING: Removing unreachable block (ram,0x001281c0) */
/* WARNING: Removing unreachable block (ram,0x001281ce) */
/* WARNING: Removing unreachable block (ram,0x00128244) */
/* WARNING: Removing unreachable block (ram,0x00128252) */
/* WARNING: Removing unreachable block (ram,0x00128284) */
/* WARNING: Removing unreachable block (ram,0x00128292) */
/* WARNING: Removing unreachable block (ram,0x001282c4) */
/* WARNING: Removing unreachable block (ram,0x001282d2) */
/* WARNING: Removing unreachable block (ram,0x00128180) */
/* WARNING: Removing unreachable block (ram,0x0012818e) */
/* WARNING: Removing unreachable block (ram,0x00128046) */
/* WARNING: Removing unreachable block (ram,0x00128054) */
/* WARNING: Removing unreachable block (ram,0x00126f72) */
/* WARNING: Removing unreachable block (ram,0x00126f7c) */
/* WARNING: Removing unreachable block (ram,0x00126f8a) */
/* WARNING: Removing unreachable block (ram,0x001230fc) */
/* WARNING: Removing unreachable block (ram,0x00123106) */
/* WARNING: Removing unreachable block (ram,0x00123148) */
/* WARNING: Removing unreachable block (ram,0x00123154) */
/* WARNING: Removing unreachable block (ram,0x00123162) */
/* WARNING: Removing unreachable block (ram,0x0012312a) */
/* WARNING: Removing unreachable block (ram,0x00123138) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::EventManager::eventLoop(void*) */

void CarbitECSDK::EventManager::eventLoop(void *param_1)

{
  char cVar1;
  char **ppcVar2;
  ECContext *pEVar3;
  AEvent *pAVar4;
  int *piVar5;
  char **ppcVar6;
  char **ppcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  Value *pVVar14;
  uint *__s;
  uint uVar15;
  byte extraout_var;
  string *psVar16;
  undefined4 uVar17;
  char *pcVar18;
  Value *pVVar19;
  int iVar20;
  char **ppcVar21;
  size_t sVar22;
  long extraout_r2;
  byte *pbVar23;
  code *pcVar24;
  char **ppcVar25;
  uint *puVar26;
  int iVar27;
  int *piVar28;
  int *piVar29;
  uint *puVar30;
  char **ppcVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  char **ppcVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  char **ppcVar38;
  char *pcVar39;
  int *piVar41;
  int *piVar40;
  void *pvVar42;
  char *pcVar43;
  int iVar44;
  pthread_mutex_t *ppVar45;
  uint uVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  ulonglong uVar50;
  undefined8 uVar51;
  int local_21fc;
  int local_21f8;
  int *local_21f0;
  char ***local_21dc;
  char ***pppcStack_21d8;
  char ***pppcStack_21d4;
  undefined4 uStack_21b0;
  undefined4 uStack_21ac;
  uint uStack_21a0;
  int iStack_219c;
  int iStack_2194;
  int iStack_2190;
  byte *pbStack_218c;
  int iStack_2188;
  int iStack_2184;
  void *pvStack_2180;
  int iStack_217c;
  char **ppcStack_2178;
  int iStack_2174;
  AEvent *local_2170;
  int *local_216c;
  char **ppcStack_2168;
  int *piStack_2164;
  int *apiStack_2160 [6];
  char **ppcStack_2148;
  int *piStack_2144;
  char *apcStack_2140 [4];
  char **ppcStack_2130;
  int *piStack_212c;
  char *apcStack_2128 [4];
  char **ppcStack_2118;
  int *piStack_2114;
  char *apcStack_2110 [4];
  char **ppcStack_2100;
  int *piStack_20fc;
  char *apcStack_20f8 [4];
  char **ppcStack_20e8;
  int *piStack_20e4;
  char *apcStack_20e0 [4];
  pthread_mutex_t *local_20d0;
  char **local_20cc;
  pthread_mutex_t pStack_20c8;
  undefined4 uStack_20b0;
  int iStack_20ac;
  void *pvStack_20a8;
  int iStack_20a0;
  int iStack_2098;
  int *piStack_2094;
  int iStack_2090;
  int iStack_208c;
  int *piStack_2084;
  undefined1 *puStack_2080;
  undefined1 auStack_2078 [36];
  undefined1 *puStack_2054;
  undefined1 auStack_204c [28];
  timespec local_2030;
  byte *pbStack_2028;
  int iStack_2024;
  int iStack_2020;
  undefined4 *puStack_201c;
  int iStack_200c;
  void *pvStack_2008;
  int iStack_2004;
  char **ppcStack_2000;
  int iStack_1ffc;
  char **ppcStack_1ff8;
  int *piStack_1ff4;
  char **ppcStack_1ff0;
  char **ppcStack_1fec;
  int *piStack_1fe4;
  undefined1 *puStack_1fe0;
  undefined1 auStack_1fd8 [36];
  undefined1 *puStack_1fb4;
  undefined1 auStack_1fac [3972];
  char acStack_1028 [4100];

  ecLog(1,1,"DEBUG","[EventManager]eventLoop: begin");
LAB_00122b9a:
  DataMemoryBarrier(0x1b);
  cVar1 = *(char *)param_1;
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') {
LAB_001230de:
      ecLog(1,2,"INFO","[EventManager]eventLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar11 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar11 == 0) goto LAB_001230de;
    local_20d0 = (pthread_mutex_t *)((int)param_1 + 0x2c);
    local_216c = (int *)0x0;
    local_2170 = (AEvent *)0x0;
    local_20cc = (char **)((uint)local_20cc & 0xffffff00);
    if (local_20d0 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar11 = pthread_mutex_lock(local_20d0);
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar11);
    }
    local_20cc = (char **)CONCAT31(local_20cc._1_3_,1);
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)param_1 == '\0') break;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar11 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((iVar11 == 0) || (*(int *)((int)param_1 + 0x1c) != *(int *)((int)param_1 + 0xc))) break;
      std::chrono::_V2::system_clock::now((system_clock *)&uStack_21a0);
      iVar11 = uStack_21a0 + 1000000000;
      iVar37 = iStack_219c + (uint)(0xc46535ff < uStack_21a0);
      local_2030.tv_sec = __aeabi_ldivmod(iVar11,iVar37,1000000000,0);
      __aeabi_ldivmod(iVar11,iVar37,1000000000,0);
      local_2030.tv_nsec = extraout_r2;
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x48),local_20d0,&local_2030);
      std::chrono::_V2::system_clock::now((system_clock *)&uStack_21a0);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)param_1 == '\0') {
LAB_00126bc6:
      piVar29 = local_216c;
      if (((char)local_20cc != '\0') && (local_20d0 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_20d0);
        piVar29 = local_216c;
      }
      local_216c = piVar29;
      if (piVar29 != (int *)0x0) {
        piVar28 = piVar29 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piVar29 + 8))(piVar29);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      goto LAB_001230de;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    uVar12 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    piVar29 = local_216c;
    if (uVar12 == 0) goto LAB_00126bc6;
    local_2170 = (AEvent *)**(undefined4 **)((int)param_1 + 0xc);
    piVar28 = (int *)(*(undefined4 **)((int)param_1 + 0xc))[1];
    if (piVar28 != local_216c) {
      if (piVar28 != (int *)0x0) {
        piVar40 = piVar28 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar40);
          bVar48 = (bool)hasExclusiveAccess(piVar40);
        } while (!bVar48);
        *piVar40 = *piVar40 + 1;
        DataMemoryBarrier(0x1b);
      }
      if (local_216c != (int *)0x0) {
        piVar40 = local_216c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar40);
          iVar11 = *piVar40;
          bVar48 = (bool)hasExclusiveAccess(piVar40);
        } while (!bVar48);
        *piVar40 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*local_216c + 8))(local_216c);
          DataMemoryBarrier(0x1b);
          piVar40 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar40);
            iVar11 = *piVar40;
            bVar48 = (bool)hasExclusiveAccess(piVar40);
          } while (!bVar48);
          *piVar40 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      local_216c = piVar28;
    }
    iVar11 = *(int *)((int)param_1 + 0xc);
    piVar29 = *(int **)(iVar11 + 4);
    if (iVar11 == *(int *)((int)param_1 + 0x14) + -8) {
      if (piVar29 != (int *)0x0) {
        piVar28 = piVar29 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piVar29 + 8))(piVar29);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      operator_delete(*(void **)((int)param_1 + 0x10));
      iVar11 = *(int *)(*(int *)((int)param_1 + 0x18) + 4);
      *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 4;
      *(int *)((int)param_1 + 0xc) = iVar11;
      *(int *)((int)param_1 + 0x10) = iVar11;
      *(int *)((int)param_1 + 0x14) = iVar11 + 0x200;
    }
    else {
      if (piVar29 != (int *)0x0) {
        piVar28 = piVar29 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piVar29 + 8))(piVar29);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
        iVar11 = *(int *)((int)param_1 + 0xc);
      }
      *(int *)((int)param_1 + 0xc) = iVar11 + 8;
    }
    if (((char)local_20cc != '\0') && (local_20d0 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_20d0);
    }
    iVar11 = AEvent::getEventType(local_2170);
    if (iVar11 != 3) {
      uVar13 = AEvent::getEventType(local_2170);
      ecLog(1,2,"INFO","[EventManager]eventLoop: handle event=%d begin",uVar13);
    }
    ppVar45 = (pthread_mutex_t *)((int)param_1 + 0xb4);
    iVar11 = pthread_mutex_lock(ppVar45);
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar11);
    }
    piVar29 = *(int **)((int)param_1 + 0xd4);
    if (piVar29 != (int *)0x0) {
LAB_00122dc2:
      if (piVar29[9] != 0) {
        iVar11 = (*(code *)piVar29[10])(piVar29 + 7,&local_2170);
        if (iVar11 == 0) break;
        uVar13 = AEvent::getEventType(local_2170);
        ecLog(1,2,"INFO","[EventManager]eventLoop: handle event=%d end",uVar13);
        pthread_mutex_unlock(ppVar45);
        piVar29 = local_216c;
        if (local_216c != (int *)0x0) {
          piVar28 = local_216c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*local_216c + 8))(local_216c);
            DataMemoryBarrier(0x1b);
            piVar28 = piVar29 + 2;
            do {
              ExclusiveAccess(piVar28);
              iVar11 = *piVar28;
              bVar48 = (bool)hasExclusiveAccess(piVar28);
            } while (!bVar48);
            *piVar28 = iVar11 + -1;
            goto LAB_001230bc;
          }
        }
        goto LAB_00122b9a;
      }
      std::__throw_bad_function_call();
      iVar11 = piVar29[1];
      piVar29[1] = iVar11 + -1;
      if (iVar11 != 1) goto LAB_00123046;
      (**(code **)(*piVar29 + 8))(piVar29);
      iVar11 = piVar29[2];
      piVar29[2] = iVar11 + -1;
      goto LAB_00126e02;
    }
LAB_00122e52:
    pthread_mutex_unlock(ppVar45);
    uVar13 = AEvent::getEventType(local_2170);
    pAVar4 = local_2170;
    switch(uVar13) {
    case 1:
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"transport","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_PHONE_CONNECTED, transport or authenticated not found");
      }
      else {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        puVar33 = (undefined4 *)
                  ECContext::getPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_CONNECTED mIp=%s",*puVar33);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::setPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance,true);
        (**(code **)(**(int **)((int)param_1 + 0x78) + 8))
                  (*(int **)((int)param_1 + 0x78),local_20d0);
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_CONNECTED end");
      }
      break;
    case 2:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_DISCONNECTED, onPhoneDisconnected");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"transport","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_20e8);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      pAVar4 = local_2170;
      if (iVar11 != 0) {
        pcVar18 = (char *)((int)ppcStack_20e8 + -6);
        bVar48 = (char **)0x1 < ppcStack_20e8;
        bVar49 = ppcStack_20e8 == (char **)0x2;
        if (!bVar49) {
          bVar48 = pcVar18 != (char *)0x0;
        }
        bVar47 = pcVar18 == (char *)0x1;
        if (!bVar48 || (bVar49 || bVar47)) {
          pcVar18 = (char *)0x1;
        }
        if (bVar48 && (!bVar49 && !bVar47)) {
          pcVar18 = (char *)0x0;
        }
        uVar12 = (uint)pcVar18 ^ 1;
      }
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"errCode","");
      AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (uVar12 != 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
                   Singleton<CarbitECSDK::ECSDKImp>::createInstance);
        iVar11 = ECSDKImp::isWifiConnected(Singleton<CarbitECSDK::ECSDKImp>::sInstance);
        if (iVar11 != 0) {
          ecLog(1,2,"INFO",
                "[EventManager]eventLoop: it is connecting to phone via wifi, no need to emit onPhoneDisconnected because of usb device detached"
               );
          break;
        }
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setAppReported(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPhoneConnected(Singleton<CarbitECSDK::ECContext>::sInstance,false);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setLaunched(Singleton<CarbitECSDK::ECContext>::sInstance,false);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      pEVar3 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,&DAT_002a2388,&DAT_002a2391);
      ECContext::setPhoneIp(pEVar3,(string *)&local_2030,true);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,1);
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      unInitMirrorInfo(param_1);
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0xc))
                (*(int **)((int)param_1 + 0x78),local_20d0);
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_DISCONNECTED, onPhoneDisconnected end");
      break;
    case 3:
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"status","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,&iStack_2194);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_STATUS_MESSAGE, status not found");
      }
      else {
        (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))
                  (*(int **)((int)param_1 + 0x78),iStack_2194);
        if (iRam00361f80 != iStack_2194) {
          ecLog(1,2,"INFO","[EventManager]eventLoop: onECStatusMessage status=%d",iStack_2194);
          iRam00361f80 = iStack_2194;
        }
        pAVar4 = local_2170;
        bVar49 = iStack_2194 != 0x2f;
        bVar48 = iStack_2194 - 0x2fU == 1;
        if (1 < iStack_2194 - 0x2fU) {
          bVar49 = 3 < iStack_2194 - 2U;
          bVar48 = iStack_2194 - 2U == 4;
        }
        if (!bVar49 || bVar48) {
          local_2030.tv_sec = (__time_t)&pbStack_2028;
          FUN_001225b4(&local_2030,"enableAccessibility","");
          iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,&iStack_2190);
          if ((byte **)local_2030.tv_sec != &pbStack_2028) {
            operator_delete((void *)local_2030.tv_sec);
          }
          if (iVar11 != 0) {
            piVar29 = *(int **)((int)param_1 + 0x78);
            if (iStack_2190 == 0) {
              (**(code **)(*piVar29 + 0x10))(piVar29,0x25);
            }
            else {
              (**(code **)(*piVar29 + 0x10))(piVar29,0x24);
            }
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pvVar42 = (void *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
          memcpy(&local_2030,pvVar42,0x48);
          pAVar4 = local_2170;
          pvStack_2180 = (void *)0x0;
          iStack_217c = 0;
          ppcStack_2178 = (char **)0x0;
          ppcStack_2100 = apcStack_20f8;
          iStack_2174 = 0;
          ppcStack_2168 = (char **)0x0;
          apiStack_2160[0] = (int *)0x0;
          ppcStack_2148 = (char **)0x0;
          ppcStack_2130 = (char **)0x0;
          FUN_001225b4((string *)&ppcStack_2100,"displayRotation","");
          iVar11 = AEvent::findInt32(pAVar4,(string *)&ppcStack_2100,(int *)&pbStack_218c);
          pAVar4 = local_2170;
          if (iVar11 == 0) {
            ppcVar21 = ppcStack_2100;
            if (ppcStack_2100 != apcStack_20f8) {
code_r0x00125722:
              operator_delete(ppcVar21);
            }
code_r0x00125726:
            ecLog(1,3,&DAT_0029ecec,
                  "[EventManager]eventLoop:  hid key information missed, HID won\'t work");
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setHIDSupportStatus(Singleton<CarbitECSDK::ECContext>::sInstance,0,2);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setPhoneInfo
                      (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2030);
          }
          else {
            ppcStack_20e8 = apcStack_20e0;
            FUN_001225b4((string *)&ppcStack_20e8,"width","");
            iVar37 = AEvent::findInt32(pAVar4,(string *)&ppcStack_20e8,&iStack_2188);
            pAVar4 = local_2170;
            iVar11 = 0;
            if (iVar37 != 0) {
              local_20d0 = &pStack_20c8;
              FUN_001225b4((string *)&local_20d0,"height","");
              iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,&iStack_2184);
              if (local_20d0 != &pStack_20c8) {
                operator_delete(local_20d0);
              }
            }
            if (ppcStack_20e8 != apcStack_20e0) {
              operator_delete(ppcStack_20e8);
            }
            if (ppcStack_2100 != apcStack_20f8) {
              operator_delete(ppcStack_2100);
            }
            pAVar4 = local_2170;
            if (iVar11 == 0) goto code_r0x00125726;
            if (iStack_2194 - 0x2fU < 2) {
              ppcStack_2118 = apcStack_2110;
              FUN_001225b4((string *)&ppcStack_2118,"mirrorOverlayPosX","");
              iVar11 = AEvent::findInt32(pAVar4,(string *)&ppcStack_2118,(int *)&pvStack_2180);
              pAVar4 = local_2170;
              if (iVar11 == 0) {
                ppcVar21 = ppcStack_2118;
                if (ppcStack_2118 != apcStack_2110) goto code_r0x00125722;
              }
              else {
                ppcStack_2100 = apcStack_20f8;
                FUN_001225b4((string *)&ppcStack_2100,"mirrorOverlayPosY","");
                iVar37 = AEvent::findInt32(pAVar4,(string *)&ppcStack_2100,&iStack_217c);
                pAVar4 = local_2170;
                iVar11 = 0;
                if (iVar37 != 0) {
                  ppcStack_20e8 = apcStack_20e0;
                  FUN_001225b4((string *)&ppcStack_20e8,"mirrorOverlayPosW","");
                  iVar11 = AEvent::findInt32(pAVar4,(string *)&ppcStack_20e8,(int *)&ppcStack_2178);
                  pAVar4 = local_2170;
                  if (iVar11 == 0) {
                    iVar11 = 0;
                  }
                  else {
                    local_20d0 = &pStack_20c8;
                    FUN_001225b4((string *)&local_20d0,"mirrorOverlayPosH","");
                    iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,&iStack_2174);
                    if (local_20d0 != &pStack_20c8) {
                      operator_delete(local_20d0);
                    }
                  }
                  if (ppcStack_20e8 != apcStack_20e0) {
                    operator_delete(ppcStack_20e8);
                  }
                }
                if (ppcStack_2100 != apcStack_20f8) {
                  operator_delete(ppcStack_2100);
                }
                if (ppcStack_2118 != apcStack_2110) {
                  operator_delete(ppcStack_2118);
                }
                pAVar4 = local_2170;
                if (iVar11 != 0) {
                  local_20d0 = &pStack_20c8;
                  FUN_001225b4((string *)&local_20d0,"uncoveredAreaX","");
                  AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2168);
                  if (local_20d0 != &pStack_20c8) {
                    operator_delete(local_20d0);
                  }
                  pAVar4 = local_2170;
                  local_20d0 = &pStack_20c8;
                  FUN_001225b4((string *)&local_20d0,"uncoveredAreaY","");
                  AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)apiStack_2160);
                  if (local_20d0 != &pStack_20c8) {
                    operator_delete(local_20d0);
                  }
                  pAVar4 = local_2170;
                  local_20d0 = &pStack_20c8;
                  FUN_001225b4((string *)&local_20d0,"uncoveredAreaW","");
                  AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2148);
                  if (local_20d0 != &pStack_20c8) {
                    operator_delete(local_20d0);
                  }
                  pAVar4 = local_2170;
                  local_20d0 = &pStack_20c8;
                  FUN_001225b4((string *)&local_20d0,"uncoveredAreaH","");
                  AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2130);
                  if (local_20d0 != &pStack_20c8) {
                    operator_delete(local_20d0);
                  }
                  iVar11 = Util::RectInRect((int)ppcStack_2168,(int)apiStack_2160[0],
                                            (int)ppcStack_2148,(int)ppcStack_2130,0,0,
                                            (int)ppcStack_2178,iStack_2174);
                  if (iVar11 != 0) goto code_r0x00128c3c;
                  ecLog(1,4,"ERROR",
                        "[EventManager]eventLoop: uncoredArea[%d,%d,%d,%d] no in mirrorOverlay[%d,%d,%d,%d]"
                        ,ppcStack_2168,apiStack_2160[0],ppcStack_2148,ppcStack_2130,0,0,
                        ppcStack_2178,iStack_2174);
                }
              }
              goto code_r0x00125726;
            }
code_r0x00128c3c:
            pvStack_2008 = pvStack_2180;
            pbStack_2028 = pbStack_218c;
            iStack_2004 = iStack_217c;
            iStack_2024 = iStack_2188;
            ppcStack_2000 = ppcStack_2178;
            iStack_1ffc = iStack_2174;
            piStack_1ff4 = apiStack_2160[0];
            ppcStack_1ff0 = ppcStack_2148;
            ppcStack_1fec = ppcStack_2130;
            iStack_2020 = iStack_2184;
            ppcStack_1ff8 = ppcStack_2168;
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                       Singleton<CarbitECSDK::ECContext>::createInstance);
            ECContext::setPhoneInfo
                      (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2030);
            pAVar4 = local_2170;
            local_20d0 = &pStack_20c8;
            FUN_001225b4((string *)&local_20d0,"enableAOAHid","");
            iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_20e8);
            if (local_20d0 != &pStack_20c8) {
              operator_delete(local_20d0);
            }
            if (iVar11 == 0) {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,false);
            }
            else {
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              ECContext::setDisableAoaHID
                        (Singleton<CarbitECSDK::ECContext>::sInstance,ppcStack_20e8 == (char **)0x0)
              ;
            }
          }
          notifyMirrorChanged(param_1);
        }
        if (iStack_2194 - 7U < 2) {
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          pvVar42 = (void *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
          memcpy(&local_2030,pvVar42,0x48);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::setPhoneInfo
                    (Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_2030);
          notifyMirrorChanged(param_1);
        }
      }
      break;
    case 4:
      ecLog(1,2,"INFO",
            "[EventManager]eventLoop: ET_STATUS_MIRROR_DISCONNECTED, onMirrorDisconnected");
      unInitMirrorInfo(param_1);
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x50))();
      ecLog(1,2,"INFO",
            "[EventManager]eventLoop: ET_STATUS_MIRROR_DISCONNECTED, onMirrorDisconnected end");
      break;
    case 5:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_STOP_SERVICE, onTransportStopedByApp");
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x58))();
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_STOP_SERVICE, onTransportStopedByApp end");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      pEVar3 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,&DAT_002a2388,&DAT_002a2391);
      ECContext::setPhoneIp(pEVar3,(string *)&local_2030,true);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      break;
    case 6:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord");
      pAVar4 = local_2170;
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"record","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2118);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, record not found");
      }
      else {
        (**(code **)(**(int **)((int)param_1 + 0x78) + 0x34))
                  (*(int **)((int)param_1 + 0x78),ppcStack_2118[2]);
        ecLog(1,2,"INFO",
              "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord end");
        pAVar4 = local_2170;
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,"reserved","");
        AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_2130);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        puVar33 = (undefined4 *)AEvent::getListener(local_2170);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        piVar29 = (int *)ECContext::getSEParam_abi_cxx11_
                                   (Singleton<CarbitECSDK::ECContext>::sInstance);
        ppcStack_20e8 = apcStack_20e0;
        FUN_001225b4((string *)&ppcStack_20e8,*piVar29,piVar29[1] + *piVar29);
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_2100,0);
        Json::Reader::parse((Reader *)&local_2030,(string *)&ppcStack_20e8,(Value *)&ppcStack_2100,
                            true);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"reserved");
        Json::Value::Value((Value *)&local_20d0,(int)ppcStack_2130);
        Json::Value::operator=(pVVar14,(string *)&local_20d0);
        Json::Value::~Value((Value *)&local_20d0);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"status");
        Json::Value::Value((Value *)&local_20d0,(bool)((byte)~extraout_var >> 7));
        Json::Value::operator=(pVVar14,(string *)&local_20d0);
        Json::Value::~Value((Value *)&local_20d0);
        Json::Value::toStyledString_abi_cxx11_((Value *)&local_20d0);
        ecLog(1,2,"INFO",
              "[EventManager]eventLoop: ET_CAR_MICRO_RECORD_START, onStartCarMicRecord config=%s",
              local_20d0);
        if (puVar33 != (undefined4 *)0x0) {
          pcVar24 = *(code **)*puVar33;
          uVar13 = AEvent::getListenerParam(local_2170);
          (*pcVar24)(puVar33,uVar13,local_20d0);
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        Json::Value::~Value((Value *)&ppcStack_2100);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
        }
        piVar28 = piStack_1fe4;
        ppcVar31 = ppcStack_1fec;
        ppcVar2 = ppcStack_1ff0;
        piVar29 = piStack_1ff4;
        ppcVar25 = ppcStack_1ff8;
        ppcVar21 = ppcStack_2000;
        if (piStack_1ff4 + 1 < piStack_1fe4) {
          piVar40 = piStack_1ff4 + 1;
          do {
            piVar41 = piVar40 + 1;
            iVar37 = *piVar40;
            iVar11 = iVar37 + 0x1e0;
            do {
              if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
                operator_delete(*(void **)(iVar37 + 0xc));
              }
              iVar37 = iVar37 + 0x28;
            } while (iVar11 != iVar37);
            piVar40 = piVar41;
          } while (piVar41 < piVar28);
        }
        if (piVar29 == piVar28) {
          for (; ppcVar21 != ppcVar2; ppcVar21 = ppcVar21 + 10) {
            if ((char **)ppcVar21[3] != ppcVar21 + 5) {
              operator_delete(ppcVar21[3]);
            }
          }
        }
        else {
          for (; ppcVar21 != ppcVar25; ppcVar21 = ppcVar21 + 10) {
            if ((char **)ppcVar21[3] != ppcVar21 + 5) {
              operator_delete(ppcVar21[3]);
            }
          }
          if (ppcVar2 != ppcVar31) {
            do {
              if ((char **)ppcVar31[3] != ppcVar31 + 5) {
                operator_delete(ppcVar31[3]);
              }
              ppcVar31 = ppcVar31 + 10;
            } while (ppcVar2 != ppcVar31);
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
        if (ppcStack_20e8 != apcStack_20e0) {
          operator_delete(ppcStack_20e8);
        }
      }
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 7:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_CAR_MICRO_RECORD_STOP, onStopCarMicRecord");
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x38))();
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_CAR_MICRO_RECORD_STOP, onStopCarMicRecord end");
      break;
    case 8:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD, onPhoneAppHUD");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,&UNK_002af428,&UNK_002af42b);
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_APP_HUD, hud not found");
      }
      else {
        (**(code **)(**(int **)((int)param_1 + 0x78) + 0x14))
                  (*(int **)((int)param_1 + 0x78),(local_20d0->__data).__owner);
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD, onPhoneAppHUD end");
      }
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 9:
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      Json::Reader::Reader((Reader *)&local_2030);
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_PHONE_CALL, onCallAction");
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"call","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_2100);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      if (iVar11 == 0) {
        ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_APP_PHONE_CALL, call not found");
      }
      else {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (iVar11 == 0) {
          ecLog(1,4,"ERROR","[EventManager]statusLoop: ET_APP_PHONE_CALL not valid json string");
        }
        else {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"type");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"number");
            iVar11 = Json::Value::isString(pVVar14);
            if (iVar11 != 0) {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"type");
              uVar13 = Json::Value::asInt(pVVar14);
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"number");
              uVar17 = Json::Value::asCString(pVVar14);
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"name");
              iVar11 = Json::Value::isString(pVVar14);
              if (iVar11 == 0) {
                pcVar18 = "";
              }
              else {
                pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"name");
                pcVar18 = (char *)Json::Value::asCString(pVVar14);
              }
              (**(code **)(**(int **)((int)param_1 + 0x78) + 0x40))
                        (*(int **)((int)param_1 + 0x78),uVar13,pcVar18,uVar17);
              ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_PHONE_CALL, onCallAction end");
              goto code_r0x00127e02;
            }
          }
          ecLog(1,4,"ERROR","[EventManager]statusLoop: ET_APP_PHONE_CALL data type wrong");
        }
code_r0x00127e02:
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      Json::Value::~Value((Value *)&ppcStack_20e8);
      if (puStack_1fb4 != auStack_1fac) {
        operator_delete(puStack_1fb4);
      }
      ppcVar21 = ppcStack_2000;
      ppcVar25 = ppcStack_1ff8;
      piVar28 = piStack_1ff4;
      ppcVar2 = ppcStack_1ff0;
      ppcVar31 = ppcStack_1fec;
      piVar40 = piStack_1fe4;
      piVar29 = piStack_1ff4;
      piVar5 = piStack_1fe4;
      ppcVar38 = ppcStack_1fec;
      ppcVar34 = ppcStack_1ff0;
      piVar41 = piStack_1ff4;
      ppcVar6 = ppcStack_1ff8;
      ppcVar7 = ppcStack_2000;
      if (puStack_1fe0 != auStack_1fd8) {
        operator_delete(puStack_1fe0);
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
      }
      while( true ) {
        ppcStack_2000 = ppcVar7;
        ppcStack_1ff8 = ppcVar6;
        piStack_1ff4 = piVar41;
        ppcStack_1ff0 = ppcVar34;
        ppcStack_1fec = ppcVar38;
        piStack_1fe4 = piVar5;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        piVar29 = piVar29 + 1;
        ppcStack_1ff8 = ppcVar25;
        ppcStack_1ff0 = ppcVar2;
        ppcStack_1fec = ppcVar31;
        if (piStack_1fe4 <= piVar29) break;
        iVar37 = *piVar29;
        iVar11 = iVar37 + 0x1e0;
        ppcStack_2000 = ppcVar21;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        do {
          if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
            operator_delete(*(void **)(iVar37 + 0xc));
          }
          iVar37 = iVar37 + 0x28;
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
        } while (iVar11 != iVar37);
      }
      bVar48 = piStack_1ff4 == piStack_1fe4;
      ppcVar25 = ppcStack_2000;
      piStack_1ff4 = piVar28;
      piStack_1fe4 = piVar40;
      if (bVar48) {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
      }
      else {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
        for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
          if ((char **)ppcVar38[3] != ppcVar38 + 5) {
            operator_delete(ppcVar38[3]);
          }
        }
      }
      if (pvStack_2008 != (void *)0x0) {
        piVar28 = piStack_1fe4 + 1;
        for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
          operator_delete((void *)*piVar29);
        }
        operator_delete(pvStack_2008);
      }
      if ((byte **)local_2030.tv_sec != (byte **)0x0) {
        puVar32 = (undefined4 *)(iStack_200c + 4);
        for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
          operator_delete((void *)*puVar33);
        }
        operator_delete((void *)local_2030.tv_sec);
      }
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 10:
      break;
    case 0xb:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_SWITCH_AOA_FAIL");
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))(*(int **)((int)param_1 + 0x78),0xb);
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_SWITCH_AOA_FAIL end");
      break;
    case 0xc:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_EXITED");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setDisableAoaHID(Singleton<CarbitECSDK::ECContext>::sInstance,true);
      pAVar4 = local_2170;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"transport","");
      AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      unInitMirrorInfo(param_1);
      (**(code **)(**(int **)((int)param_1 + 0x78) + 100))();
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_EXITED end");
      break;
    default:
      uVar13 = AEvent::getEventType(local_2170);
      ecLog(1,3,&DAT_0029ecec,"[EventManager]eventLoop: Unknown event type=%d",uVar13);
      break;
    case 0x11:
      ppcStack_2148 = (char **)0x0;
      ppcStack_2130 = (char **)0x0;
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_OPEN_FTP_SERVER_RESULT");
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"ftpServerPort","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2148);
      pAVar4 = local_2170;
      if (iVar11 == 0) {
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      else {
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,"passivePort","");
        iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_2130);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (((iVar11 != 0) && (0 < (int)ppcStack_2148)) && (0 < (int)ppcStack_2130)) {
          memset((string *)&local_20d0,0,100);
          memset(&local_2030,0,100);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          ECContext::getFtpPort(Singleton<CarbitECSDK::ECContext>::sInstance,(uint *)&ppcStack_2118)
          ;
          snprintf((char *)&local_20d0,100,"tcp:%u",ppcStack_2118);
          snprintf((char *)&local_2030,100,"tcp:%d",ppcStack_2148);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                     Singleton<CarbitECSDK::DeviceManager>::createInstance);
          ppcStack_2100 = apcStack_20f8;
          sVar22 = strlen((char *)&local_20d0);
          psVar16 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
          FUN_001225b4((string *)&ppcStack_2100,(string *)&local_20d0,(string *)&local_20d0 + sVar22
                      );
          ppcStack_20e8 = apcStack_20e0;
          sVar22 = strlen((char *)&local_2030);
          FUN_001225b4(&ppcStack_20e8,&local_2030,(undefined1 *)((int)&local_2030.tv_sec + sVar22));
          DeviceManager::forward(psVar16,(string *)&ppcStack_2100);
          if (ppcStack_20e8 != apcStack_20e0) {
            operator_delete(ppcStack_20e8);
          }
          if (ppcStack_2100 != apcStack_20f8) {
            operator_delete(ppcStack_2100);
          }
          snprintf((char *)&local_20d0,100,"tcp:%u",(char *)((int)ppcStack_2118 + 1));
          snprintf((char *)&local_2030,100,"tcp:%d",ppcStack_2130);
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                     Singleton<CarbitECSDK::DeviceManager>::createInstance);
          ppcStack_2100 = apcStack_20f8;
          sVar22 = strlen((char *)&local_20d0);
          psVar16 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
          FUN_001225b4((string *)&ppcStack_2100,(string *)&local_20d0,(string *)&local_20d0 + sVar22
                      );
          ppcStack_20e8 = apcStack_20e0;
          sVar22 = strlen((char *)&local_2030);
          FUN_001225b4(&ppcStack_20e8,&local_2030,(undefined1 *)((int)&local_2030.tv_sec + sVar22));
          DeviceManager::forward(psVar16,(string *)&ppcStack_2100);
          if (ppcStack_20e8 != apcStack_20e0) {
            operator_delete(ppcStack_20e8);
          }
          if (ppcStack_2100 != apcStack_20f8) {
            operator_delete(ppcStack_2100);
          }
        }
      }
      break;
    case 0x12:
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      pAVar4 = local_2170;
      ppcStack_2118 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,&DAT_002a3790,&DAT_002a3792);
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      pAVar4 = local_2170;
      if (iVar11 == 0) {
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,"result","");
        iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        if (iVar11 != 0) {
          local_2030.tv_sec = (__time_t)&pbStack_2028;
          FUN_001225b4(&local_2030,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO json=%s",local_2030.tv_sec);
          (**(code **)(**(int **)((int)param_1 + 0x78) + 0x3c))
                    (*(int **)((int)param_1 + 0x78),local_2030.tv_sec,local_2030.tv_nsec);
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO end");
          goto code_r0x001265ee;
        }
      }
      else {
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,"transportType","");
        AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_2118);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneOs");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getOs_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneOsVersion");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getOsVersion_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneModel");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getPhoneModel_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneBrand");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getPhoneBrand_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneUuid");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getPhoneUuid_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneAppPackage");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)func_0x000e704c(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneAppVersionCode");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        uVar12 = ECContext::getPhoneAppVersionCode(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,uVar12);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"bluetoothName");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getPhoneBluetoothName_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"bluetoothAddress");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        psVar16 = (string *)
                  ECContext::getPhoneBluetoothAddress_abi_cxx11_
                            (Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,psVar16);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"ip");
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        Json::Value::Value((Value *)&local_20d0,(string *)&local_2030);
        Json::Value::operator=(pVVar14,(string *)&local_20d0);
        Json::Value::~Value((Value *)&local_20d0);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"supportFunction");
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        uVar50 = ECContext::getAppSupportFunction(Singleton<CarbitECSDK::ECContext>::sInstance);
        Json::Value::Value((Value *)&local_2030,uVar50);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"transportType");
        Json::Value::Value((Value *)&local_2030,(int)ppcStack_2118);
        Json::Value::operator=(pVVar14,&local_2030);
        Json::Value::~Value((Value *)&local_2030);
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar11 = ECContext::getSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (-1 < iVar11) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"speechEngineType");
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                     Singleton<CarbitECSDK::ECContext>::createInstance);
          iVar11 = ECContext::getSpeechEngineType(Singleton<CarbitECSDK::ECContext>::sInstance);
          Json::Value::Value((Value *)&local_2030,iVar11);
          Json::Value::operator=(pVVar14,&local_2030);
          Json::Value::~Value((Value *)&local_2030);
        }
        Json::Value::toStyledString_abi_cxx11_((Value *)&local_2030);
        ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO json=%s",local_2030.tv_sec);
        (**(code **)(**(int **)((int)param_1 + 0x78) + 0x3c))
                  (*(int **)((int)param_1 + 0x78),local_2030.tv_sec,local_2030.tv_nsec);
        ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_PHONE_APP_INFO end");
code_r0x001265ee:
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      Json::Value::~Value((Value *)&ppcStack_20e8);
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x13:
      piStack_2144 = (int *)0x0;
      ppcStack_2148 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2148);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_2130,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2148[2],*ppcStack_2148 + (int)ppcStack_2148[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_2130,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 != 0) {
          local_20d0 = (pthread_mutex_t *)0x0;
          local_20cc = (char **)0x0;
          pStack_20c8.__data.__lock = 0;
          pStack_20c8.__data.__count = 0;
          pStack_20c8.__data.__owner = 0;
          pStack_20c8.__data.__kind = 0;
          pStack_20c8.__data.__nusers = 0;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"type");
          iVar11 = Json::Value::isInt(pVVar14);
          ppVar45 = (pthread_mutex_t *)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"type");
            ppVar45 = (pthread_mutex_t *)Json::Value::asInt(pVVar14);
          }
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"responser");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"responser");
            pStack_20c8.__data.__kind = Json::Value::asInt(pVVar14);
          }
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"thresholdLevel");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2130,"thresholdLevel");
            pStack_20c8.__data.__nusers = Json::Value::asInt(pVVar14);
          }
          Json::Value::operator[]((Value *)&ppcStack_2130,"FunId");
          Json::Value::asString_abi_cxx11_();
          Json::Value::operator[]((Value *)&ppcStack_2130,"RegCmd");
          Json::Value::asString_abi_cxx11_();
          Json::Value::operator[]((Value *)&ppcStack_2130,"VrText");
          Json::Value::asString_abi_cxx11_();
          local_20cc = ppcStack_2118;
          pStack_20c8.__data.__lock = (int)ppcStack_2100;
          pStack_20c8.__data.__count = (uint)ppcStack_20e8;
          local_20d0 = ppVar45;
          ecLog(1,1,"DEBUG",
                "[EventManager]eventLoop: ET_CAR_CMD type = %d, id=%s, cmd=%s, vr=%s, responser=%d,thresholdLevel=%d"
                ,ppVar45,ppcStack_2118,ppcStack_2100,ppcStack_20e8,pStack_20c8.__data.__kind,
                pStack_20c8.__data.__nusers);
          (**(code **)(**(int **)((int)param_1 + 0x78) + 0x68))
                    (*(int **)((int)param_1 + 0x78),(string *)&local_20d0);
          ecLog(1,1,"DEBUG","[EventManager]eventLoop: ET_CAR_CMD end");
          if (ppcStack_20e8 != apcStack_20e0) {
            operator_delete(ppcStack_20e8);
          }
          if (ppcStack_2100 != apcStack_20f8) {
            operator_delete(ppcStack_2100);
          }
          if (ppcStack_2118 != apcStack_2110) {
            operator_delete(ppcStack_2118);
          }
        }
        Json::Value::~Value((Value *)&ppcStack_2130);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar11 = *piVar29;
          iVar37 = iVar11 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
              operator_delete(*(void **)(iVar11 + 0xc));
            }
            iVar11 = iVar11 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar37 != iVar11);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      piVar29 = piStack_2144;
      if (piStack_2144 != (int *)0x0) {
        piVar28 = piStack_2144 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2144 + 8))(piStack_2144);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x14:
      apiStack_2160[0] = (int *)0x0;
      ppcStack_2148 = (char **)0x0;
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_OPEN_OTA_FTP_SERVER_RESULT");
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"dataPort","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)apiStack_2160);
      pAVar4 = local_2170;
      if (iVar11 == 0) {
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      else {
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,"ctrlPort","");
        local_21f8 = AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_2148);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (local_21f8 != 0) {
          if (((int)apiStack_2160[0] < 1) || ((int)ppcStack_2148 < 1)) {
            local_21f8 = 0;
          }
          else {
            memset((string *)&local_20d0,0,100);
            memset(&local_2030,0,100);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                       Singleton<CarbitECSDK::OTAManager>::createInstance);
            OTAManager::getOTAPort
                      (Singleton<CarbitECSDK::OTAManager>::sInstance,(uint *)&ppcStack_2130,
                       (uint *)&ppcStack_2118);
            snprintf((char *)&local_20d0,100,"tcp:%u",ppcStack_2130);
            snprintf((char *)&local_2030,100,"tcp:%u",apiStack_2160[0]);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                       Singleton<CarbitECSDK::DeviceManager>::createInstance);
            ppcStack_2100 = apcStack_20f8;
            sVar22 = strlen((char *)&local_20d0);
            psVar16 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
            FUN_001225b4((string *)&ppcStack_2100,(string *)&local_20d0,
                         (string *)&local_20d0 + sVar22);
            ppcStack_20e8 = apcStack_20e0;
            sVar22 = strlen((char *)&local_2030);
            FUN_001225b4(&ppcStack_20e8,&local_2030,(undefined1 *)((int)&local_2030.tv_sec + sVar22)
                        );
            DeviceManager::forward(psVar16,(string *)&ppcStack_2100);
            if (ppcStack_20e8 != apcStack_20e0) {
              operator_delete(ppcStack_20e8);
            }
            if (ppcStack_2100 != apcStack_20f8) {
              operator_delete(ppcStack_2100);
            }
            snprintf((char *)&local_20d0,100,"tcp:%u",ppcStack_2118);
            snprintf((char *)&local_2030,100,"tcp:%u",ppcStack_2148);
            std::call_once<void(&)()>
                      ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                       Singleton<CarbitECSDK::DeviceManager>::createInstance);
            ppcStack_2100 = apcStack_20f8;
            sVar22 = strlen((char *)&local_20d0);
            psVar16 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
            FUN_001225b4((string *)&ppcStack_2100,(string *)&local_20d0,
                         (string *)&local_20d0 + sVar22);
            ppcStack_20e8 = apcStack_20e0;
            sVar22 = strlen((char *)&local_2030);
            FUN_001225b4(&ppcStack_20e8,&local_2030,(undefined1 *)((int)&local_2030.tv_sec + sVar22)
                        );
            DeviceManager::forward(psVar16,(string *)&ppcStack_2100);
            if (ppcStack_20e8 != apcStack_20e0) {
              operator_delete(ppcStack_20e8);
            }
            if (ppcStack_2100 != apcStack_20f8) {
              operator_delete(ppcStack_2100);
            }
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                     Singleton<CarbitECSDK::OTAManager>::createInstance);
          OTAManager::notifyFtpServiceResult
                    (Singleton<CarbitECSDK::OTAManager>::sInstance,SUB41(local_21f8,0));
        }
      }
      break;
    case 0x15:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_OTA_RESULT");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        OTAManager::addOTAResult
                  (Singleton<CarbitECSDK::OTAManager>::sInstance,
                   (void *)(local_20d0->__data).__owner,(local_20d0->__data).__lock);
      }
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x16:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_MUSIC_INFO");
      pAVar4 = local_2170;
      ppcStack_2168 = (char **)0x0;
      piStack_2164 = (int *)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2168);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        ppcStack_2148 = apcStack_2140;
        FUN_001225b4((string *)&ppcStack_2148,ppcStack_2168[2],
                     *ppcStack_2168 + (int)ppcStack_2168[2]);
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)apiStack_2160,0);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&ppcStack_2148,
                                     (Value *)apiStack_2160,true);
        if (iVar11 != 0) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"status");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"status");
            ppVar45 = (pthread_mutex_t *)Json::Value::asInt(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"title");
            iVar11 = Json::Value::isString(pVVar14);
            if (iVar11 == 0) {
              pcVar18 = "";
code_r0x0012908c:
              ppcStack_2130 = apcStack_2128;
              sVar22 = strlen(pcVar18);
              pcVar39 = pcVar18 + sVar22;
            }
            else {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"title");
              pcVar18 = (char *)Json::Value::asCString(pVVar14);
              if (pcVar18 != (char *)0x0) goto code_r0x0012908c;
              pcVar39 = (char *)0xffffffff;
              ppcStack_2130 = apcStack_2128;
            }
            pppcStack_21d4 = &ppcStack_2130;
            FUN_001225b4(pppcStack_21d4,pcVar18,pcVar39);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"artist");
            iVar11 = Json::Value::isString(pVVar14);
            if (iVar11 == 0) {
              pcVar18 = "";
code_r0x00129030:
              ppcStack_2118 = apcStack_2110;
              sVar22 = strlen(pcVar18);
              pcVar39 = pcVar18 + sVar22;
            }
            else {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"artist");
              pcVar18 = (char *)Json::Value::asCString(pVVar14);
              ppcStack_2118 = apcStack_2110;
              if (pcVar18 != (char *)0x0) goto code_r0x00129030;
              pcVar39 = (char *)0xffffffff;
            }
            pppcStack_21d8 = &ppcStack_2118;
            FUN_001225b4(pppcStack_21d8,pcVar18,pcVar39);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"album");
            iVar11 = Json::Value::isString(pVVar14);
            if (iVar11 == 0) {
              pcVar18 = "";
code_r0x00129072:
              ppcStack_2100 = apcStack_20f8;
              sVar22 = strlen(pcVar18);
              pcVar39 = pcVar18 + sVar22;
            }
            else {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"album");
              pcVar18 = (char *)Json::Value::asCString(pVVar14);
              ppcStack_2100 = apcStack_20f8;
              if (pcVar18 != (char *)0x0) goto code_r0x00129072;
              pcVar39 = (char *)0xffffffff;
            }
            local_21dc = &ppcStack_2100;
            FUN_001225b4(local_21dc,pcVar18,pcVar39);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"albumArtist");
            iVar11 = Json::Value::isString(pVVar14);
            if (iVar11 == 0) {
              pcVar18 = "";
code_r0x00129054:
              ppcStack_20e8 = apcStack_20e0;
              sVar22 = strlen(pcVar18);
              pcVar39 = pcVar18 + sVar22;
            }
            else {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"albumArtist");
              pcVar18 = (char *)Json::Value::asCString(pVVar14);
              ppcStack_20e8 = apcStack_20e0;
              if (pcVar18 != (char *)0x0) goto code_r0x00129054;
              pcVar39 = (char *)0xffffffff;
            }
            FUN_001225b4(&ppcStack_20e8,pcVar18,pcVar39);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"length");
            iVar11 = Json::Value::isUInt64(pVVar14);
            if (iVar11 == 0) {
              uVar51._0_1_ = '\0';
              uVar51._1_1_ = '\0';
              uVar51._2_1_ = '\0';
              uVar51._3_1_ = '\0';
              uVar51._4_1_ = '\0';
              uVar51._5_1_ = '\0';
              uVar51._6_1_ = '\0';
              uVar51._7_1_ = '\0';
            }
            else {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"length");
              uVar51 = Json::Value::asUInt64(pVVar14);
            }
            pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"page");
            iVar11 = Json::Value::isInt(pVVar14);
            uVar13 = 0;
            if (iVar11 != 0) {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)apiStack_2160,"page");
              uVar13 = Json::Value::asInt(pVVar14);
            }
            iStack_20ac = 0;
            pStack_20c8.__data.__kind = 0;
            pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x1c);
            local_20cc = ppcStack_2130;
            pStack_20c8.__data.__lock = (int)ppcStack_2118;
            pStack_20c8.__data.__owner = (int)ppcStack_20e8;
            pStack_20c8.__data.__count = (uint)ppcStack_2100;
            local_20d0 = ppVar45;
            uStack_20b0 = uVar13;
            pStack_20c8.__size._16_8_ = uVar51;
            if (pcVar24 != IECCallback::onPhoneAppMusicInfo) {
              (*pcVar24)(*(int **)((int)param_1 + 0x78),(string *)&local_20d0);
            }
            ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_MUSIC_INFO end");
            if (ppcStack_20e8 != apcStack_20e0) {
              operator_delete(ppcStack_20e8);
            }
            if (ppcStack_2100 != apcStack_20f8) {
              operator_delete(ppcStack_2100);
            }
            if (ppcStack_2118 != apcStack_2110) {
              operator_delete(ppcStack_2118);
            }
            if (ppcStack_2130 != apcStack_2128) {
              operator_delete(ppcStack_2130);
            }
          }
        }
        Json::Value::~Value((Value *)apiStack_2160);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar34 = ppcStack_1fec;
        ppcVar6 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar7 = ppcStack_1ff8;
        ppcVar38 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar34 = ppcStack_1fec;
          ppcVar6 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar7 = ppcStack_1ff8;
          ppcVar38 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar38;
          ppcStack_1ff8 = ppcVar7;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar6;
          ppcStack_1fec = ppcVar34;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar34 = ppcStack_1fec;
          ppcVar6 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar7 = ppcStack_1ff8;
          ppcVar38 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar11 = *piVar29;
          iVar37 = iVar11 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
              operator_delete(*(void **)(iVar11 + 0xc));
            }
            iVar11 = iVar11 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar37 != iVar11);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar7; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          if (ppcVar6 != ppcVar34) {
            do {
              if ((char **)ppcVar34[3] != ppcVar34 + 5) {
                operator_delete(ppcVar34[3]);
              }
              ppcVar34 = ppcVar34 + 10;
            } while (ppcVar6 != ppcVar34);
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
        if (ppcStack_2148 != apcStack_2140) {
          operator_delete(ppcStack_2148);
        }
      }
      piVar29 = piStack_2164;
      if (piStack_2164 != (int *)0x0) {
        piVar28 = piStack_2164 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2164 + 8))(piStack_2164);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x17:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_STATUS_MIRROR_RECONNECT");
      pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x54);
      if (pcVar24 != IECCallback::onMirrorRequestReconnect) {
        (*pcVar24)();
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_STATUS_MIRROR_RECONNECT end");
      break;
    case 0x18:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_START");
      pAVar4 = local_2170;
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_20e8,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 == 0) {
code_r0x00126032:
          ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_START, ECInputInfo cann\'t be gained")
          ;
        }
        else {
          local_20d0 = (pthread_mutex_t *)0x0;
          local_20cc = (char **)0x0;
          pStack_20c8.__data.__lock = 0;
          pStack_20c8.__data.__count = 0;
          pStack_20c8.__data.__owner = 0;
          pStack_20c8.__data.__kind = 0;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"inputType");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"imeOptions");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"rawText");
          iVar11 = Json::Value::isString(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"minLines");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"maxLines");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"maxLength");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) goto code_r0x00126032;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"inputType");
          local_20d0 = (pthread_mutex_t *)Json::Value::asInt(pVVar14);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"imeOptions");
          local_20cc = (char **)Json::Value::asInt(pVVar14);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"rawText");
          pStack_20c8.__data.__lock = Json::Value::asCString(pVVar14);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"minLines");
          pStack_20c8.__data.__count = Json::Value::asInt(pVVar14);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"maxLines");
          pStack_20c8.__data.__owner = Json::Value::asInt(pVVar14);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"maxLength");
          pStack_20c8.__data.__kind = Json::Value::asInt(pVVar14);
          ecLog(1,2,"INFO","[EventManager]eventLoop: onInputStart begin");
          (**(code **)(**(int **)((int)param_1 + 0x78) + 0x80))
                    (*(int **)((int)param_1 + 0x78),(string *)&local_20d0);
          ecLog(1,2,"INFO","[EventManager]eventLoop: onInputStart end");
        }
        Json::Value::~Value((Value *)&ppcStack_20e8);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar37 = *piVar29;
          iVar11 = iVar37 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar37 = iVar37 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar11 != iVar37);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_START end");
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x19:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_CANCEL");
      pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x84);
      if (pcVar24 != IECCallback::onInputCancel) {
        (*pcVar24)();
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_CANCEL end");
      break;
    case 0x1a:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_SELECTION");
      pAVar4 = local_2170;
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
code_r0x0012485c:
        ecLog(1,2,"INFO",
              "[EventManager]eventLoop: ET_INPUT_SELECTION, start and stop cann\'t be gained");
      }
      else {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_20e8,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        local_21fc = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                         (Value *)&ppcStack_20e8,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (local_21fc != 0) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"start");
          local_21fc = Json::Value::isInt(pVVar14);
          if (local_21fc != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"stop");
            local_21fc = Json::Value::isInt(pVVar14);
            if (local_21fc != 0) {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"start");
              uStack_21b0 = Json::Value::asInt(pVVar14);
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"stop");
              uStack_21ac = Json::Value::asInt(pVVar14);
            }
          }
        }
        Json::Value::~Value((Value *)&ppcStack_20e8);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar11 = *piVar29;
          iVar37 = iVar11 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
              operator_delete(*(void **)(iVar11 + 0xc));
            }
            iVar11 = iVar11 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar37 != iVar11);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
        if (local_21fc == 0) goto code_r0x0012485c;
        ecLog(1,2,"INFO","[EventManager]eventLoop: onInputSelection begin");
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x88);
        if (pcVar24 != IECCallback::onInputSelection) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),uStack_21b0,uStack_21ac);
        }
        ecLog(1,2,"INFO","[EventManager]eventLoop: onInputSelection end");
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_SELECTION end");
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x1b:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_BULK_DATA");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x78) + 0x4c))
                  (*(int **)((int)param_1 + 0x78),(local_20d0->__data).__owner,
                   (local_20d0->__data).__lock);
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_BULK_DATA end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x1c:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_VR_TEXT");
      pAVar4 = local_2170;
      piStack_212c = (int *)0x0;
      ppcStack_2130 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2130);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_20d0);
        Json::Value::Value((Value *)&ppcStack_2118,0);
        local_2030.tv_sec = (__time_t)&pbStack_2028;
        FUN_001225b4(&local_2030,ppcStack_2130[2],*ppcStack_2130 + (int)ppcStack_2130[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_20d0,(string *)&local_2030,
                                     (Value *)&ppcStack_2118,true);
        if ((byte **)local_2030.tv_sec != &pbStack_2028) {
          operator_delete((void *)local_2030.tv_sec);
        }
        if (iVar11 != 0) {
          memset(&local_2030,0,0x2008);
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"source");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"sequence");
            iVar11 = Json::Value::isInt(pVVar14);
            if (iVar11 != 0) {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"source");
              iVar11 = Json::Value::asInt(pVVar14);
              if (iVar11 == 1) {
                local_2030.tv_sec = 1;
              }
              else if (iVar11 == 2) {
                local_2030.tv_sec = 2;
              }
              else {
                local_2030.tv_sec = 0;
              }
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"sequence");
              local_2030.tv_nsec = Json::Value::asInt(pVVar14);
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"text");
              iVar11 = Json::Value::isString(pVVar14);
              if (iVar11 != 0) {
                Json::Value::operator[]((Value *)&ppcStack_2118,"text");
                Json::Value::asString_abi_cxx11_();
                Util::subUtf8String(&ppcStack_2100,&ppcStack_20e8,0xfff);
                if (ppcStack_20e8 != apcStack_20e0) {
                  operator_delete(ppcStack_20e8);
                }
                ppcVar21 = ppcStack_2100;
                memcpy(&pbStack_2028,ppcStack_2100,(size_t)piStack_20fc);
                if (ppcVar21 != apcStack_20f8) {
                  operator_delete(ppcVar21);
                }
              }
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"html");
              iVar11 = Json::Value::isString(pVVar14);
              if (iVar11 != 0) {
                pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2118,"html");
                uVar13 = Json::Value::asCString(pVVar14);
                snprintf(acStack_1028,0xfff,"%s",uVar13);
              }
              pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x90);
              if (pcVar24 != IECCallback::onVRTextReceived) {
                (*pcVar24)(*(int **)((int)param_1 + 0x78),&local_2030);
              }
              goto code_r0x00127d36;
            }
          }
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_VR_TEXT invalid json data");
        }
code_r0x00127d36:
        Json::Value::~Value((Value *)&ppcStack_2118);
        if (puStack_2054 != auStack_204c) {
          operator_delete(puStack_2054);
        }
        iVar11 = iStack_20a0;
        iVar37 = iStack_2098;
        piVar28 = piStack_2094;
        iVar20 = iStack_2090;
        iVar27 = iStack_208c;
        piVar40 = piStack_2084;
        piVar29 = piStack_2094;
        piVar5 = piStack_2084;
        iVar44 = iStack_208c;
        iVar8 = iStack_2090;
        piVar41 = piStack_2094;
        iVar9 = iStack_2098;
        iVar10 = iStack_20a0;
        if (puStack_2080 != auStack_2078) {
          operator_delete(puStack_2080);
          iVar11 = iStack_20a0;
          iVar37 = iStack_2098;
          piVar28 = piStack_2094;
          iVar20 = iStack_2090;
          iVar27 = iStack_208c;
          piVar40 = piStack_2084;
          piVar29 = piStack_2094;
          piVar5 = piStack_2084;
          iVar44 = iStack_208c;
          iVar8 = iStack_2090;
          piVar41 = piStack_2094;
          iVar9 = iStack_2098;
          iVar10 = iStack_20a0;
        }
        while( true ) {
          iStack_20a0 = iVar10;
          iStack_2098 = iVar9;
          piStack_2094 = piVar41;
          iStack_2090 = iVar8;
          iStack_208c = iVar44;
          piStack_2084 = piVar5;
          piVar5 = piStack_2084;
          iVar44 = iStack_208c;
          iVar8 = iStack_2090;
          piVar41 = piStack_2094;
          iVar9 = iStack_2098;
          iVar10 = iStack_20a0;
          piVar29 = piVar29 + 1;
          iStack_2098 = iVar37;
          iStack_2090 = iVar20;
          iStack_208c = iVar27;
          if (piStack_2084 <= piVar29) break;
          iVar35 = *piVar29;
          iVar36 = iVar35 + 0x1e0;
          iStack_20a0 = iVar11;
          piStack_2094 = piVar28;
          piStack_2084 = piVar40;
          do {
            if (*(void **)(iVar35 + 0xc) != (void *)(iVar35 + 0x14)) {
              operator_delete(*(void **)(iVar35 + 0xc));
            }
            iVar35 = iVar35 + 0x28;
            iVar11 = iStack_20a0;
            iVar37 = iStack_2098;
            piVar28 = piStack_2094;
            iVar20 = iStack_2090;
            iVar27 = iStack_208c;
            piVar40 = piStack_2084;
          } while (iVar36 != iVar35);
        }
        bVar48 = piStack_2094 == piStack_2084;
        iVar37 = iStack_20a0;
        piStack_2094 = piVar28;
        piStack_2084 = piVar40;
        if (bVar48) {
          for (; iStack_20a0 = iVar11, iVar37 != iVar8; iVar37 = iVar37 + 0x28) {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar11 = iStack_20a0;
          }
        }
        else {
          for (; iStack_20a0 = iVar11, iVar37 != iVar9; iVar37 = iVar37 + 0x28) {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar11 = iStack_20a0;
          }
          for (; iVar8 != iVar44; iVar44 = iVar44 + 0x28) {
            if (*(void **)(iVar44 + 0xc) != (void *)(iVar44 + 0x14)) {
              operator_delete(*(void **)(iVar44 + 0xc));
            }
          }
        }
        if (pvStack_20a8 != (void *)0x0) {
          piVar28 = piStack_2084 + 1;
          for (piVar29 = piStack_2094; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_20a8);
        }
        if (local_20d0 != (pthread_mutex_t *)0x0) {
          puVar33 = (undefined4 *)(iStack_20ac + 4);
          for (uVar13 = pStack_20c8._12_4_; (uint)uVar13 < puVar33; uVar13 = uVar13 + 4) {
            operator_delete(*(void **)uVar13);
          }
          operator_delete(local_20d0);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_VR_TEXT end");
      piVar29 = piStack_212c;
      if (piStack_212c != (int *)0x0) {
        piVar28 = piStack_212c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_212c + 8))(piStack_212c);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x1e:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_TEXT");
      pAVar4 = local_2170;
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_20e8,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 != 0) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"text");
          iVar11 = Json::Value::isString(pVVar14);
          if (iVar11 != 0) {
            piVar29 = *(int **)((int)param_1 + 0x78);
            pcVar24 = *(code **)(*piVar29 + 0x8c);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"text");
            uVar13 = Json::Value::asCString(pVVar14);
            if (pcVar24 != IECCallback::onInputText) {
              (*pcVar24)(piVar29,uVar13);
            }
          }
        }
        Json::Value::~Value((Value *)&ppcStack_20e8);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar37 = *piVar29;
          iVar11 = iVar37 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar37 = iVar37 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar11 != iVar37);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_INPUT_TEXT end");
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x1f:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_LIST");
      pAVar4 = local_2170;
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2100);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_20e8,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 != 0) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"cnt");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) {
code_r0x0012453a:
            local_21fc = 0;
code_r0x0012453e:
            piVar29 = *(int **)((int)param_1 + 0x78);
            pcVar24 = *(code **)(*piVar29 + 0x94);
            if (pcVar24 != IECCallback::onPageListReceived) {
              pvVar42 = (void *)0x0;
code_r0x00124556:
              (*pcVar24)(piVar29,pvVar42,local_21fc);
              if (pvVar42 != (void *)0x0) goto code_r0x0012455e;
            }
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"list");
            iVar11 = Json::Value::isArray(pVVar14);
            if (iVar11 == 0) goto code_r0x0012453a;
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"list");
            iVar11 = Json::Value::size(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"cnt");
            iVar37 = Json::Value::asInt(pVVar14);
            if (iVar37 <= iVar11) {
              iVar11 = iVar37;
            }
            if (iVar11 < 1) {
              local_21fc = iVar11;
              goto code_r0x0012453e;
            }
            if (0x97b425 < iVar11) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            pvVar42 = operator_new__(iVar11 * 0xd8);
            local_21fc = 0;
            memset(pvVar42,0,iVar11 * 0xd8);
            do {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"list");
              pVVar14 = (Value *)Json::Value::operator[](pVVar14,local_21fc);
              pVVar19 = (Value *)Json::Value::operator[](pVVar14,"page");
              iVar37 = Json::Value::isInt(pVVar19);
              if (iVar37 == 0) {
code_r0x00128588:
                ecLog(1,2,"INFO",
                      "[EventManager]eventLoop: ET_PAGE_LIST: the %dth element in list is not right json format"
                      ,local_21fc + 1);
              }
              else {
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"name");
                iVar37 = Json::Value::isString(pVVar19);
                if (iVar37 == 0) goto code_r0x00128588;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"icon_md5");
                iVar37 = Json::Value::isString(pVVar19);
                if (iVar37 == 0) goto code_r0x00128588;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"page");
                uVar13 = Json::Value::asInt(pVVar19);
                iVar20 = local_21fc * 0xd8;
                *(undefined4 *)((int)pvVar42 + iVar20) = uVar13;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"name");
                uVar13 = Json::Value::asCString(pVVar19);
                snprintf((char *)((int)pvVar42 + iVar20 + 8),0x80,"%s",uVar13);
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"icon_md5");
                uVar13 = Json::Value::asCString(pVVar19);
                snprintf((char *)((int)pvVar42 + iVar20 + 0x88),0x41,"%s",uVar13);
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"installState");
                iVar37 = Json::Value::isInt(pVVar19);
                if (iVar37 != 0) {
                  pVVar19 = (Value *)Json::Value::operator[](pVVar14,"installState");
                  uVar13 = Json::Value::asInt(pVVar19);
                  *(undefined4 *)((int)pvVar42 + iVar20 + 0xcc) = uVar13;
                }
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"type");
                iVar37 = Json::Value::isInt(pVVar19);
                if (iVar37 != 0) {
                  pVVar19 = (Value *)Json::Value::operator[](pVVar14,"type");
                  uVar13 = Json::Value::asInt(pVVar19);
                  *(undefined4 *)((int)pvVar42 + iVar20 + 4) = uVar13;
                }
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"packageSize");
                iVar37 = Json::Value::isInt(pVVar19);
                if (iVar37 != 0) {
                  pVVar19 = (Value *)Json::Value::operator[](pVVar14,"packageSize");
                  uVar13 = Json::Value::asInt(pVVar19);
                  *(undefined4 *)((int)pvVar42 + iVar20 + 0xd0) = uVar13;
                }
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"sequence");
                iVar37 = Json::Value::isInt(pVVar19);
                if (iVar37 != 0) {
                  pVVar14 = (Value *)Json::Value::operator[](pVVar14,"sequence");
                  uVar13 = Json::Value::asInt(pVVar14);
                  *(undefined4 *)((int)pvVar42 + iVar20 + 0xd4) = uVar13;
                }
              }
              local_21fc = local_21fc + 1;
            } while (local_21fc != iVar11);
            piVar29 = *(int **)((int)param_1 + 0x78);
            pcVar24 = *(code **)(*piVar29 + 0x94);
            if (pcVar24 != IECCallback::onPageListReceived) goto code_r0x00124556;
code_r0x0012455e:
            operator_delete__(pvVar42);
          }
        }
        Json::Value::~Value((Value *)&ppcStack_20e8);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar37 = *piVar29;
          iVar11 = iVar37 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar37 = iVar37 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar11 != iVar37);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_LIST end");
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x20:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_ICON");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        uVar12 = (local_20d0->__data).__lock;
        puVar30 = *(uint **)((int)local_20d0 + 8);
        if ((int)uVar12 < 4) {
          uVar46 = 0;
        }
        else {
          uVar46 = *puVar30;
          uVar12 = uVar12 - 4;
          puVar30 = puVar30 + 1;
          if (0x7ffffff < uVar46) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
        }
        __s = operator_new__(uVar46 << 4);
        memset(__s,0,uVar46 << 4);
        uVar15 = uVar12;
        if (0 < (int)uVar12) {
          uVar15 = uVar46;
        }
        if (0 < (int)uVar15) {
          iVar11 = 0;
          puVar26 = __s;
          do {
            iVar11 = iVar11 + 1;
            *puVar26 = *puVar30;
            puVar26[1] = puVar30[1];
            uVar15 = puVar30[2];
            puVar26[2] = (uint)(puVar30 + 3);
            iVar37 = uVar15 + 0xc;
            puVar26[3] = uVar15;
            uVar12 = uVar12 - iVar37;
            puVar30 = (uint *)((int)puVar30 + iVar37);
            puVar26 = puVar26 + 4;
          } while (iVar11 < (int)uVar46 && 0 < (int)uVar12);
        }
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x98);
        if (pcVar24 != IECCallback::onPageIconReceived) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),__s,uVar46);
        }
        operator_delete__(__s);
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_ICON end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x21:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_WEATHER");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xa4);
        if (pcVar24 != IECCallback::onWeatherReceived) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),(local_20d0->__data).__owner,
                     (local_20d0->__data).__lock);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_WEATHER end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x22:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_VR_TIPS");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xa8);
        if (pcVar24 != IECCallback::onVRTipsReceived) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),(local_20d0->__data).__owner,
                     (local_20d0->__data).__lock);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_VR_TIPS end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x23:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_OTA_DOWNLOAD_FROM_PHONE");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
                   Singleton<CarbitECSDK::OTAManager>::createInstance);
        OTAManager::addOTAPhoneDownloadResult
                  (Singleton<CarbitECSDK::OTAManager>::sInstance,
                   (void *)(local_20d0->__data).__owner,(local_20d0->__data).__lock);
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_OTA_DOWNLOAD_FROM_PHONE end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x24:
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      break;
    case 0x25:
      ecLog(1,2,"INFO","[EventManager]eventLoop: EC_PHONE_CONTROL_CAR");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"control","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xac);
        if (pcVar24 != IECCallback::onPhoneControlCarRequest) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),(local_20d0->__data).__owner,
                     (local_20d0->__data).__lock);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: EC_PHONE_CONTROL_CAR end");
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x26:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
code_r0x00123eee:
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE end");
      }
      else {
        pbVar23 = *(byte **)((int)local_20d0 + 8);
        uVar12 = (local_20d0->__data).__lock;
        local_2030.tv_nsec = 0;
        pbStack_2028 = (byte *)0x0;
        iStack_2024 = 0;
        local_2030.tv_sec = (__time_t)*pbVar23;
        if (*pbVar23 != 1) {
code_r0x00123eda:
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0x18);
          if (pcVar24 != IECCallback::onPhoneAppHUDRoadJunctionPicture) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),&local_2030);
          }
          goto code_r0x00123eee;
        }
        if (0xf < uVar12) {
          local_2030.tv_nsec = *(long *)(pbVar23 + 1);
          pbStack_2028 = pbVar23 + 9;
          iStack_2024 = *(int *)(pbVar23 + 5);
          if (iStack_2024 != uVar12 - 9) {
            ecLog(1,4,"ERROR",
                  "[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE pictureLength is error, picture.pictureLength = %u, totalSize = %d"
                  ,iStack_2024,uVar12);
          }
          goto code_r0x00123eda;
        }
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_APP_HUD_ROAD_JUNCTION_PICTURE picture data is error, totalSize = %d"
              ,uVar12);
      }
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x27:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT");
      pAVar4 = local_2170;
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2118);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_2100,0);
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2118[2],*ppcStack_2118 + (int)ppcStack_2118[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_2100,true);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 != 0) {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"cnt");
          iVar11 = Json::Value::isInt(pVVar14);
          if (iVar11 == 0) {
code_r0x00124f02:
            iVar37 = 0;
code_r0x00124f04:
            piVar29 = *(int **)((int)param_1 + 0x78);
            pcVar24 = *(code **)(*piVar29 + 0x9c);
            if (pcVar24 != IECCallback::onPageInstallResult) {
              local_21f0 = (void *)0x0;
code_r0x00124f1c:
              (*pcVar24)(piVar29,local_21f0,iVar37);
              if (local_21f0 != (void *)0x0) goto code_r0x00124f26;
            }
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"list");
            iVar11 = Json::Value::isArray(pVVar14);
            if (iVar11 == 0) goto code_r0x00124f02;
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"list");
            iVar11 = Json::Value::size(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"cnt");
            iVar37 = Json::Value::asInt(pVVar14);
            if (iVar37 <= iVar11) {
              iVar11 = iVar37;
            }
            if (iVar11 < 1) {
              iVar37 = iVar11;
              goto code_r0x00124f04;
            }
            if (0x76b981 < iVar11) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            local_21f0 = operator_new__(iVar11 * 0x114);
            iVar37 = 0;
            memset(local_21f0,0,iVar11 * 0x114);
            do {
              pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"list");
              pVVar14 = (Value *)Json::Value::operator[](pVVar14,iVar37);
              pVVar19 = (Value *)Json::Value::operator[](pVVar14,"page");
              iVar20 = Json::Value::isInt(pVVar19);
              if (iVar20 == 0) {
code_r0x00128832:
                ecLog(1,2,"INFO",
                      "[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT: the %dth element in list is not right json format"
                      ,iVar37 + 1);
              }
              else {
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"installState");
                iVar20 = Json::Value::isInt(pVVar19);
                if (iVar20 == 0) goto code_r0x00128832;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"page");
                uVar13 = Json::Value::asInt(pVVar19);
                iVar27 = iVar37 * 0x114;
                *(undefined4 *)((int)local_21f0 + iVar27) = uVar13;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"installState");
                uVar13 = Json::Value::asInt(pVVar19);
                *(undefined4 *)((int)local_21f0 + iVar27 + 8) = uVar13;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"progress");
                iVar20 = Json::Value::isDouble(pVVar19);
                if (iVar20 == 0) {
                  uVar13 = 0;
                }
                else {
                  pVVar19 = (Value *)Json::Value::operator[](pVVar14,"progress");
                  uVar13 = Json::Value::asFloat(pVVar19);
                }
                *(undefined4 *)((int)local_21f0 + iVar27 + 0xc) = uVar13;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"packageSize");
                iVar20 = Json::Value::isInt(pVVar19);
                uVar13 = 0;
                if (iVar20 != 0) {
                  pVVar19 = (Value *)Json::Value::operator[](pVVar14,"packageSize");
                  uVar13 = Json::Value::asInt(pVVar19);
                }
                *(undefined4 *)((int)local_21f0 + iVar27 + 0x10) = uVar13;
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"note");
                iVar20 = Json::Value::isString(pVVar19);
                if (iVar20 != 0) {
                  Json::Value::operator[](pVVar14,"note");
                  Json::Value::asString_abi_cxx11_();
                  Util::subUtf8String(&ppcStack_20e8,(string *)&local_20d0,0xff);
                  if (local_20d0 != &pStack_20c8) {
                    operator_delete(local_20d0);
                  }
                  ppcVar21 = ppcStack_20e8;
                  memcpy((void *)((int)local_21f0 + iVar27 + 0x14),ppcStack_20e8,
                         (size_t)piStack_20e4);
                  if (ppcVar21 != apcStack_20e0) {
                    operator_delete(ppcVar21);
                  }
                }
                pVVar19 = (Value *)Json::Value::operator[](pVVar14,"type");
                iVar20 = Json::Value::isInt(pVVar19);
                if (iVar20 != 0) {
                  pVVar14 = (Value *)Json::Value::operator[](pVVar14,"type");
                  uVar13 = Json::Value::asInt(pVVar14);
                  *(undefined4 *)((int)local_21f0 + iVar27 + 4) = uVar13;
                }
              }
              iVar37 = iVar37 + 1;
            } while (iVar37 != iVar11);
            piVar29 = *(int **)((int)param_1 + 0x78);
            pcVar24 = *(code **)(*piVar29 + 0x9c);
            if (pcVar24 != IECCallback::onPageInstallResult) goto code_r0x00124f1c;
code_r0x00124f26:
            operator_delete__(local_21f0);
          }
        }
        Json::Value::~Value((Value *)&ppcStack_2100);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar37 = *piVar29;
          iVar11 = iVar37 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
              operator_delete(*(void **)(iVar37 + 0xc));
            }
            iVar37 = iVar37 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar11 != iVar37);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PAGE_INSTALL_RESULT end");
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x28:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_PAGE_STATUS");
      pAVar4 = local_2170;
      ppcStack_20e8 = apcStack_20e0;
      ppcStack_2130 = (char **)0x0;
      ppcStack_2118 = (char **)0x0;
      ppcStack_2100 = (char **)0x0;
      FUN_001225b4((string *)&ppcStack_20e8,&DAT_002a8f40,&UNK_002a8f44);
      iVar11 = AEvent::findInt32(pAVar4,(string *)&ppcStack_20e8,(int *)&ppcStack_2130);
      pAVar4 = local_2170;
      if (iVar11 == 0) {
        if (ppcStack_20e8 != apcStack_20e0) {
          operator_delete(ppcStack_20e8);
        }
      }
      else {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,"status","");
        iVar37 = AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2118);
        pAVar4 = local_2170;
        iVar11 = 0;
        if (iVar37 != 0) {
          local_2030.tv_sec = (__time_t)&pbStack_2028;
          FUN_001225b4(&local_2030,"type","");
          iVar11 = AEvent::findInt32(pAVar4,(string *)&local_2030,(int *)&ppcStack_2100);
          if ((byte **)local_2030.tv_sec != &pbStack_2028) {
            operator_delete((void *)local_2030.tv_sec);
          }
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (ppcStack_20e8 != apcStack_20e0) {
          operator_delete(ppcStack_20e8);
        }
        if (iVar11 != 0) {
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xa0);
          if (pcVar24 != IECCallback::onPageStatusChanged) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),ppcStack_2130,ppcStack_2118,ppcStack_2100);
          }
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_PAGE_STATUS page=%d, status = %d end",
            ppcStack_2130,ppcStack_2118);
      break;
    case 0x29:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION");
      pAVar4 = local_2170;
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_2118);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
code_r0x00126d9c:
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION end");
      }
      else {
        pcVar43 = ppcStack_2118[2];
        pcVar39 = *ppcStack_2118;
        Json::Reader::Reader((Reader *)&local_2030);
        Json::Value::Value((Value *)&ppcStack_2100,0);
        pcVar18 = (char *)0x1;
        local_20d0 = (pthread_mutex_t *)0x0;
        local_20cc = (char **)0x0;
        pStack_20c8.__data.__lock = 0;
        pStack_20c8.__data.__count = 0;
        pStack_20c8.__data.__owner = 0;
        pStack_20c8.__data.__kind = 0;
        pStack_20c8.__data.__nusers = 0;
        if (*pcVar43 != '\0') {
          pStack_20c8.__data.__lock = *(int *)(pcVar43 + 3);
          local_20cc = (char **)(pcVar43 + 7);
          pcVar18 = (char *)(pStack_20c8.__data.__lock + 7);
          local_20d0 = (pthread_mutex_t *)(uint)*(ushort *)(pcVar43 + 1);
        }
        if ((int)pcVar39 - (int)pcVar18 < 1) {
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION: data error");
        }
        else {
          ppcStack_20e8 = apcStack_20e0;
          FUN_001225b4((string *)&ppcStack_20e8,pcVar18 + (int)pcVar43,
                       pcVar18 + (int)pcVar43 + ((int)pcVar39 - (int)pcVar18));
          iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&ppcStack_20e8,
                                       (Value *)&ppcStack_2100,true);
          if (ppcStack_20e8 != apcStack_20e0) {
            operator_delete(ppcStack_20e8);
          }
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"appName");
            pStack_20c8.__data.__count = Json::Value::asCString(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"title");
            pStack_20c8.__data.__owner = Json::Value::asCString(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"context");
            pStack_20c8.__data.__kind = Json::Value::asCString(pVVar14);
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_2100,"dateTime");
            pStack_20c8.__data.__nusers = Json::Value::asCString(pVVar14);
            pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xc0);
            if (pcVar24 != IECCallback::onPhoneNotification) {
              (*pcVar24)(*(int **)((int)param_1 + 0x78),(string *)&local_20d0);
            }
            Json::Value::~Value((Value *)&ppcStack_2100);
            if (puStack_1fb4 != auStack_1fac) {
              operator_delete(puStack_1fb4);
            }
            if (puStack_1fe0 != auStack_1fd8) {
              operator_delete(puStack_1fe0);
            }
            piVar28 = piStack_1fe4;
            ppcVar31 = ppcStack_1fec;
            ppcVar2 = ppcStack_1ff0;
            piVar29 = piStack_1ff4;
            ppcVar25 = ppcStack_1ff8;
            ppcVar21 = ppcStack_2000;
            if (piStack_1ff4 + 1 < piStack_1fe4) {
              local_21f0 = piStack_1ff4 + 1;
              do {
                piVar40 = local_21f0 + 1;
                iVar11 = *local_21f0;
                iVar37 = iVar11 + 0x1e0;
                do {
                  if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
                    operator_delete(*(void **)(iVar11 + 0xc));
                  }
                  iVar11 = iVar11 + 0x28;
                } while (iVar37 != iVar11);
                local_21f0 = piVar40;
              } while (piVar40 < piVar28);
            }
            if (piVar29 == piVar28) {
              for (; ppcVar21 != ppcVar2; ppcVar21 = ppcVar21 + 10) {
                if ((char **)ppcVar21[3] != ppcVar21 + 5) {
                  operator_delete(ppcVar21[3]);
                }
              }
            }
            else {
              for (; ppcVar21 != ppcVar25; ppcVar21 = ppcVar21 + 10) {
                if ((char **)ppcVar21[3] != ppcVar21 + 5) {
                  operator_delete(ppcVar21[3]);
                }
              }
              for (; ppcVar2 != ppcVar31; ppcVar31 = ppcVar31 + 10) {
                if ((char **)ppcVar31[3] != ppcVar31 + 5) {
                  operator_delete(ppcVar31[3]);
                }
              }
            }
            if (pvStack_2008 != (void *)0x0) {
              piVar28 = piStack_1fe4 + 1;
              for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
                operator_delete((void *)*piVar29);
              }
              operator_delete(pvStack_2008);
            }
            if ((byte **)local_2030.tv_sec != (byte **)0x0) {
              puVar32 = (undefined4 *)(iStack_200c + 4);
              for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
                operator_delete((void *)*puVar33);
              }
              operator_delete((void *)local_2030.tv_sec);
            }
            goto code_r0x00126d9c;
          }
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_MOBILE_PHONE_NOTIFICATION: data error, no json");
        }
        Json::Value::~Value((Value *)&ppcStack_2100);
        if (puStack_1fb4 != auStack_1fac) {
          operator_delete(puStack_1fb4);
        }
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        if (puStack_1fe0 != auStack_1fd8) {
          operator_delete(puStack_1fe0);
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
          piVar29 = piStack_1ff4;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
        }
        while( true ) {
          ppcStack_2000 = ppcVar7;
          ppcStack_1ff8 = ppcVar6;
          piStack_1ff4 = piVar41;
          ppcStack_1ff0 = ppcVar34;
          ppcStack_1fec = ppcVar38;
          piStack_1fe4 = piVar5;
          piVar5 = piStack_1fe4;
          ppcVar38 = ppcStack_1fec;
          ppcVar34 = ppcStack_1ff0;
          piVar41 = piStack_1ff4;
          ppcVar6 = ppcStack_1ff8;
          ppcVar7 = ppcStack_2000;
          piVar29 = piVar29 + 1;
          ppcStack_1ff8 = ppcVar25;
          ppcStack_1ff0 = ppcVar2;
          ppcStack_1fec = ppcVar31;
          if (piStack_1fe4 <= piVar29) break;
          iVar11 = *piVar29;
          iVar37 = iVar11 + 0x1e0;
          ppcStack_2000 = ppcVar21;
          piStack_1ff4 = piVar28;
          piStack_1fe4 = piVar40;
          do {
            if (*(void **)(iVar11 + 0xc) != (void *)(iVar11 + 0x14)) {
              operator_delete(*(void **)(iVar11 + 0xc));
            }
            iVar11 = iVar11 + 0x28;
            ppcVar21 = ppcStack_2000;
            ppcVar25 = ppcStack_1ff8;
            piVar28 = piStack_1ff4;
            ppcVar2 = ppcStack_1ff0;
            ppcVar31 = ppcStack_1fec;
            piVar40 = piStack_1fe4;
          } while (iVar37 != iVar11);
        }
        bVar48 = piStack_1ff4 == piStack_1fe4;
        ppcVar25 = ppcStack_2000;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        if (bVar48) {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
        }
        else {
          for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
            if ((char **)ppcVar25[3] != ppcVar25 + 5) {
              operator_delete(ppcVar25[3]);
            }
            ppcVar21 = ppcStack_2000;
          }
          for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
            if ((char **)ppcVar38[3] != ppcVar38 + 5) {
              operator_delete(ppcVar38[3]);
            }
          }
        }
        if (pvStack_2008 != (void *)0x0) {
          piVar28 = piStack_1fe4 + 1;
          for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
            operator_delete((void *)*piVar29);
          }
          operator_delete(pvStack_2008);
        }
        if ((byte **)local_2030.tv_sec != (byte **)0x0) {
          puVar32 = (undefined4 *)(iStack_200c + 4);
          for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
            operator_delete((void *)*puVar33);
          }
          operator_delete((void *)local_2030.tv_sec);
        }
      }
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
LAB_00126e02:
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x2a:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_BLUETOOTH_STATE");
      ppcStack_20e8 = (char **)0x0;
      piStack_20e4 = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      memset(&local_2030,0,0x40);
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"state","");
      iVar11 = AEvent::findInt32(pAVar4,(string *)&local_20d0,(int *)&ppcStack_2100);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      pAVar4 = local_2170;
      if (iVar11 != 0) {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,"phoneBtMac","");
        iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_20e8);
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
        if (iVar11 != 0) {
          pcVar18 = *ppcStack_20e8;
          if ((char *)0x3f < pcVar18) {
            pcVar18 = (char *)0x40;
          }
          memcpy(&local_2030,ppcStack_20e8[2],(size_t)pcVar18);
        }
        pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xc4);
        if (pcVar24 != IECCallback::onPhoneBluetoothState) {
          (*pcVar24)(*(int **)((int)param_1 + 0x78),ppcStack_2100,&local_2030);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PHONE_BLUETOOTH_STATE end");
      piVar29 = piStack_20e4;
      if (piStack_20e4 != (int *)0x0) {
        piVar28 = piStack_20e4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20e4 + 8))(piStack_20e4);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x2b:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_MUSIC_INFO_COVER");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)0x0;
      local_20cc = (char **)0x0;
      pStack_20c8.__data.__lock = 0;
      ppcStack_20e8 = (char **)0x0;
      piStack_20e4 = (int *)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&ppcStack_20e8);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 != 0) {
        pcVar18 = ppcStack_20e8[2];
        local_20d0 = *(pthread_mutex_t **)pcVar18;
        local_20cc = *(char ***)(pcVar18 + 4);
        if (local_20cc == (char **)(*ppcStack_20e8 + -8)) {
          pStack_20c8.__data.__lock = (int)pcVar18 + 8;
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 200);
          if (pcVar24 != IECCallback::onPhoneAppMusicInfoCover) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),(string *)&local_20d0);
          }
        }
        else {
          ecLog(1,4,"ERROR","[EventManager]eventLoop: ET_MUSIC_INFO_COVER error.len=%d,dataLen=%d",
                local_20cc,*ppcStack_20e8 + -8);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_MUSIC_INFO_COVER end");
      piVar29 = piStack_20e4;
      if (piStack_20e4 != (int *)0x0) {
        piVar28 = piStack_20e4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20e4 + 8))(piStack_20e4);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x2c:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE");
      pAVar4 = local_2170;
      local_20d0 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      local_20cc = (char **)0x0;
      local_2030.tv_sec = (__time_t)&pbStack_2028;
      FUN_001225b4(&local_2030,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_2030,(shared_ptr *)&local_20d0);
      if ((byte **)local_2030.tv_sec != &pbStack_2028) {
        operator_delete((void *)local_2030.tv_sec);
      }
      if (iVar11 == 0) {
code_r0x00123806:
        ecLog(1,2,"INFO","[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE end");
      }
      else {
        pbVar23 = *(byte **)((int)local_20d0 + 8);
        uVar12 = (local_20d0->__data).__lock;
        local_2030.tv_nsec = 0;
        pbStack_2028 = (byte *)0x0;
        iStack_2024 = 0;
        local_2030.tv_sec = (__time_t)*pbVar23;
        if (*pbVar23 != 1) {
code_r0x001237f0:
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xcc);
          if (pcVar24 != IECCallback::onPhoneAppHUDLaneGuidancePicture) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),&local_2030);
          }
          goto code_r0x00123806;
        }
        if (0xf < uVar12) {
          local_2030.tv_nsec = *(long *)(pbVar23 + 1);
          pbStack_2028 = pbVar23 + 9;
          iStack_2024 = *(int *)(pbVar23 + 5);
          if (iStack_2024 != uVar12 - 9) {
            ecLog(1,4,"ERROR",
                  "[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE pictureLength is error, picture.pictureLength = %u, totalSize = %d"
                  ,iStack_2024,uVar12);
          }
          goto code_r0x001237f0;
        }
        ecLog(1,4,"ERROR",
              "[EventManager]eventLoop: ET_APP_HUD_LANE_GUIDANCE_PICTURE picture data is error, totalSize = %d"
              ,uVar12);
      }
      ppcVar21 = local_20cc;
      if (local_20cc != (char **)0x0) {
        ppcVar25 = local_20cc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(ppcVar25);
          pcVar18 = *ppcVar25;
          bVar48 = (bool)hasExclusiveAccess(ppcVar25);
        } while (!bVar48);
        *ppcVar25 = pcVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (pcVar18 == (char *)0x1) {
          (**(code **)(*local_20cc + 8))(local_20cc);
          DataMemoryBarrier(0x1b);
          ppcVar25 = ppcVar21 + 2;
          do {
            ExclusiveAccess(ppcVar25);
            pcVar18 = *ppcVar25;
            bVar48 = (bool)hasExclusiveAccess(ppcVar25);
          } while (!bVar48);
          *ppcVar25 = pcVar18 + -1;
          DataMemoryBarrier(0x1b);
          if (pcVar18 == (char *)0x1) {
            (**(code **)(*ppcVar21 + 0xc))(ppcVar21);
          }
        }
      }
      break;
    case 0x2d:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE");
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      ppcStack_2100 = (char **)0x0;
      piStack_20fc = (int *)0x0;
      apcStack_20f8[0] = (char *)0x0;
      Json::Reader::Reader((Reader *)&local_2030);
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_2118);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      if (iVar11 != 0) {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2118[2],*ppcStack_2118 + (int)ppcStack_2118[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (iVar11 == 0) {
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE error.len=[%s],dataLen=%d",
                local_20d0,*ppcStack_2118);
        }
        else {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"noticeType");
          iVar11 = Json::Value::isInt(pVVar14);
          ppcVar21 = (char **)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"noticeType");
            ppcVar21 = (char **)Json::Value::asInt(pVVar14);
          }
          ppcStack_2100 = ppcVar21;
          pVVar14 = (Value *)Json::Value::operator[]
                                       ((Value *)&ppcStack_20e8,"parallelWorldUsedCache");
          iVar11 = Json::Value::isInt(pVVar14);
          piVar29 = (int *)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]
                                         ((Value *)&ppcStack_20e8,"parallelWorldUsedCache");
            piVar29 = (int *)Json::Value::asInt(pVVar14);
          }
          piStack_20fc = piVar29;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneLeftSpace");
          iVar11 = Json::Value::isInt(pVVar14);
          pcVar18 = (char *)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"phoneLeftSpace");
            pcVar18 = (char *)Json::Value::asInt(pVVar14);
          }
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xd0);
          apcStack_20f8[0] = pcVar18;
          if (pcVar24 != IECCallback::onParallelWorldCache) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),&ppcStack_2100);
          }
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PARALLEL_WORLD_CACHE end");
      Json::Value::~Value((Value *)&ppcStack_20e8);
      if (puStack_1fb4 != auStack_1fac) {
        operator_delete(puStack_1fb4);
      }
      ppcVar21 = ppcStack_2000;
      ppcVar25 = ppcStack_1ff8;
      piVar28 = piStack_1ff4;
      ppcVar2 = ppcStack_1ff0;
      ppcVar31 = ppcStack_1fec;
      piVar40 = piStack_1fe4;
      piVar29 = piStack_1ff4;
      piVar5 = piStack_1fe4;
      ppcVar38 = ppcStack_1fec;
      ppcVar34 = ppcStack_1ff0;
      piVar41 = piStack_1ff4;
      ppcVar6 = ppcStack_1ff8;
      ppcVar7 = ppcStack_2000;
      if (puStack_1fe0 != auStack_1fd8) {
        operator_delete(puStack_1fe0);
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
      }
      while( true ) {
        ppcStack_2000 = ppcVar7;
        ppcStack_1ff8 = ppcVar6;
        piStack_1ff4 = piVar41;
        ppcStack_1ff0 = ppcVar34;
        ppcStack_1fec = ppcVar38;
        piStack_1fe4 = piVar5;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        piVar29 = piVar29 + 1;
        ppcStack_1ff8 = ppcVar25;
        ppcStack_1ff0 = ppcVar2;
        ppcStack_1fec = ppcVar31;
        if (piStack_1fe4 <= piVar29) break;
        iVar37 = *piVar29;
        iVar11 = iVar37 + 0x1e0;
        ppcStack_2000 = ppcVar21;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        do {
          if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
            operator_delete(*(void **)(iVar37 + 0xc));
          }
          iVar37 = iVar37 + 0x28;
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
        } while (iVar11 != iVar37);
      }
      bVar48 = piStack_1ff4 == piStack_1fe4;
      ppcVar25 = ppcStack_2000;
      piStack_1ff4 = piVar28;
      piStack_1fe4 = piVar40;
      if (bVar48) {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
      }
      else {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
        for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
          if ((char **)ppcVar38[3] != ppcVar38 + 5) {
            operator_delete(ppcVar38[3]);
          }
        }
      }
      if (pvStack_2008 != (void *)0x0) {
        piVar28 = piStack_1fe4 + 1;
        for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
          operator_delete((void *)*piVar29);
        }
        operator_delete(pvStack_2008);
      }
      if ((byte **)local_2030.tv_sec != (byte **)0x0) {
        puVar32 = (undefined4 *)(iStack_200c + 4);
        for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
          operator_delete((void *)*puVar33);
        }
        operator_delete((void *)local_2030.tv_sec);
      }
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x2e:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE");
      piStack_20fc = (int *)0x0;
      ppcStack_2100 = (char **)0x0;
      Json::Reader::Reader((Reader *)&local_2030);
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_2100);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      if (iVar11 != 0) {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2100[2],*ppcStack_2100 + (int)ppcStack_2100[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (iVar11 == 0) {
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE error.len=[%s],dataLen=%d",
                local_20d0,*ppcStack_2100);
        }
        else {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"audioSource");
          iVar11 = Json::Value::isInt(pVVar14);
          uVar13 = 0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"audioSource");
            uVar13 = Json::Value::asInt(pVVar14);
          }
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xd4);
          if (pcVar24 != IECCallback::onParallelWorldAudioSource) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),uVar13);
          }
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_PARALLEL_WORLD_AUDIO_SOURCE end");
      Json::Value::~Value((Value *)&ppcStack_20e8);
      if (puStack_1fb4 != auStack_1fac) {
        operator_delete(puStack_1fb4);
      }
      ppcVar21 = ppcStack_2000;
      ppcVar25 = ppcStack_1ff8;
      piVar28 = piStack_1ff4;
      ppcVar2 = ppcStack_1ff0;
      ppcVar31 = ppcStack_1fec;
      piVar40 = piStack_1fe4;
      piVar29 = piStack_1ff4;
      piVar5 = piStack_1fe4;
      ppcVar38 = ppcStack_1fec;
      ppcVar34 = ppcStack_1ff0;
      piVar41 = piStack_1ff4;
      ppcVar6 = ppcStack_1ff8;
      ppcVar7 = ppcStack_2000;
      if (puStack_1fe0 != auStack_1fd8) {
        operator_delete(puStack_1fe0);
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
      }
      while( true ) {
        ppcStack_2000 = ppcVar7;
        ppcStack_1ff8 = ppcVar6;
        piStack_1ff4 = piVar41;
        ppcStack_1ff0 = ppcVar34;
        ppcStack_1fec = ppcVar38;
        piStack_1fe4 = piVar5;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        piVar29 = piVar29 + 1;
        ppcStack_1ff8 = ppcVar25;
        ppcStack_1ff0 = ppcVar2;
        ppcStack_1fec = ppcVar31;
        if (piStack_1fe4 <= piVar29) break;
        iVar37 = *piVar29;
        iVar11 = iVar37 + 0x1e0;
        ppcStack_2000 = ppcVar21;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        do {
          if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
            operator_delete(*(void **)(iVar37 + 0xc));
          }
          iVar37 = iVar37 + 0x28;
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
        } while (iVar11 != iVar37);
      }
      bVar48 = piStack_1ff4 == piStack_1fe4;
      ppcVar25 = ppcStack_2000;
      piStack_1ff4 = piVar28;
      piStack_1fe4 = piVar40;
      if (bVar48) {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
      }
      else {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
        for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
          if ((char **)ppcVar38[3] != ppcVar38 + 5) {
            operator_delete(ppcVar38[3]);
          }
        }
      }
      if (pvStack_2008 != (void *)0x0) {
        piVar28 = piStack_1fe4 + 1;
        for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
          operator_delete((void *)*piVar29);
        }
        operator_delete(pvStack_2008);
      }
      if ((byte **)local_2030.tv_sec != (byte **)0x0) {
        puVar32 = (undefined4 *)(iStack_200c + 4);
        for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
          operator_delete((void *)*puVar33);
        }
        operator_delete((void *)local_2030.tv_sec);
      }
      piVar29 = piStack_20fc;
      if (piStack_20fc != (int *)0x0) {
        piVar28 = piStack_20fc + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_20fc + 8))(piStack_20fc);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x2f:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_VIRTUAL_INST_STATE_CHANGED");
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      ppcStack_2100 = (char **)0x0;
      piStack_20fc = (int *)0x0;
      apcStack_20f8[0] = (char *)0x0;
      Json::Reader::Reader((Reader *)&local_2030);
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_2118);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      if (iVar11 != 0) {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2118[2],*ppcStack_2118 + (int)ppcStack_2118[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (iVar11 == 0) {
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_VIRTUAL_INST_STATE_CHANGED error.len=[%s],dataLen=%d",
                local_20d0,*ppcStack_2118);
        }
        else {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"state");
          iVar11 = Json::Value::isInt(pVVar14);
          ppcVar21 = (char **)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"state");
            ppcVar21 = (char **)Json::Value::asInt(pVVar14);
          }
          ppcStack_2100 = ppcVar21;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"reason");
          iVar11 = Json::Value::isInt(pVVar14);
          piVar29 = (int *)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"reason");
            piVar29 = (int *)Json::Value::asInt(pVVar14);
          }
          piStack_20fc = piVar29;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"msg");
          iVar11 = Json::Value::isString(pVVar14);
          if (iVar11 == 0) {
            apcStack_20f8[0] = "";
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"msg");
            apcStack_20f8[0] = (char *)Json::Value::asCString(pVVar14);
          }
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xd8);
          if (pcVar24 != IECCallback::onVirtualInstStateChanged) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),&ppcStack_2100);
          }
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      Json::Value::~Value((Value *)&ppcStack_20e8);
      if (puStack_1fb4 != auStack_1fac) {
        operator_delete(puStack_1fb4);
      }
      ppcVar21 = ppcStack_2000;
      ppcVar25 = ppcStack_1ff8;
      piVar28 = piStack_1ff4;
      ppcVar2 = ppcStack_1ff0;
      ppcVar31 = ppcStack_1fec;
      piVar40 = piStack_1fe4;
      piVar29 = piStack_1ff4;
      piVar5 = piStack_1fe4;
      ppcVar38 = ppcStack_1fec;
      ppcVar34 = ppcStack_1ff0;
      piVar41 = piStack_1ff4;
      ppcVar6 = ppcStack_1ff8;
      ppcVar7 = ppcStack_2000;
      if (puStack_1fe0 != auStack_1fd8) {
        operator_delete(puStack_1fe0);
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
      }
      while( true ) {
        ppcStack_2000 = ppcVar7;
        ppcStack_1ff8 = ppcVar6;
        piStack_1ff4 = piVar41;
        ppcStack_1ff0 = ppcVar34;
        ppcStack_1fec = ppcVar38;
        piStack_1fe4 = piVar5;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        piVar29 = piVar29 + 1;
        ppcStack_1ff8 = ppcVar25;
        ppcStack_1ff0 = ppcVar2;
        ppcStack_1fec = ppcVar31;
        if (piStack_1fe4 <= piVar29) break;
        iVar37 = *piVar29;
        iVar11 = iVar37 + 0x1e0;
        ppcStack_2000 = ppcVar21;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        do {
          if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
            operator_delete(*(void **)(iVar37 + 0xc));
          }
          iVar37 = iVar37 + 0x28;
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
        } while (iVar11 != iVar37);
      }
      bVar48 = piStack_1ff4 == piStack_1fe4;
      ppcVar25 = ppcStack_2000;
      piStack_1ff4 = piVar28;
      piStack_1fe4 = piVar40;
      if (bVar48) {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
      }
      else {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
        for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
          if ((char **)ppcVar38[3] != ppcVar38 + 5) {
            operator_delete(ppcVar38[3]);
          }
        }
      }
      if (pvStack_2008 != (void *)0x0) {
        piVar28 = piStack_1fe4 + 1;
        for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
          operator_delete((void *)*piVar29);
        }
        operator_delete(pvStack_2008);
      }
      if ((byte **)local_2030.tv_sec != (byte **)0x0) {
        puVar32 = (undefined4 *)(iStack_200c + 4);
        for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
          operator_delete((void *)*puVar33);
        }
        operator_delete((void *)local_2030.tv_sec);
      }
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
      break;
    case 0x30:
      ecLog(1,2,"INFO","[EventManager]eventLoop: ET_HARDWATE_PERMISSION_CHANGED");
      piStack_2114 = (int *)0x0;
      ppcStack_2118 = (char **)0x0;
      ppcStack_2100 = (char **)0x0;
      piStack_20fc = (int *)0x0;
      Json::Reader::Reader((Reader *)&local_2030);
      Json::Value::Value((Value *)&ppcStack_20e8,0);
      pAVar4 = local_2170;
      local_20d0 = &pStack_20c8;
      FUN_001225b4((string *)&local_20d0,"result","");
      iVar11 = AEvent::findABuffer(pAVar4,(string *)&local_20d0,(shared_ptr *)&ppcStack_2118);
      if (local_20d0 != &pStack_20c8) {
        operator_delete(local_20d0);
      }
      if (iVar11 != 0) {
        local_20d0 = &pStack_20c8;
        FUN_001225b4((string *)&local_20d0,ppcStack_2118[2],*ppcStack_2118 + (int)ppcStack_2118[2]);
        iVar11 = Json::Reader::parse((Reader *)&local_2030,(string *)&local_20d0,
                                     (Value *)&ppcStack_20e8,true);
        if (iVar11 == 0) {
          ecLog(1,4,"ERROR",
                "[EventManager]eventLoop: ET_HARDWATE_PERMISSION_CHANGED error.len=[%s],dataLen=%d",
                local_20d0,*ppcStack_2118);
        }
        else {
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"state");
          iVar11 = Json::Value::isInt(pVVar14);
          ppcVar21 = (char **)0x0;
          if (iVar11 != 0) {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"state");
            ppcVar21 = (char **)Json::Value::asInt(pVVar14);
          }
          ppcStack_2100 = ppcVar21;
          pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"msg");
          iVar11 = Json::Value::isString(pVVar14);
          if (iVar11 == 0) {
            piStack_20fc = (int *)0x2d0370;
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[]((Value *)&ppcStack_20e8,"msg");
            piStack_20fc = (int *)Json::Value::asCString(pVVar14);
          }
          pcVar24 = *(code **)(**(int **)((int)param_1 + 0x78) + 0xdc);
          if (pcVar24 != IECCallback::onCarHardwarePermissionStateChanged) {
            (*pcVar24)(*(int **)((int)param_1 + 0x78),&ppcStack_2100);
          }
        }
        if (local_20d0 != &pStack_20c8) {
          operator_delete(local_20d0);
        }
      }
      Json::Value::~Value((Value *)&ppcStack_20e8);
      if (puStack_1fb4 != auStack_1fac) {
        operator_delete(puStack_1fb4);
      }
      ppcVar21 = ppcStack_2000;
      ppcVar25 = ppcStack_1ff8;
      piVar28 = piStack_1ff4;
      ppcVar2 = ppcStack_1ff0;
      ppcVar31 = ppcStack_1fec;
      piVar40 = piStack_1fe4;
      piVar29 = piStack_1ff4;
      piVar5 = piStack_1fe4;
      ppcVar38 = ppcStack_1fec;
      ppcVar34 = ppcStack_1ff0;
      piVar41 = piStack_1ff4;
      ppcVar6 = ppcStack_1ff8;
      ppcVar7 = ppcStack_2000;
      if (puStack_1fe0 != auStack_1fd8) {
        operator_delete(puStack_1fe0);
        ppcVar21 = ppcStack_2000;
        ppcVar25 = ppcStack_1ff8;
        piVar28 = piStack_1ff4;
        ppcVar2 = ppcStack_1ff0;
        ppcVar31 = ppcStack_1fec;
        piVar40 = piStack_1fe4;
        piVar29 = piStack_1ff4;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
      }
      while( true ) {
        ppcStack_2000 = ppcVar7;
        ppcStack_1ff8 = ppcVar6;
        piStack_1ff4 = piVar41;
        ppcStack_1ff0 = ppcVar34;
        ppcStack_1fec = ppcVar38;
        piStack_1fe4 = piVar5;
        piVar5 = piStack_1fe4;
        ppcVar38 = ppcStack_1fec;
        ppcVar34 = ppcStack_1ff0;
        piVar41 = piStack_1ff4;
        ppcVar6 = ppcStack_1ff8;
        ppcVar7 = ppcStack_2000;
        piVar29 = piVar29 + 1;
        ppcStack_1ff8 = ppcVar25;
        ppcStack_1ff0 = ppcVar2;
        ppcStack_1fec = ppcVar31;
        if (piStack_1fe4 <= piVar29) break;
        iVar37 = *piVar29;
        iVar11 = iVar37 + 0x1e0;
        ppcStack_2000 = ppcVar21;
        piStack_1ff4 = piVar28;
        piStack_1fe4 = piVar40;
        do {
          if (*(void **)(iVar37 + 0xc) != (void *)(iVar37 + 0x14)) {
            operator_delete(*(void **)(iVar37 + 0xc));
          }
          iVar37 = iVar37 + 0x28;
          ppcVar21 = ppcStack_2000;
          ppcVar25 = ppcStack_1ff8;
          piVar28 = piStack_1ff4;
          ppcVar2 = ppcStack_1ff0;
          ppcVar31 = ppcStack_1fec;
          piVar40 = piStack_1fe4;
        } while (iVar11 != iVar37);
      }
      bVar48 = piStack_1ff4 == piStack_1fe4;
      ppcVar25 = ppcStack_2000;
      piStack_1ff4 = piVar28;
      piStack_1fe4 = piVar40;
      if (bVar48) {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar34; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
      }
      else {
        for (; ppcStack_2000 = ppcVar21, ppcVar25 != ppcVar6; ppcVar25 = ppcVar25 + 10) {
          if ((char **)ppcVar25[3] != ppcVar25 + 5) {
            operator_delete(ppcVar25[3]);
          }
          ppcVar21 = ppcStack_2000;
        }
        for (; ppcVar34 != ppcVar38; ppcVar38 = ppcVar38 + 10) {
          if ((char **)ppcVar38[3] != ppcVar38 + 5) {
            operator_delete(ppcVar38[3]);
          }
        }
      }
      if (pvStack_2008 != (void *)0x0) {
        piVar28 = piStack_1fe4 + 1;
        for (piVar29 = piStack_1ff4; piVar29 < piVar28; piVar29 = piVar29 + 1) {
          operator_delete((void *)*piVar29);
        }
        operator_delete(pvStack_2008);
      }
      if ((byte **)local_2030.tv_sec != (byte **)0x0) {
        puVar32 = (undefined4 *)(iStack_200c + 4);
        for (puVar33 = puStack_201c; puVar33 < puVar32; puVar33 = puVar33 + 1) {
          operator_delete((void *)*puVar33);
        }
        operator_delete((void *)local_2030.tv_sec);
      }
      piVar29 = piStack_2114;
      if (piStack_2114 != (int *)0x0) {
        piVar28 = piStack_2114 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar28);
          iVar11 = *piVar28;
          bVar48 = (bool)hasExclusiveAccess(piVar28);
        } while (!bVar48);
        *piVar28 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*piStack_2114 + 8))(piStack_2114);
          DataMemoryBarrier(0x1b);
          piVar28 = piVar29 + 2;
          do {
            ExclusiveAccess(piVar28);
            iVar11 = *piVar28;
            bVar48 = (bool)hasExclusiveAccess(piVar28);
          } while (!bVar48);
          *piVar28 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*piVar29 + 0xc))(piVar29);
          }
        }
      }
    }
LAB_00123046:
    iVar11 = AEvent::getEventType(local_2170);
    if (iVar11 != 3) {
      uVar13 = AEvent::getEventType(local_2170);
      ecLog(1,2,"INFO","[EventManager]eventLoop: handle event=%d end",uVar13);
    }
    piVar29 = local_216c;
    if (local_216c == (int *)0x0) goto LAB_00122b9a;
    piVar28 = local_216c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar28);
      iVar11 = *piVar28;
      bVar48 = (bool)hasExclusiveAccess(piVar28);
    } while (!bVar48);
    *piVar28 = iVar11 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar11 != 1) goto LAB_00122b9a;
    (**(code **)(*local_216c + 8))(local_216c);
    DataMemoryBarrier(0x1b);
    piVar28 = piVar29 + 2;
    do {
      ExclusiveAccess(piVar28);
      iVar11 = *piVar28;
      bVar48 = (bool)hasExclusiveAccess(piVar28);
    } while (!bVar48);
    *piVar28 = iVar11 + -1;
LAB_001230bc:
    DataMemoryBarrier(0x1b);
    if (iVar11 != 1) goto LAB_00122b9a;
    (**(code **)(*piVar29 + 0xc))(piVar29);
    DataMemoryBarrier(0x1b);
    cVar1 = *(char *)param_1;
    DataMemoryBarrier(0x1b);
  } while( true );
  piVar29 = (int *)*piVar29;
  if (piVar29 == (int *)0x0) goto LAB_00122e52;
  goto LAB_00122dc2;
}
