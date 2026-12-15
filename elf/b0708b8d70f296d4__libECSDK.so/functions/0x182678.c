// 功能：ECHandler：处理 DelayTimer。
// 名称：handleDelayTimer
// 地址：0x182678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001827f4) */
/* WARNING: Removing unreachable block (ram,0x00182800) */
/* WARNING: Removing unreachable block (ram,0x00182810) */
/* WARNING: Removing unreachable block (ram,0x0018281c) */
/* WARNING: Removing unreachable block (ram,0x001827b2) */
/* WARNING: Removing unreachable block (ram,0x001827e4) */
/* WARNING: Removing unreachable block (ram,0x001827f2) */
/* WARNING: Removing unreachable block (ram,0x001827bc) */
/* WARNING: Removing unreachable block (ram,0x001827c8) */
/* WARNING: Removing unreachable block (ram,0x00182796) */
/* WARNING: Removing unreachable block (ram,0x001827a2) */
/* CarbitECSDK::ECHandler::handleDelayTimer(void*) */

undefined4 __thiscall CarbitECSDK::ECHandler::handleDelayTimer(ECHandler *this,void *param_1)

{
  bool bVar1;
  ECDelayEvent *pEVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  ECDelayEvent *local_2c;
  undefined4 local_28;
  int *local_24;

  local_28 = 0;
  local_24 = (int *)0x0;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xc4));
  piVar6 = local_24;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  local_28 = *(undefined4 *)param_1;
  piVar5 = *(int **)((int)param_1 + 4);
  local_2c = param_1;
  if (local_24 != piVar5) {
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_24 != (int *)0x0) {
      piVar4 = local_24 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*local_24 + 8))(local_24);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar6 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar6 + 0xc))(piVar6);
        }
      }
    }
    local_24 = piVar5;
  }
  std::
  _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
  ::erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
           *)(this + 0xdc),&local_2c);
  pEVar2 = local_2c;
  if (local_2c != (ECDelayEvent *)0x0) {
    piVar6 = *(int **)(local_2c + 0xc);
    if (piVar6 != (int *)0x0) {
      piVar5 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar6 + 8))(piVar6);
        DataMemoryBarrier(0x1b);
        piVar5 = piVar6 + 2;
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar6 + 0xc))(piVar6);
        }
      }
    }
    piVar6 = *(int **)(pEVar2 + 4);
    if (piVar6 != (int *)0x0) {
      piVar5 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar6 + 8))(piVar6);
        DataMemoryBarrier(0x1b);
        piVar5 = piVar6 + 2;
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar6 + 0xc))(piVar6);
        }
      }
    }
    operator_delete(pEVar2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc4));
  postEvent(this,(shared_ptr *)&local_28,0);
  piVar6 = local_24;
  if (local_24 != (int *)0x0) {
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar6 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar6 + 0xc))(piVar6);
      }
    }
  }
  return 0;
}
