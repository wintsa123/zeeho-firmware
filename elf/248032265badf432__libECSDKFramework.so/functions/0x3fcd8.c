// 功能：ECAsyncEventBase：启动 Thread。
// 名称：startThread
// 地址：0x3fcd8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003fe6a) */
/* WARNING: Removing unreachable block (ram,0x0003fe76) */
/* WARNING: Removing unreachable block (ram,0x0003fdf2) */
/* WARNING: Removing unreachable block (ram,0x0003fdfe) */
/* WARNING: Removing unreachable block (ram,0x0003fed4) */
/* WARNING: Removing unreachable block (ram,0x0003fee0) */
/* WARNING: Removing unreachable block (ram,0x00040048) */
/* WARNING: Removing unreachable block (ram,0x00040054) */
/* ECAsyncEventBase::startThread(int) */

undefined4 __thiscall ECAsyncEventBase::startThread(ECAsyncEventBase *this,int param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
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
  int *local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int *local_2c;

  if (*(int *)(this + 4) == 0) {
    __mutex = (pthread_mutex_t *)(this + 8);
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    this[0x7c] = (ECAsyncEventBase)0x0;
    this[0x7d] = (ECAsyncEventBase)0x0;
    local_50 = (int *)0x0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = (int *)0x0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = (int *)0x0;
    std::_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::
    _M_initialize_map((_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>
                       *)&local_50,0);
    iVar2 = *(int *)(this + 0x58);
    uVar6 = *(undefined4 *)(this + 0x5c);
    iVar8 = *(int *)(this + 0x60);
    piVar11 = *(int **)(this + 100);
    *(int *)(this + 0x58) = local_48;
    *(int **)(this + 100) = local_3c;
    *(undefined4 *)(this + 0x5c) = local_44;
    *(int *)(this + 0x60) = local_40;
    iVar3 = *(int *)(this + 0x68);
    iVar7 = *(int *)(this + 0x6c);
    uVar9 = *(undefined4 *)(this + 0x70);
    piVar12 = *(int **)(this + 0x74);
    *(int **)(this + 0x74) = local_2c;
    *(undefined4 *)(this + 0x70) = local_30;
    *(int *)(this + 0x68) = local_38;
    *(int *)(this + 0x6c) = local_34;
    pvVar4 = *(void **)(this + 0x50);
    uVar13 = *(undefined4 *)(this + 0x54);
    piVar16 = piVar11 + 1;
    *(int **)(this + 0x50) = local_50;
    *(undefined4 *)(this + 0x54) = local_4c;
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
LAB_0003fde8:
        do {
          piVar16 = *(int **)(iVar15 + 4);
          if (piVar16 != (int *)0x0) {
            piVar14 = piVar16 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar10 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar10 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar10 == 1) {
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
              if (iVar10 == 1) {
                iVar15 = iVar15 + 8;
                (**(code **)(*piVar16 + 0xc))(piVar16);
                if (iVar17 == iVar15) break;
                goto LAB_0003fde8;
              }
            }
          }
          iVar15 = iVar15 + 8;
        } while (iVar17 != iVar15);
        piVar16 = piVar18;
      } while (piVar18 < piVar12);
    }
    if (piVar11 != piVar12) {
joined_r0x0003fe36:
      if (iVar2 != iVar8) {
        do {
          piVar16 = *(int **)(iVar2 + 4);
          if (piVar16 != (int *)0x0) {
            piVar11 = piVar16 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar11);
              iVar15 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar15 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar15 == 1) {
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
              if (iVar15 == 1) goto code_r0x0003fe88;
            }
          }
          iVar2 = iVar2 + 8;
          if (iVar8 == iVar2) break;
        } while( true );
      }
      goto joined_r0x0003fe9c;
    }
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
LAB_0003ff02:
    if (local_50 != (void *)0x0) {
      piVar11 = local_2c + 1;
      for (piVar16 = local_3c; piVar16 < piVar11; piVar16 = piVar16 + 1) {
        operator_delete((void *)*piVar16);
      }
      operator_delete(local_50);
    }
    *(int *)(this + 0x78) = param_1;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_all();
    puVar5 = operator_new(4);
    *puVar5 = 0;
    local_50 = operator_new(0x10);
    local_50[1] = (int)this;
    local_50[2] = 0x18;
    *local_50 = (int)&PTR___State_impl_000a16ec;
    local_50[3] = 1;
    std::thread::_M_start_thread
              (puVar5,(_Deque_base<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>
                       *)&local_50,pthread_create);
    if (local_50 != (int *)0x0) {
      (**(code **)(*local_50 + 4))();
    }
    *(undefined4 **)(this + 4) = puVar5;
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:startThread end");
    uVar6 = 0;
  }
  else {
    ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:startThread Thread is exist");
    uVar6 = 0xffffffff;
  }
  return uVar6;
code_r0x0003fe88:
  iVar2 = iVar2 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x0003fe36;
joined_r0x0003fe9c:
  if (iVar3 != iVar7) {
    do {
      piVar16 = *(int **)(iVar7 + 4);
      if (piVar16 != (int *)0x0) {
        piVar11 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar2 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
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
          if (iVar2 == 1) goto code_r0x0003fef2;
        }
      }
      iVar7 = iVar7 + 8;
      if (iVar3 == iVar7) break;
    } while( true );
  }
  goto LAB_0003ff02;
code_r0x0003fef2:
  iVar7 = iVar7 + 8;
  (**(code **)(*piVar16 + 0xc))(piVar16);
  goto joined_r0x0003fe9c;
}
