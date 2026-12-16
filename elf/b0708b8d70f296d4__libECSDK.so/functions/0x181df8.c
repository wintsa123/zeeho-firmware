// 功能：ECHandler：清除 DelayEvent。
// 名称：clearDelayEvent
// 地址：0x181df8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00181fe4) */
/* WARNING: Removing unreachable block (ram,0x00181ff0) */
/* WARNING: Removing unreachable block (ram,0x00182010) */
/* WARNING: Removing unreachable block (ram,0x0018201e) */
/* WARNING: Removing unreachable block (ram,0x0018206e) */
/* WARNING: Removing unreachable block (ram,0x00182082) */
/* WARNING: Removing unreachable block (ram,0x0018207a) */
/* WARNING: Removing unreachable block (ram,0x00181e90) */
/* WARNING: Removing unreachable block (ram,0x00182088) */
/* WARNING: Removing unreachable block (ram,0x00182096) */
/* WARNING: Removing unreachable block (ram,0x00181fa8) */
/* WARNING: Removing unreachable block (ram,0x00181fb4) */
/* CarbitECSDK::ECHandler::clearDelayEvent() */

void __thiscall CarbitECSDK::ECHandler::clearDelayEvent(ECHandler *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ECHandler *pEVar6;
  ECHandler *pEVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  pthread_mutex_t *__mutex;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *puStack_24;

  __mutex = (pthread_mutex_t *)(this + 0xc4);
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  pEVar6 = *(ECHandler **)(this + 0xe8);
  if (this + 0xe0 != pEVar6) {
    do {
      iVar2 = *(int *)(pEVar6 + 0x10);
      if (puStack_24 == local_28) {
        std::
        vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
        ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
                  ((vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                    *)&local_2c,puStack_24,iVar2 + 8);
      }
      else {
        if (local_28 != (undefined4 *)0x0) {
          iVar3 = *(int *)(iVar2 + 0xc);
          *local_28 = *(undefined4 *)(iVar2 + 8);
          local_28[1] = iVar3;
          if (iVar3 != 0) {
            piVar4 = (int *)(iVar3 + 4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
            DataMemoryBarrier(0x1b);
          }
        }
        local_28 = local_28 + 2;
      }
      pEVar6 = (ECHandler *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar6);
    } while (pEVar6 != this + 0xe0);
  }
  pthread_mutex_unlock(__mutex);
  pEVar6 = this + 0xe0;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECTimerManager>::sOnceFlag,
             Singleton<CarbitECSDK::ECTimerManager>::createInstance);
  ECTimerManager::removeTimer(Singleton<CarbitECSDK::ECTimerManager>::sInstance,(vector *)&local_2c)
  ;
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  pEVar7 = *(ECHandler **)(this + 0xe8);
  if (pEVar7 == pEVar6) {
    std::
    _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
    ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
                *)(this + 0xdc),*(_Rb_tree_node **)(this + 0xe4));
    *(undefined4 *)(this + 0xe4) = 0;
    *(ECHandler **)(this + 0xe8) = pEVar6;
    *(ECHandler **)(this + 0xec) = pEVar6;
    *(undefined4 *)(this + 0xf0) = 0;
  }
  else {
    do {
      pvVar10 = *(void **)(pEVar7 + 0x10);
      if (pvVar10 != (void *)0x0) {
        piVar4 = *(int **)((int)pvVar10 + 0xc);
        if (piVar4 != (int *)0x0) {
          piVar5 = piVar4 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar4 + 8))(piVar4);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar4 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar4 + 0xc))(piVar4);
            }
          }
        }
        piVar4 = *(int **)((int)pvVar10 + 4);
        if (piVar4 != (int *)0x0) {
          piVar5 = piVar4 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar4 + 8))(piVar4);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar4 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar4 + 0xc))(piVar4);
            }
          }
        }
        operator_delete(pvVar10);
      }
      pEVar7 = (ECHandler *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar7);
    } while (pEVar7 != pEVar6);
    std::
    _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
    ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
                *)(this + 0xdc),*(_Rb_tree_node **)(this + 0xe4));
    *(ECHandler **)(this + 0xe8) = pEVar7;
    *(ECHandler **)(this + 0xec) = pEVar7;
    *(undefined4 *)(this + 0xe4) = 0;
    *(undefined4 *)(this + 0xf0) = 0;
  }
  pthread_mutex_unlock(__mutex);
  puVar9 = local_28;
  puVar8 = local_2c;
  if (local_2c != local_28) {
    do {
      while (piVar4 = (int *)puVar8[1], piVar4 == (int *)0x0) {
LAB_00181f98:
        puVar8 = puVar8 + 2;
        if (puVar9 == puVar8) goto LAB_00181fd4;
      }
      piVar5 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00181f98;
      (**(code **)(*piVar4 + 8))(piVar4);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 != 1) goto LAB_00181f98;
      puVar8 = puVar8 + 2;
      (**(code **)(*piVar4 + 0xc))(piVar4);
    } while (puVar9 != puVar8);
LAB_00181fd4:
    puVar9 = local_2c;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  return;
}
