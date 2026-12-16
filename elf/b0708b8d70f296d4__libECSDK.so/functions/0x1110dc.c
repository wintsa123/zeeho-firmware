// 功能：实现 musicLoop：处理相关业务逻辑；调用 block、CarbitECSDK::P2CService::musicLoop、ecLog、DataMemoryBarrier、ECContext::getTransportLoop，使用字符串 "DEBUG"，并访问全局量 LAB_0011110c，根据条件分支处理。
// 名称：musicLoop
// 地址：0x1110dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011130a) */
/* WARNING: Removing unreachable block (ram,0x0011131c) */
/* WARNING: Removing unreachable block (ram,0x0011132c) */
/* WARNING: Removing unreachable block (ram,0x00111362) */
/* WARNING: Removing unreachable block (ram,0x00111370) */
/* CarbitECSDK::P2CService::musicLoop(void*) */

void CarbitECSDK::P2CService::musicLoop(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint local_40;
  int iStack_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  ecLog(1,1,"DEBUG","[P2CService]MUSICLoop: begin");
LAB_0011110c:
  DataMemoryBarrier(0x1b);
  cVar1 = *(char *)((int)param_1 + 0x5c);
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') {
LAB_0011127c:
      ecLog(1,1,"DEBUG","[P2CService]MUSICLoop: end");
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar3 == 0) goto LAB_0011127c;
    local_38 = (pthread_mutex_t *)((int)param_1 + 0x248);
    local_34 = 0;
    if (local_38 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(local_38);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    puVar4 = *(undefined4 **)((int)param_1 + 0xb8);
    local_34 = '\x01';
    if (puVar4 == *(undefined4 **)((int)param_1 + 200)) {
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
      iVar3 = local_40 + 1000000000;
      iVar9 = iStack_3c + (uint)(0xc46535ff < local_40);
      local_30.tv_sec = __aeabi_ldivmod(iVar3,iVar9,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar9,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0x188),local_38,&local_30);
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
    }
    else {
      puVar8 = (uint *)*puVar4;
      piVar7 = (int *)puVar4[1];
      if (piVar7 == (int *)0x0) {
        if (puVar4 != (undefined4 *)(*(int *)((int)param_1 + 0xc0) + -8)) goto LAB_001111d6;
LAB_00111358:
        std::
        deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                            *)((int)param_1 + 0xb0));
      }
      else {
        piVar10 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = *piVar10 + 1;
        DataMemoryBarrier(0x1b);
        puVar4 = *(undefined4 **)((int)param_1 + 0xb8);
        if (puVar4 == (undefined4 *)(*(int *)((int)param_1 + 0xc0) + -8)) goto LAB_00111358;
        piVar10 = (int *)puVar4[1];
        if (piVar10 != (int *)0x0) {
          piVar5 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar3 = *piVar5;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar10 + 8))(piVar10);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar10 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar10 + 0xc))(piVar10);
            }
          }
          puVar4 = *(undefined4 **)((int)param_1 + 0xb8);
        }
LAB_001111d6:
        *(undefined4 **)((int)param_1 + 0xb8) = puVar4 + 2;
      }
      if (local_34 == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_38 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_38);
        local_34 = '\0';
      }
      uVar6 = *puVar8;
      if (uVar6 == 0x200d0) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x2c))(*(int **)((int)param_1 + 0x44),4);
      }
      else if (uVar6 < 0x200d1) {
        if (uVar6 == 0x20090) {
          (**(code **)(**(int **)((int)param_1 + 0x44) + 0x20))
                    (*(int **)((int)param_1 + 0x44),4,puVar8[4]);
        }
        else if (uVar6 == 0x200a0) {
          (**(code **)(**(int **)((int)param_1 + 0x44) + 0x28))
                    (*(int **)((int)param_1 + 0x44),4,*(undefined4 *)puVar8[4]);
        }
      }
      else if (uVar6 == 0x200e0) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x30))(*(int **)((int)param_1 + 0x44),4);
      }
      else if (uVar6 == 0x60000030) {
        (**(code **)(**(int **)((int)param_1 + 0x44) + 0x24))
                  (*(int **)((int)param_1 + 0x44),4,puVar8[4],puVar8[2]);
      }
      if (piVar7 != (int *)0x0) {
        piVar10 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar3 = *piVar10;
          bVar2 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar2);
        *piVar10 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar7 + 8))(piVar7);
          DataMemoryBarrier(0x1b);
          piVar10 = piVar7 + 2;
          do {
            ExclusiveAccess(piVar10);
            iVar3 = *piVar10;
            bVar2 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar2);
          *piVar10 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar7 + 0xc))(piVar7);
          }
        }
      }
    }
    if ((local_34 == '\0') || (local_38 == (pthread_mutex_t *)0x0)) goto LAB_0011110c;
    pthread_mutex_unlock(local_38);
    DataMemoryBarrier(0x1b);
    cVar1 = *(char *)((int)param_1 + 0x5c);
    DataMemoryBarrier(0x1b);
  } while( true );
}
