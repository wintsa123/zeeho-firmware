// 功能：实现 do_allocate：初始化、分配或创建对象并建立所需关联；调用 std::pmr::synchronized_pool_resource::do_allocate、pthread_rwlock_wrlock、__pool_resource::allocate、pthread_rwlock_unlock、__throw_system_error，操作全局量 LAB_41d2a452、DAT_41d41b38，根据条件分支处理，包含循环遍历。
// 名称：do_allocate
// 地址：0x41d29e50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::do_allocate(unsigned int, unsigned int) */

int __thiscall
std::pmr::synchronized_pool_resource::do_allocate
          (synchronized_pool_resource *this,uint param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  size_t __n;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  pthread_rwlock_t *__rwlock;
  uint in_fpscr;
  double dVar20;
  void *local_38;
  uint local_34;
  int local_30;
  int iStack_2c;

  uVar10 = param_1;
  if (param_1 < param_2) {
    uVar10 = param_2;
  }
  if (*(uint *)(this + 8) < uVar10) {
    iVar8 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x28));
    if (iVar8 != 0x23) {
      iVar8 = __pool_resource::allocate((__pool_resource *)(this + 4),param_1,param_2);
      pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
      return iVar8;
    }
LAB_41d2a452:
                    /* WARNING: Subroutine does not return */
    __throw_system_error(0x23);
  }
  puVar5 = &DAT_41d41b38;
  iVar8 = (*(int *)(this + 0x1c) << 2) >> 2;
  while (iVar13 = iVar8, 0 < iVar13) {
    while (iVar8 = iVar13 >> 1, (uint)puVar5[iVar8] < uVar10) {
      puVar5 = puVar5 + iVar8 + 1;
      iVar13 = (iVar13 - iVar8) + -1;
      if (iVar13 < 1) goto LAB_41d29e9c;
    }
  }
LAB_41d29e9c:
  __rwlock = (pthread_rwlock_t *)(this + 0x28);
  piVar9 = *(int **)(this + 0xc);
  iVar8 = (int)(puVar5 + -0x107506ce) >> 2;
  if (*(int *)(this + 0x1c) == iVar8) {
    iVar8 = -1;
  }
  uVar10 = *(uint *)(this + 4);
  do {
    iVar13 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar13 == 0xb);
  if (iVar13 == 0x23) goto LAB_41d2a452;
  iVar13 = _M_thread_specific_pools(this);
  if (iVar13 != 0) {
    iVar6 = iVar13 + iVar8 * 0x14;
    iVar14 = *(int *)(iVar6 + 4);
    if (iVar14 != 0) {
      piVar17 = *(int **)(iVar13 + iVar8 * 0x14);
      iVar14 = iVar14 + 0xfffffff;
      iVar13 = *(int *)(iVar6 + 0xc);
      piVar18 = piVar17 + iVar14 * 4;
      uVar11 = (piVar18[1] & 0x7ffffU) + 0x3f;
      uVar1 = *(ushort *)((int)piVar18 + 6) >> 3;
      uVar19 = (uint)uVar1;
      if (uVar19 < uVar11 >> 6) {
        iVar6 = piVar17[iVar14 * 4];
        puVar15 = (uint *)(iVar6 + (short)uVar1 * 8);
        uVar7 = *puVar15;
        uVar12 = puVar15[1];
        if (uVar12 != 0xffffffff || uVar7 != 0xffffffff) {
          uVar2 = __ctzdi2(~uVar7,~uVar12);
          uVar12 = uVar12 | 0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar2 & 0xff);
          uVar7 = uVar7 | 1 << (uVar2 & 0xff);
          *puVar15 = uVar7;
          puVar15[1] = uVar12;
          puVar15 = (uint *)(iVar6 + uVar19 * 8);
          while ((uVar12 == 0xffffffff && uVar7 == 0xffffffff &&
                 (uVar19 = uVar19 + 1, uVar11 >> 6 != uVar19))) {
            uVar7 = puVar15[2];
            uVar12 = puVar15[3];
            puVar15 = puVar15 + 2;
          }
          if (0x1fff < uVar19) {
            uVar19 = 0;
          }
          *(ushort *)((int)piVar18 + 6) =
               *(ushort *)((int)piVar18 + 6) & 7 | (ushort)((uVar19 & 0x1fff) << 3);
          iVar6 = iVar13 * ((short)uVar1 * 0x40 + uVar2) + piVar18[3];
          if (iVar6 != 0) {
LAB_41d29fbe:
            pthread_rwlock_unlock(__rwlock);
            return iVar6;
          }
        }
      }
      for (; piVar17 != piVar18; piVar17 = piVar17 + 4) {
        uVar11 = (piVar17[1] & 0x7ffffU) + 0x3f;
        uVar1 = *(ushort *)((int)piVar17 + 6) >> 3;
        uVar19 = (uint)uVar1;
        if (uVar19 < uVar11 >> 6) {
          iVar6 = *piVar17;
          puVar15 = (uint *)(iVar6 + (short)uVar1 * 8);
          uVar7 = *puVar15;
          uVar12 = puVar15[1];
          if (uVar12 != 0xffffffff || uVar7 != 0xffffffff) {
            uVar2 = __ctzdi2(~uVar7,~uVar12);
            uVar7 = 1 << (uVar2 & 0xff) | uVar7;
            uVar12 = 0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)
                     | uVar12;
            *puVar15 = uVar7;
            puVar15[1] = uVar12;
            puVar15 = (uint *)(iVar6 + uVar19 * 8);
            while ((uVar12 == 0xffffffff && uVar7 == 0xffffffff &&
                   (uVar19 = uVar19 + 1, uVar11 >> 6 != uVar19))) {
              uVar7 = puVar15[2];
              uVar12 = puVar15[3];
              puVar15 = puVar15 + 2;
            }
            if (0x1fff < uVar19) {
              uVar19 = 0;
            }
            *(ushort *)((int)piVar17 + 6) =
                 *(ushort *)((int)piVar17 + 6) & 7 | (ushort)((uVar19 & 0x1fff) << 3);
            iVar6 = iVar13 * ((short)uVar1 * 0x40 + uVar2) + piVar17[3];
            if (iVar6 != 0) goto LAB_41d29fbe;
          }
        }
      }
    }
  }
  pthread_rwlock_unlock(__rwlock);
  iVar13 = pthread_rwlock_wrlock(__rwlock);
  if (iVar13 == 0x23) goto LAB_41d2a452;
  if (*(int *)(this + 0x24) == 0) {
    uVar4 = _M_alloc_shared_tpools((lock_guard *)this);
    *(undefined4 *)(this + 0x24) = uVar4;
  }
  iVar13 = _M_thread_specific_pools(this);
  if (iVar13 == 0) {
    iVar13 = _M_alloc_tpools((lock_guard *)this);
    iVar13 = *(int *)(iVar13 + 4);
  }
  piVar17 = (int *)(iVar13 + iVar8 * 0x14);
  uVar19 = piVar17[3];
  if (piVar17[1] != 0) {
    piVar18 = *(int **)(iVar13 + iVar8 * 0x14);
    iVar8 = piVar17[1] + 0xfffffff;
    piVar16 = piVar18 + iVar8 * 4;
    uVar7 = (piVar16[1] & 0x7ffffU) + 0x3f;
    uVar1 = *(ushort *)((int)piVar16 + 6) >> 3;
    uVar11 = (uint)uVar1;
    if (uVar11 < uVar7 >> 6) {
      iVar8 = piVar18[iVar8 * 4];
      puVar15 = (uint *)(iVar8 + (short)uVar1 * 8);
      uVar12 = *puVar15;
      uVar2 = puVar15[1];
      if (uVar2 != 0xffffffff || uVar12 != 0xffffffff) {
        uVar3 = __ctzdi2(~uVar12,~uVar2);
        uVar12 = 1 << (uVar3 & 0xff) | uVar12;
        uVar2 = 0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff) |
                uVar2;
        *puVar15 = uVar12;
        puVar15[1] = uVar2;
        puVar15 = (uint *)(iVar8 + uVar11 * 8);
        while ((uVar2 == 0xffffffff && uVar12 == 0xffffffff &&
               (uVar11 = uVar11 + 1, uVar7 >> 6 != uVar11))) {
          uVar12 = puVar15[2];
          uVar2 = puVar15[3];
          puVar15 = puVar15 + 2;
        }
        if (0x1fff < uVar11) {
          uVar11 = 0;
        }
        *(ushort *)((int)piVar16 + 6) =
             *(ushort *)((int)piVar16 + 6) & 7 | (ushort)((uVar11 & 0x1fff) << 3);
        iVar8 = uVar19 * ((short)uVar1 * 0x40 + uVar3) + piVar16[3];
        if (iVar8 != 0) goto LAB_41d2a1dc;
      }
    }
    for (; piVar18 != piVar16; piVar18 = piVar18 + 4) {
      uVar7 = (piVar18[1] & 0x7ffffU) + 0x3f;
      uVar1 = *(ushort *)((int)piVar18 + 6) >> 3;
      uVar11 = (uint)uVar1;
      if (uVar11 < uVar7 >> 6) {
        iVar8 = *piVar18;
        puVar15 = (uint *)(iVar8 + (short)uVar1 * 8);
        uVar12 = *puVar15;
        uVar2 = puVar15[1];
        if (uVar2 != 0xffffffff || uVar12 != 0xffffffff) {
          uVar3 = __ctzdi2(~uVar12,~uVar2);
          uVar12 = 1 << (uVar3 & 0xff) | uVar12;
          uVar2 = 0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff) |
                  uVar2;
          *puVar15 = uVar12;
          puVar15[1] = uVar2;
          puVar15 = (uint *)(iVar8 + uVar11 * 8);
          while ((uVar2 == 0xffffffff && uVar12 == 0xffffffff &&
                 (uVar11 = uVar11 + 1, uVar7 >> 6 != uVar11))) {
            uVar12 = puVar15[2];
            uVar2 = puVar15[3];
            puVar15 = puVar15 + 2;
          }
          if (0x1fff < uVar11) {
            uVar11 = 0;
          }
          *(ushort *)((int)piVar18 + 6) =
               *(ushort *)((int)piVar18 + 6) & 7 | (ushort)((uVar11 & 0x1fff) << 3);
          iVar8 = uVar19 * ((short)uVar1 * 0x40 + uVar3) + piVar18[3];
          if (iVar8 != 0) goto LAB_41d2a1dc;
        }
      }
    }
  }
  if (uVar19 < 2) {
    iVar8 = 1;
  }
  else {
    iVar8 = 1 << (0x20U - LZCOUNT(uVar19 - 1) & 0xff);
  }
  uVar11 = piVar17[4];
  iVar13 = uVar11 * uVar19 + (uVar11 + 0x3f >> 6) * 8;
  iVar8 = (**(code **)(*piVar9 + 8))(piVar9,iVar13,iVar8);
  local_38 = (void *)(iVar8 + uVar11 * uVar19);
  __n = (uVar11 >> 6) * 8;
  local_34 = uVar11 & 0x7ffff;
  memset(local_38,0,__n);
  uVar11 = uVar11 & 0x3f;
  if (uVar11 != 0) {
    piVar18 = (int *)(__n + (int)local_38);
    *piVar18 = -1 << uVar11;
    piVar18[1] = -1 << uVar11 | -1 << (uVar11 - 0x20 & 0xff) | 0xffffffffU >> (0x20 - uVar11 & 0xff)
    ;
  }
  local_30 = iVar13;
  iStack_2c = iVar8;
  FUN_41d28608(piVar17,&local_38,piVar9);
  if ((uint)piVar17[4] < uVar10) {
    uVar11 = piVar17[4] << 1;
    dVar20 = (double)VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = 4294967287.0 / (dVar20 + 0.125);
    uVar19 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    if (uVar10 <= uVar19) {
      uVar19 = uVar10;
    }
    if (uVar11 <= uVar19) {
      uVar19 = uVar11;
    }
    piVar17[4] = uVar19;
  }
  iVar8 = (piVar17[1] + 0xfffffff) * 0x10;
  iVar13 = *piVar17 + iVar8;
  uVar19 = (*(uint *)(iVar13 + 4) & 0x7ffff) + 0x3f;
  uVar1 = *(ushort *)(iVar13 + 6) >> 3;
  uVar10 = (uint)uVar1;
  if (uVar10 < uVar19 >> 6) {
    iVar8 = *(int *)(*piVar17 + iVar8);
    puVar15 = (uint *)(iVar8 + (short)uVar1 * 8);
    uVar11 = *puVar15;
    uVar7 = puVar15[1];
    if (uVar7 != 0xffffffff || uVar11 != 0xffffffff) {
      iVar6 = piVar17[3];
      uVar12 = __ctzdi2(~uVar11,~uVar7);
      uVar11 = 1 << (uVar12 & 0xff) | uVar11;
      uVar7 = 0 << (uVar12 & 0xff) | 1 << (uVar12 - 0x20 & 0xff) | 1U >> (0x20 - uVar12 & 0xff) |
              uVar7;
      *puVar15 = uVar11;
      puVar15[1] = uVar7;
      puVar15 = (uint *)(iVar8 + uVar10 * 8);
      while ((uVar7 == 0xffffffff && uVar11 == 0xffffffff &&
             (uVar10 = uVar10 + 1, uVar19 >> 6 != uVar10))) {
        uVar11 = puVar15[2];
        uVar7 = puVar15[3];
        puVar15 = puVar15 + 2;
      }
      if (0x1fff < uVar10) {
        uVar10 = 0;
      }
      *(ushort *)(iVar13 + 6) = *(ushort *)(iVar13 + 6) & 7 | (ushort)((uVar10 & 0x1fff) << 3);
      iVar8 = iVar6 * ((short)uVar1 * 0x40 + uVar12) + *(int *)(iVar13 + 0xc);
      goto LAB_41d2a1dc;
    }
  }
  iVar8 = 0;
LAB_41d2a1dc:
  pthread_rwlock_unlock(__rwlock);
  return iVar8;
}
