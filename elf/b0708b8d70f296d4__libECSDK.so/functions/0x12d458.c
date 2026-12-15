// 功能：LicenseManager：停止 LicenseCheck。
// 名称：stopLicenseCheck
// 地址：0x12d458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012d660) */
/* WARNING: Removing unreachable block (ram,0x0012d66c) */
/* WARNING: Removing unreachable block (ram,0x0012d57e) */
/* WARNING: Removing unreachable block (ram,0x0012d58a) */
/* WARNING: Removing unreachable block (ram,0x0012d5f6) */
/* WARNING: Removing unreachable block (ram,0x0012d602) */
/* WARNING: Removing unreachable block (ram,0x0012d7e4) */
/* WARNING: Removing unreachable block (ram,0x0012d7f0) */
/* WARNING: Removing unreachable block (ram,0x0012d830) */
/* WARNING: Removing unreachable block (ram,0x0012d752) */
/* CarbitECSDK::LicenseManager::stopLicenseCheck() */

void __thiscall CarbitECSDK::LicenseManager::stopLicenseCheck(LicenseManager *this)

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

  ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d begin",
        *(undefined4 *)(this + 0xc0));
  DataMemoryBarrier(0x1b);
  __mutex = (pthread_mutex_t *)(this + 0x54);
  this[0xa4] = (LicenseManager)0x0;
  DataMemoryBarrier(0x1b);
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
  iVar2 = *(int *)(this + 0x34);
  uVar6 = *(undefined4 *)(this + 0x38);
  iVar8 = *(int *)(this + 0x3c);
  piVar11 = *(int **)(this + 0x40);
  *(undefined4 *)(this + 0x38) = local_44;
  *(int *)(this + 0x3c) = local_40;
  *(int *)(this + 0x34) = local_48;
  *(int **)(this + 0x40) = local_3c;
  iVar3 = *(int *)(this + 0x44);
  iVar7 = *(int *)(this + 0x48);
  uVar9 = *(undefined4 *)(this + 0x4c);
  piVar12 = *(int **)(this + 0x50);
  *(int **)(this + 0x50) = local_2c;
  *(int *)(this + 0x48) = local_34;
  *(undefined4 *)(this + 0x4c) = local_30;
  *(int *)(this + 0x44) = local_38;
  pvVar4 = *(void **)(this + 0x2c);
  uVar13 = *(undefined4 *)(this + 0x30);
  piVar16 = piVar11 + 1;
  *(void **)(this + 0x2c) = local_50;
  *(undefined4 *)(this + 0x30) = local_4c;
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
LAB_0012d56e:
          iVar15 = iVar15 + 8;
          if (iVar17 == iVar15) goto LAB_0012d5aa;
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
        if (iVar10 != 1) goto LAB_0012d56e;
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
        if (iVar10 != 1) goto LAB_0012d56e;
        iVar15 = iVar15 + 8;
        (**(code **)(*piVar16 + 0xc))(piVar16);
      } while (iVar17 != iVar15);
LAB_0012d5aa:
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
        if (iVar8 == iVar2) goto joined_r0x0012d628;
      }
    }
joined_r0x0012d628:
    if (iVar3 != iVar7) {
      piVar16 = *(int **)(iVar7 + 4);
      if (piVar16 == (int *)0x0) {
LAB_0012d64c:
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
        if (iVar2 != 1) goto LAB_0012d64c;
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
        if (iVar2 != 1) goto LAB_0012d64c;
        iVar7 = iVar7 + 8;
        (**(code **)(*piVar16 + 0xc))(piVar16);
      }
      goto joined_r0x0012d628;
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
  std::condition_variable::notify_all((condition_variable *)(this + 0x70));
  if (*(int *)(this + 0xa0) != 0) {
    pVar5 = pthread_self();
    this_00 = *(thread **)(this + 0xa0);
    if (pVar5 == *(pthread_t *)this_00) {
      std::thread::detach(this_00);
    }
    else {
      std::thread::join(this_00);
    }
    piVar16 = *(int **)(this + 0xa0);
    if (piVar16 != (int *)0x0) {
      if (*piVar16 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      operator_delete(piVar16);
    }
    *(undefined4 *)(this + 0xa0) = 0;
  }
  ecLog(1,1,"DEBUG","[LicenseManager]stopLicenseCheck: channel = %d end",
        *(undefined4 *)(this + 0xc0));
  return;
}
