// 功能：实现 ttsVRLoop：处理相关业务逻辑；调用 block、CarbitECSDK::P2CService::ttsVRLoop、ecLog、DataMemoryBarrier、ECContext::getTransportLoop，使用字符串 "DEBUG"，并访问全局量 LAB_00110d2c，根据条件分支处理。
// 名称：ttsVRLoop
// 地址：0x110cfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00110f22) */
/* WARNING: Removing unreachable block (ram,0x00110f32) */
/* WARNING: Removing unreachable block (ram,0x00110f42) */
/* WARNING: Removing unreachable block (ram,0x00110f76) */
/* WARNING: Removing unreachable block (ram,0x00110f84) */
/* CarbitECSDK::P2CService::ttsVRLoop(void*) */

void CarbitECSDK::P2CService::ttsVRLoop(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint local_48;
  int iStack_44;
  pthread_mutex_t *local_40;
  char local_3c;
  timespec local_38;
  uint local_2c;

  ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: begin");
LAB_00110d2c:
  DataMemoryBarrier(0x1b);
  cVar1 = *(char *)((int)param_1 + 0x5c);
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') {
LAB_00110e9a:
      ecLog(1,1,"DEBUG","[P2CService]ttsVRLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_00110e9a;
    local_40 = (pthread_mutex_t *)((int)param_1 + 0x218);
    local_3c = 0;
    if (local_40 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(local_40);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    puVar6 = *(undefined4 **)((int)param_1 + 0x68);
    local_3c = '\x01';
    if (puVar6 == *(undefined4 **)((int)param_1 + 0x78)) {
      std::chrono::_V2::system_clock::now((system_clock *)&local_48);
      iVar3 = local_48 + 1000000000;
      iVar11 = iStack_44 + (uint)(0xc46535ff < local_48);
      local_38.tv_sec = __aeabi_ldivmod(iVar3,iVar11,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar11,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x128),local_40,&local_38);
      std::chrono::_V2::system_clock::now((system_clock *)&local_48);
    }
    else {
      puVar10 = (uint *)*puVar6;
      piVar9 = (int *)puVar6[1];
      if (piVar9 == (int *)0x0) {
        if (puVar6 != (undefined4 *)(*(int *)((int)param_1 + 0x70) + -8)) goto LAB_00110dec;
LAB_00110f6c:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)((int)param_1 + 0x60));
      }
      else {
        piVar12 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          bVar2 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar2);
        *piVar12 = *piVar12 + 1;
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)((int)param_1 + 0x68);
        if (puVar6 == (undefined4 *)(*(int *)((int)param_1 + 0x70) + -8)) goto LAB_00110f6c;
        piVar12 = (int *)puVar6[1];
        if (piVar12 != (int *)0x0) {
          piVar7 = piVar12 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar3 = *piVar7;
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar12 + 8))(piVar12);
            DataMemoryBarrier(0x1b);
            piVar7 = piVar12 + 2;
            do {
              ExclusiveAccess(piVar7);
              iVar3 = *piVar7;
              bVar2 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar2);
            *piVar7 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar12 + 0xc))(piVar12);
            }
          }
          puVar6 = *(undefined4 **)((int)param_1 + 0x68);
        }
LAB_00110dec:
        *(undefined4 **)((int)param_1 + 0x68) = puVar6 + 2;
      }
      if (local_3c == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_40 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_40);
        local_3c = '\0';
      }
      uVar4 = getAudioType(param_1,puVar10[1]);
      uVar8 = *puVar10;
      if (uVar8 == 0x200d0) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x2c))(*(int **)((int)param_1 + 0x44),uVar4);
      }
      else if (uVar8 < 0x200d1) {
        if (uVar8 == 0x20090) {
          (**(code **)(**(int **)((int)param_1 + 0x44) + 0x20))
                    (*(int **)((int)param_1 + 0x44),uVar4,puVar10[4]);
          if (puVar10[1] == 2) {
            local_2c = puVar10[5];
            local_38.tv_sec = 0x20091;
            iVar3 = PXCService::sendCMD(param_1,(CmdBase *)&local_38,(void *)0x0,0);
            if (iVar3 != 0) {
              if (*(code **)(*(int *)param_1 + 0x14) == getName + 1) {
                pcVar5 = "P2CService";
              }
              else {
                pcVar5 = (char *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
              }
              ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar5,
                    local_38.tv_sec);
            }
          }
        }
        else if (uVar8 == 0x200a0) {
          (**(code **)(**(int **)((int)param_1 + 0x44) + 0x28))
                    (*(int **)((int)param_1 + 0x44),uVar4,*(undefined4 *)puVar10[4]);
        }
      }
      else if ((uVar8 == 0x60000000) || (uVar8 == 0x60000010)) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x24))
                  (*(int **)((int)param_1 + 0x44),uVar4,puVar10[4],puVar10[2]);
      }
      else if (uVar8 == 0x200e0) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x30))();
      }
      if (piVar9 != (int *)0x0) {
        piVar12 = piVar9 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar3 = *piVar12;
          bVar2 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar2);
        *piVar12 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar9 + 8))(piVar9);
          DataMemoryBarrier(0x1b);
          piVar12 = piVar9 + 2;
          do {
            ExclusiveAccess(piVar12);
            iVar3 = *piVar12;
            bVar2 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar2);
          *piVar12 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar9 + 0xc))(piVar9);
          }
        }
      }
    }
    if ((local_3c == '\0') || (local_40 == (pthread_mutex_t *)0x0)) goto LAB_00110d2c;
    pthread_mutex_unlock(local_40);
    DataMemoryBarrier(0x1b);
    cVar1 = *(char *)((int)param_1 + 0x5c);
    DataMemoryBarrier(0x1b);
  } while( true );
}
