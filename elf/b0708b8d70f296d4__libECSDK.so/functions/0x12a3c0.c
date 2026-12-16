// 功能：实现 stop：清理、释放相关资源或注销对象；调用 block、CarbitECSDK::EventManager::stop、ecLog、DataMemoryBarrier、unInitMirrorInfo，使用字符串 "INFO"，并访问全局量 LAB_0012a4d8，根据条件分支处理。
// 名称：stop
// 地址：0x12a3c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012a5ca) */
/* WARNING: Removing unreachable block (ram,0x0012a5d6) */
/* WARNING: Removing unreachable block (ram,0x0012a4e8) */
/* WARNING: Removing unreachable block (ram,0x0012a4f4) */
/* WARNING: Removing unreachable block (ram,0x0012a560) */
/* WARNING: Removing unreachable block (ram,0x0012a56c) */
/* WARNING: Removing unreachable block (ram,0x0012a74e) */
/* WARNING: Removing unreachable block (ram,0x0012a75a) */
/* WARNING: Removing unreachable block (ram,0x0012a79a) */
/* WARNING: Removing unreachable block (ram,0x0012a6bc) */
/* CarbitECSDK::EventManager::stop() */

void __thiscall CarbitECSDK::EventManager::stop(EventManager *this)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int iVar3;
  void *pvVar4;
  pthread_t pVar5;
  thread *this_00;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  void *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;

  ecLog(1,2,"INFO","[EventManager]stop");
  DataMemoryBarrier(0x1b);
  *this = (EventManager)0x0;
  DataMemoryBarrier(0x1b);
  unInitMirrorInfo(this);
  __mutex = (pthread_mutex_t *)(this + 0x2c);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = (int *)0x0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                       *)&local_50,0);
  iVar2 = *(int *)(this + 0xc);
  uVar6 = *(undefined4 *)(this + 0x10);
  iVar8 = *(int *)(this + 0x14);
  piVar11 = *(int **)(this + 0x18);
  *(undefined4 *)(this + 0x10) = local_44;
  *(int *)(this + 0x14) = local_40;
  *(int *)(this + 0xc) = local_48;
  *(int **)(this + 0x18) = local_3c;
  iVar3 = *(int *)(this + 0x1c);
  iVar7 = *(int *)(this + 0x20);
  uVar9 = *(undefined4 *)(this + 0x24);
  piVar12 = *(int **)(this + 0x28);
  *(int **)(this + 0x28) = local_2c;
  *(int *)(this + 0x20) = local_34;
  *(undefined4 *)(this + 0x24) = local_30;
  *(int *)(this + 0x1c) = local_38;
  pvVar4 = *(void **)(this + 4);
  uVar13 = *(undefined4 *)(this + 8);
  piVar16 = piVar11 + 1;
  *(void **)(this + 4) = local_50;
  *(undefined4 *)(this + 8) = local_4c;
  local_50 = pvVar4;
  local_4c = uVar13;
  local_48 = iVar2;
  local_44 = uVar6;
  local_40 = iVar8;
  local_3c = piVar11;
  local_38 = iVar3;
  local_34 = iVar7;
  local_30 = uVar9;
  local_2c = piVar12;
  if (piVar16 < piVar12) {
    do {
      piVar18 = piVar16 + 1;
      iVar15 = *piVar16;
      iVar17 = iVar15 + 0x200;
      do {
        while (piVar16 = *(int **)(iVar15 + 4), piVar16 == (int *)0x0) {
LAB_0012a4d8:
          iVar15 = iVar15 + 8;
          if (iVar17 == iVar15) goto LAB_0012a514;
        }
        piVar14 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar10 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 != 1) goto LAB_0012a4d8;
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar14 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar14);
          iVar10 = *piVar14;
          bVar1 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar1);
        *piVar14 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 != 1) goto LAB_0012a4d8;
        iVar15 = iVar15 + 8;
        (**(code **)(*piVar16 + 0xc))(piVar16);
      } while (iVar17 != iVar15);
LAB_0012a514:
      piVar16 = piVar18;
    } while (piVar18 < piVar12);
  }
  if (piVar11 == piVar12) {
    for (; iVar2 != iVar3; iVar2 = iVar2 + 8) {
      piVar16 = *(int **)(iVar2 + 4);
      if (piVar16 != (int *)0x0) {
        piVar11 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*piVar16 + 8))(piVar16);
          DataMemoryBarrier(0x1b);
          piVar11 = piVar16 + 2;
          do {
            ExclusiveAccess(piVar11);
            iVar7 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar16 + 0xc))(piVar16);
          }
        }
      }
    }
  }
  else {
    for (; iVar2 != iVar8; iVar2 = iVar2 + 8) {
      while (piVar16 = *(int **)(iVar2 + 4), piVar16 != (int *)0x0) {
        piVar11 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar15 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 != 1) break;
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar11 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar11);
          iVar15 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 != 1) break;
        iVar2 = iVar2 + 8;
        (**(code **)(*piVar16 + 0xc))(piVar16);
        if (iVar8 == iVar2) goto joined_r0x0012a592;
      }
    }
joined_r0x0012a592:
    if (iVar3 != iVar7) {
      piVar16 = *(int **)(iVar7 + 4);
      if (piVar16 == (int *)0x0) {
LAB_0012a5b6:
        iVar7 = iVar7 + 8;
      }
      else {
        piVar11 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar2 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 != 1) goto LAB_0012a5b6;
        (**(code **)(*piVar16 + 8))(piVar16);
        DataMemoryBarrier(0x1b);
        piVar11 = piVar16 + 2;
        do {
          ExclusiveAccess(piVar11);
          iVar2 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 != 1) goto LAB_0012a5b6;
        iVar7 = iVar7 + 8;
        (**(code **)(*piVar16 + 0xc))(piVar16);
      }
      goto joined_r0x0012a592;
    }
  }
  if (local_50 != (void *)0x0) {
    piVar11 = local_2c + 1;
    for (piVar16 = local_3c; piVar16 < piVar11; piVar16 = piVar16 + 1) {
      operator_delete((void *)*piVar16);
    }
    operator_delete(local_50);
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x48));
  if (*(int *)(this + 0x7c) != 0) {
    pVar5 = pthread_self();
    this_00 = *(thread **)(this + 0x7c);
    if (pVar5 == *(pthread_t *)this_00) {
      std::thread::detach(this_00);
    }
    else {
      std::thread::join(this_00);
    }
    piVar16 = *(int **)(this + 0x7c);
    if (piVar16 != (int *)0x0) {
      if (*piVar16 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar16);
    }
    *(undefined4 *)(this + 0x7c) = 0;
  }
  *(undefined4 *)(this + 0x78) = 0;
  ecLog(1,2,"INFO","[EventManager]stop: end");
  return;
}
