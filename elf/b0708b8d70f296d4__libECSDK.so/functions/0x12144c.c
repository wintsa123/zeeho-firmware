// 功能：析构 ECCustomManager 对象。
// 名称：~ECCustomManager
// 地址：0x12144c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001217b2) */
/* WARNING: Removing unreachable block (ram,0x001217be) */
/* WARNING: Removing unreachable block (ram,0x0012168e) */
/* WARNING: Removing unreachable block (ram,0x0012169a) */
/* WARNING: Removing unreachable block (ram,0x001215d6) */
/* WARNING: Removing unreachable block (ram,0x001215e2) */
/* WARNING: Removing unreachable block (ram,0x001214e6) */
/* WARNING: Removing unreachable block (ram,0x001214f2) */
/* WARNING: Removing unreachable block (ram,0x00121566) */
/* WARNING: Removing unreachable block (ram,0x00121572) */
/* WARNING: Removing unreachable block (ram,0x00121944) */
/* WARNING: Removing unreachable block (ram,0x00121950) */
/* WARNING: Removing unreachable block (ram,0x00121746) */
/* WARNING: Removing unreachable block (ram,0x00121752) */
/* WARNING: Removing unreachable block (ram,0x001218e0) */
/* WARNING: Removing unreachable block (ram,0x001218ec) */
/* CarbitECSDK::ECCustomManager::~ECCustomManager() */

ECCustomManager * __thiscall CarbitECSDK::ECCustomManager::~ECCustomManager(ECCustomManager *this)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;

  *(undefined ***)this = &PTR__ECCustomManager_00322650;
  stopWork(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xe0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb0));
  piVar3 = *(int **)(this + 0x98);
  piVar7 = *(int **)(this + 0xa8);
  iVar14 = *(int *)(this + 0x8c);
  iVar4 = *(int *)(this + 0x94);
  iVar15 = *(int *)(this + 0xa0);
  iVar5 = *(int *)(this + 0x9c);
  piVar13 = piVar3;
joined_r0x001214a0:
  piVar13 = piVar13 + 1;
  if (piVar13 < piVar7) {
    iVar9 = *piVar13;
    iVar16 = iVar9 + 0x200;
LAB_001214d6:
    do {
      piVar12 = *(int **)(iVar9 + 4);
      if (piVar12 != (int *)0x0) {
        piVar8 = piVar12 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          (**(code **)(*piVar12 + 8))(piVar12);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar12 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar6 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            iVar9 = iVar9 + 8;
            (**(code **)(*piVar12 + 0xc))(piVar12);
            if (iVar16 == iVar9) break;
            goto LAB_001214d6;
          }
        }
      }
      iVar9 = iVar9 + 8;
    } while (iVar16 != iVar9);
    goto joined_r0x001214a0;
  }
  if (piVar3 != piVar7) {
joined_r0x0012152a:
    if (iVar14 != iVar4) {
      do {
        piVar13 = *(int **)(iVar14 + 4);
        if (piVar13 != (int *)0x0) {
          piVar3 = piVar13 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar13 + 8))(piVar13);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar13 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x00121584;
          }
        }
        iVar14 = iVar14 + 8;
        if (iVar4 == iVar14) break;
      } while( true );
    }
    goto joined_r0x00121598;
  }
  for (; iVar14 != iVar5; iVar14 = iVar14 + 8) {
    piVar13 = *(int **)(iVar14 + 4);
    if (piVar13 != (int *)0x0) {
      piVar3 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar13 + 8))(piVar13);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar13 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar13 + 0xc))(piVar13);
        }
      }
    }
  }
LAB_00121604:
  pvVar2 = *(void **)(this + 0x84);
  if (pvVar2 != (void *)0x0) {
    iVar14 = *(int *)(this + 0xa8);
    puVar11 = *(undefined4 **)(this + 0x98);
    if (*(undefined4 **)(this + 0x98) < (undefined4 *)(iVar14 + 4)) {
      do {
        puVar10 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar10;
      } while (puVar10 < (undefined4 *)(iVar14 + 4));
      pvVar2 = *(void **)(this + 0x84);
    }
    operator_delete(pvVar2);
  }
  piVar3 = *(int **)(this + 0x70);
  piVar7 = *(int **)(this + 0x80);
  iVar14 = *(int *)(this + 100);
  iVar4 = *(int *)(this + 0x6c);
  iVar5 = *(int *)(this + 0x74);
  iVar15 = *(int *)(this + 0x78);
  piVar13 = piVar3;
  while (piVar13 = piVar13 + 1, piVar13 < piVar7) {
    iVar9 = *piVar13;
    iVar16 = iVar9 + 0x200;
    do {
      piVar12 = *(int **)(iVar9 + 4);
      if (piVar12 != (int *)0x0) {
        piVar8 = piVar12 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 == 1) {
          (**(code **)(*piVar12 + 8))(piVar12);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar12 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar6 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            (**(code **)(*piVar12 + 0xc))(piVar12);
          }
        }
      }
      iVar9 = iVar9 + 8;
    } while (iVar16 != iVar9);
  }
  if (piVar3 == piVar7) {
    for (; iVar14 != iVar5; iVar14 = iVar14 + 8) {
      piVar13 = *(int **)(iVar14 + 4);
      if (piVar13 != (int *)0x0) {
        piVar3 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar15 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar15 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar15 == 1) {
            (**(code **)(*piVar13 + 0xc))(piVar13);
          }
        }
      }
    }
LAB_001217de:
    pvVar2 = *(void **)(this + 0x5c);
    if (pvVar2 != (void *)0x0) {
      iVar14 = *(int *)(this + 0x80);
      puVar11 = *(undefined4 **)(this + 0x70);
      if (*(undefined4 **)(this + 0x70) < (undefined4 *)(iVar14 + 4)) {
        do {
          puVar10 = puVar11 + 1;
          operator_delete((void *)*puVar11);
          puVar11 = puVar10;
        } while (puVar10 < (undefined4 *)(iVar14 + 4));
        pvVar2 = *(void **)(this + 0x5c);
      }
      operator_delete(pvVar2);
    }
    std::
    _Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)(this + 0x24));
    return this;
  }
joined_r0x0012170c:
  if (iVar14 != iVar4) {
    do {
      piVar13 = *(int **)(iVar14 + 4);
      if (piVar13 != (int *)0x0) {
        piVar3 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar9 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) goto code_r0x00121764;
        }
      }
      iVar14 = iVar14 + 8;
      if (iVar4 == iVar14) break;
    } while( true );
  }
  if (iVar5 != iVar15) {
    do {
      piVar13 = *(int **)(iVar15 + 4);
      if (piVar13 != (int *)0x0) {
        piVar3 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar14 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar14 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 1) {
            (**(code **)(*piVar13 + 0xc))(piVar13);
          }
        }
      }
      iVar15 = iVar15 + 8;
    } while (iVar5 != iVar15);
  }
  goto LAB_001217de;
code_r0x00121584:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar13 + 0xc))(piVar13);
  goto joined_r0x0012152a;
joined_r0x00121598:
  if (iVar5 != iVar15) {
    do {
      piVar13 = *(int **)(iVar15 + 4);
      if (piVar13 != (int *)0x0) {
        piVar3 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar14 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar14 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 1) goto code_r0x001215f4;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_00121604;
code_r0x001215f4:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar13 + 0xc))(piVar13);
  goto joined_r0x00121598;
code_r0x00121764:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar13 + 0xc))(piVar13);
  goto joined_r0x0012170c;
}
