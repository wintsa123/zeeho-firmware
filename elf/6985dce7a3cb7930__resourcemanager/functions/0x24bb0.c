// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_000246a8、FUN_00022414、__android_log_print、pthread_cond_wait，使用字符串 "Looper"，并访问全局量 DAT_00028f6f，根据条件分支处理。
// 名称：FUN_00024bb0
// 地址：0x24bb0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024bb0(int param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int extraout_r2;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  pthread_mutex_t *__mutex;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  int iVar13;
  undefined1 auStack_94 [4];
  timespec local_90;
  int local_88;
  int iStack_84;
  undefined1 auStack_80 [12];
  int local_74;
  int local_70;
  int local_64;
  undefined1 auStack_5c [56];

  iVar13 = 0x40000;
  FUN_000226a0(auStack_5c,"Looper",&DAT_00028f6f,1);
  FUN_000246a8(auStack_80,0);
  __mutex = (pthread_mutex_t *)(param_1 + 4);
  FUN_00022414(auStack_94,__mutex);
  if (*(int *)(param_1 + 0x74) == 0) {
    __android_log_print(6,"ResourceManager","mThread is NULL");
    uVar6 = 0;
  }
  else {
    piVar4 = (int *)(param_1 + 0x68);
    piVar9 = (int *)*piVar4;
    if (piVar4 == piVar9) {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x20),__mutex);
    }
    else {
      uVar3 = 0xffffffff;
      iVar5 = -1;
      piVar11 = (int *)0x0;
      do {
        uVar7 = piVar9[2];
        iVar8 = piVar9[3];
        piVar10 = piVar9;
        if (piVar9[0xb] == 1) break;
        if (iVar5 == -1 && uVar3 == 0xffffffff) {
LAB_00024c40:
          uVar3 = uVar7;
          iVar5 = iVar8;
          piVar10 = piVar9;
        }
        else {
          piVar10 = piVar11;
          if ((int)((iVar8 - iVar5) - (uint)(uVar7 < uVar3)) < 0 !=
              (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar7 < uVar3))))
          goto LAB_00024c40;
        }
        piVar9 = (int *)*piVar9;
        piVar11 = piVar10;
      } while (piVar4 != piVar9);
      uVar7 = piVar10[2];
      iVar8 = piVar10[3];
      uVar12 = FUN_00024790();
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      uVar3 = (uint)uVar12;
      if ((int)((iVar5 - iVar8) - (uint)(uVar3 < uVar7)) < 0 ==
          (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)(uVar3 < uVar7)))) {
        local_88 = piVar10[2];
        iStack_84 = piVar10[3];
        FUN_00024b54(auStack_80,piVar10 + 4);
        local_64 = piVar10[0xb];
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
        std::__detail::_List_node_base::_M_unhook();
        FUN_00022d74(piVar10 + 4);
        operator_delete(piVar10);
        FUN_00022424(auStack_94);
        local_90.tv_nsec = local_70;
        if (local_70 != 0) {
          piVar4 = (int *)(local_70 + 4);
          iVar5 = *(int *)(local_70 + 4);
          do {
            if (iVar5 == 0) {
              local_90.tv_nsec = 0;
              break;
            }
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(piVar4);
            iVar8 = *piVar4;
            bVar2 = false;
            if (iVar8 == iVar5) {
              bVar2 = (bool)hasExclusiveAccess(piVar4);
              if (bVar2) {
                *piVar4 = iVar5 + 1;
              }
              DataMemoryBarrier(0x1b);
            }
            iVar5 = iVar8;
          } while (!bVar2);
        }
        if ((local_90.tv_nsec == 0) || (*(int *)(local_90.tv_nsec + 4) == 0)) {
          local_90.tv_sec = 0;
        }
        else {
          local_90.tv_sec = local_74;
          if ((local_74 != 0) &&
             (piVar4 = (int *)__dynamic_cast(local_74,*(undefined4 *)(iVar13 + 0x308),
                                             *(undefined4 *)(iVar13 + 0x414),0),
             piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 8))(piVar4,auStack_80);
          }
        }
        uVar6 = 1;
        FUN_0001ab9c(&local_90.tv_nsec);
        goto LAB_00024d82;
      }
      lVar1 = (ulonglong)(uVar7 - uVar3) * 1000;
      uVar6 = (undefined4)lVar1;
      iVar5 = ((iVar8 - iVar5) - (uint)(uVar7 < uVar3)) * 1000 + (int)((ulonglong)lVar1 >> 0x20);
      clock_gettime(0,&local_90);
      iVar13 = __aeabi_ldivmod(uVar6,iVar5,1000000000,0);
      iVar13 = local_90.tv_sec + iVar13;
      local_90.tv_sec = iVar13;
      __aeabi_ldivmod(uVar6,iVar5,1000000000,0,iVar13);
      local_90.tv_nsec = extraout_r2 + local_90.tv_nsec;
      if (999999999 < local_90.tv_nsec) {
        local_90.tv_sec = iVar13 + 1;
        local_90.tv_nsec = local_90.tv_nsec + -1000000000;
      }
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x20),__mutex,&local_90);
    }
    uVar6 = 1;
  }
  FUN_00022424(auStack_94);
LAB_00024d82:
  FUN_00022d74(auStack_80);
  FUN_000226ee(auStack_5c);
  return uVar6;
}
