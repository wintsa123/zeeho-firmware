// 功能：ECCustomManager：处理 CustomDataReceived 事件。
// 名称：onCustomDataReceived
// 地址：0x120494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001208d4) */
/* WARNING: Removing unreachable block (ram,0x001208e2) */
/* WARNING: Removing unreachable block (ram,0x00120958) */
/* WARNING: Removing unreachable block (ram,0x00120966) */
/* WARNING: Removing unreachable block (ram,0x001208cc) */
/* WARNING: Removing unreachable block (ram,0x00120900) */
/* WARNING: Removing unreachable block (ram,0x0012090e) */
/* WARNING: Removing unreachable block (ram,0x0012087a) */
/* WARNING: Removing unreachable block (ram,0x00120888) */
/* CarbitECSDK::ECCustomManager::onCustomDataReceived(void*) */

void CarbitECSDK::ECCustomManager::onCustomDataReceived(void *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  AEvent *this;
  int iVar10;
  char *pcVar11;
  uint local_58;
  int local_54;
  uint *local_50;
  int *local_4c;
  timespec local_48;
  pthread_mutex_t *local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined3 local_34;
  undefined1 uStack_31;
  undefined4 local_30;

  pcVar11 = (char *)((int)param_1 + 0x20);
  ecLog(1,2,"INFO","[ECCustomManager]onCustomDataReceived: begin");
LAB_001204d0:
  DataMemoryBarrier(0x1b);
  cVar1 = *pcVar11;
  DataMemoryBarrier(0x1b);
  do {
    if (cVar1 == '\0') {
LAB_001208b6:
      ecLog(1,2,"INFO","[ECCustomManager]onCustomDataReceived: end");
      return;
    }
    local_40 = (pthread_mutex_t *)((int)param_1 + 0x128);
    local_3c = local_3c & 0xffffff00;
    if (local_40 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar3 = pthread_mutex_lock(local_40);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    local_3c = CONCAT31(local_3c._1_3_,1);
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar11 == '\0') || (*(int *)((int)param_1 + 0x8c) != *(int *)((int)param_1 + 0x9c)))
      break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_58);
      iVar3 = local_58 + 1000000000;
      iVar10 = local_54 + (uint)(0xc46535ff < local_58);
      local_48.tv_sec = __aeabi_ldivmod(iVar3,iVar10,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar10,1000000000,0);
      local_48.tv_nsec = extraout_r2;
      pthread_cond_timedwait((pthread_cond_t *)((int)param_1 + 0xe0),local_40,&local_48);
      std::chrono::_V2::system_clock::now((system_clock *)&local_58);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar11 == '\0') {
      if (((char)local_3c != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_40);
      }
      goto LAB_001208b6;
    }
    puVar6 = *(undefined4 **)((int)param_1 + 0x8c);
    this = (AEvent *)*puVar6;
    piVar7 = (int *)puVar6[1];
    if (piVar7 == (int *)0x0) {
      if (puVar6 == (undefined4 *)(*(int *)((int)param_1 + 0x94) + -8)) goto LAB_001207b0;
LAB_001205f2:
      *(undefined4 **)((int)param_1 + 0x8c) = puVar6 + 2;
    }
    else {
      piVar8 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      DataMemoryBarrier(0x1b);
      puVar6 = *(undefined4 **)((int)param_1 + 0x8c);
      if (puVar6 != (undefined4 *)(*(int *)((int)param_1 + 0x94) + -8)) {
        piVar8 = (int *)puVar6[1];
        if (piVar8 != (int *)0x0) {
          piVar9 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            DataMemoryBarrier(0x1b);
            piVar9 = piVar8 + 2;
            do {
              ExclusiveAccess(piVar9);
              iVar3 = *piVar9;
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
          puVar6 = *(undefined4 **)((int)param_1 + 0x8c);
        }
        goto LAB_001205f2;
      }
LAB_001207b0:
      std::
      deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                          *)((int)param_1 + 0x84));
    }
    if (((char)local_3c != '\0') && (local_40 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_40);
    }
    local_3c = 6;
    local_38[0] = 'r';
    local_38[1] = 'e';
    local_38[2] = 's';
    local_38[3] = 'u';
    local_50 = (uint *)0x0;
    local_4c = (int *)0x0;
    local_34 = 0x746c;
    local_40 = (pthread_mutex_t *)local_38;
    iVar3 = AEvent::findABuffer(this,(string *)&local_40,(shared_ptr *)&local_50);
    if (((iVar3 == 0) || (local_50[2] == 0)) || (*local_50 < 0x10)) {
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      ecLog(1,4,"ERROR","[ECCustomManager]onCustomDataReceived: invalid data");
      piVar8 = local_4c;
      if (local_4c != (int *)0x0) {
        piVar9 = local_4c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*local_4c + 8))(local_4c);
          DataMemoryBarrier(0x1b);
          piVar9 = piVar8 + 2;
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar8 + 0xc))(piVar8);
          }
        }
      }
      if (piVar7 == (int *)0x0) goto LAB_001204d0;
      piVar8 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_001204d0;
      (**(code **)(*piVar7 + 8))(piVar7);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar7 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
    }
    else {
      if (local_40 != (pthread_mutex_t *)local_38) {
        operator_delete(local_40);
      }
      puVar6 = (undefined4 *)local_50[2];
      local_38 = (undefined1  [4])puVar6[3];
      _local_34 = puVar6 + 4;
      local_40 = (pthread_mutex_t *)*puVar6;
      local_30 = *local_50 - 0x10;
      local_3c = puVar6[2];
      if (local_38 == (undefined1  [4])0x0) {
        piVar8 = *(int **)((int)param_1 + 0x58);
        if ((piVar8 != (int *)0x0) &&
           (*(code **)(*piVar8 + 8) != ECCustomProtocol::ICustomDataReceiver::onReceive)) {
          (**(code **)(*piVar8 + 8))(piVar8,(string *)&local_40);
        }
      }
      else {
        local_48.tv_sec = (int)param_1 + 0x40;
        local_48.tv_nsec = local_48.tv_nsec & 0xffffff00;
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)local_48.tv_sec);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar3);
        }
        uVar5 = *(undefined4 *)((int)param_1 + 0x28);
        iVar3 = puVar6[3];
        local_48.tv_nsec = CONCAT31(local_48.tv_nsec._1_3_,1);
        __aeabi_uidivmod(iVar3,uVar5);
        piVar8 = *(int **)(*(int *)((int)param_1 + 0x24) + extraout_r1 * 4);
        if (piVar8 != (int *)0x0) {
          iVar10 = ((int *)*piVar8)[1];
          piVar9 = (int *)*piVar8;
          do {
            if (iVar3 == iVar10) {
              iVar3 = *piVar8;
              if (iVar3 != 0) {
                piVar8 = *(int **)(*(int *)(iVar3 + 8) + 8);
                if ((piVar8 != (int *)0x0) &&
                   (*(code **)(*piVar8 + 8) != ECCustomProtocol::ICustomDataResponse::onReceive)) {
                  (**(code **)(*piVar8 + 8))(piVar8,(string *)&local_40);
                }
                std::
                _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                ::erase((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                         *)((int)param_1 + 0x24),iVar3);
                if ((char)local_48.tv_nsec == '\0') goto LAB_00120684;
              }
              break;
            }
            piVar4 = (int *)*piVar9;
            if (piVar4 == (int *)0x0) break;
            iVar10 = piVar4[1];
            __aeabi_uidivmod(iVar10,uVar5);
            piVar8 = piVar9;
            piVar9 = piVar4;
          } while (extraout_r1 == extraout_r1_00);
        }
        if ((pthread_mutex_t *)local_48.tv_sec != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)local_48.tv_sec);
        }
      }
LAB_00120684:
      piVar8 = local_4c;
      if (local_4c != (int *)0x0) {
        piVar9 = local_4c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*local_4c + 8))(local_4c);
          DataMemoryBarrier(0x1b);
          piVar9 = piVar8 + 2;
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar2 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar2);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar8 + 0xc))(piVar8);
          }
        }
      }
      if (piVar7 == (int *)0x0) goto LAB_001204d0;
      piVar8 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_001204d0;
      (**(code **)(*piVar7 + 8))(piVar7);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar7 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
    }
    DataMemoryBarrier(0x1b);
    if (iVar3 != 1) goto LAB_001204d0;
    (**(code **)(*piVar7 + 0xc))(piVar7);
    DataMemoryBarrier(0x1b);
    cVar1 = *pcVar11;
    DataMemoryBarrier(0x1b);
  } while( true );
}
