// 功能：实现 do_deallocate：处理相关业务逻辑；调用 block、std::pmr::synchronized_pool_resource::do_deallocate、pthread_rwlock_rdlock、_M_thread_specific_pools、__aeabi_uidiv，操作全局量 DAT_41d41b38、LAB_41d293dc，根据条件分支处理，包含循环遍历。
// 名称：do_deallocate
// 地址：0x41d29354
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d29416) */
/* WARNING: Removing unreachable block (ram,0x41d29528) */
/* std::pmr::synchronized_pool_resource::do_deallocate(void*, unsigned int, unsigned int) */

void __thiscall
std::pmr::synchronized_pool_resource::do_deallocate
          (synchronized_pool_resource *this,void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  pthread_rwlock_t *__rwlock;
  uint *puVar13;
  int iVar14;
  bool bVar15;

  uVar2 = param_2;
  if (param_2 < param_3) {
    uVar2 = param_3;
  }
  if (uVar2 <= *(uint *)(this + 8)) {
    puVar5 = &DAT_41d41b38;
    iVar1 = (*(int *)(this + 0x1c) << 2) >> 2;
    while (iVar7 = iVar1, 0 < iVar7) {
      while( true ) {
        iVar1 = iVar7 >> 1;
        if (uVar2 <= (uint)puVar5[iVar1]) break;
        puVar5 = puVar5 + iVar1 + 1;
        iVar7 = (iVar7 - iVar1) + -1;
        if (iVar7 < 1) goto LAB_41d293dc;
      }
    }
LAB_41d293dc:
    __rwlock = (pthread_rwlock_t *)(this + 0x28);
    iVar1 = (int)(puVar5 + -0x107506ce) >> 2;
    if (*(int *)(this + 0x1c) == iVar1) {
      iVar1 = -1;
    }
    do {
      iVar7 = pthread_rwlock_rdlock(__rwlock);
    } while (iVar7 == 0xb);
    if (iVar7 == 0x23) goto LAB_41d29410;
    iVar7 = _M_thread_specific_pools(this);
    if (iVar7 != 0) {
      iVar6 = iVar7 + iVar1 * 0x14;
      iVar10 = *(int *)(iVar6 + 4);
      iVar6 = *(int *)(iVar6 + 0xc);
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar7 + iVar1 * 0x14);
        iVar10 = (iVar10 + 0xfffffff) * 0x10;
        iVar11 = iVar7 + iVar10;
        if ((*(void **)(iVar11 + 0xc) <= param_1) &&
           (uVar2 = *(uint *)(iVar7 + iVar10), (uint)(iVar6 + (int)param_1) <= uVar2)) {
          uVar3 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar11 + 0xc));
          uVar4 = *(ushort *)(iVar11 + 6);
          uVar12 = uVar3 >> 6;
          uVar3 = uVar3 & 0x3f;
          puVar13 = (uint *)(uVar2 + uVar12 * 8);
          bVar15 = uVar12 < uVar4 >> 3;
          if (bVar15) {
            uVar4 = uVar4 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
          }
          *puVar13 = *puVar13 & ~(1 << uVar3);
          puVar13[1] = puVar13[1] &
                       ~(0 << uVar3 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff));
          if (bVar15) {
            *(ushort *)(iVar11 + 6) = uVar4;
          }
          goto LAB_41d293a4;
        }
        iVar10 = iVar10 >> 4;
        iVar11 = iVar7;
        while (0 < iVar10) {
          while( true ) {
            iVar8 = iVar10 >> 1;
            iVar14 = iVar11 + iVar8 * 0x10;
            if (param_1 < *(void **)(iVar14 + 0xc)) break;
            iVar11 = iVar14 + 0x10;
            iVar10 = (iVar10 - iVar8) + -1;
            if (iVar10 < 1) goto LAB_41d2946a;
          }
          iVar10 = iVar8;
        }
LAB_41d2946a:
        if (((iVar7 != iVar11) && (*(void **)(iVar11 + -4) <= param_1)) &&
           (uVar2 = *(uint *)(iVar11 + -0x10), (uint)((int)param_1 + iVar6) <= uVar2)) {
          uVar3 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar11 + -4));
          uVar4 = *(ushort *)(iVar11 + -10);
          uVar12 = uVar3 >> 6;
          uVar3 = uVar3 & 0x3f;
          puVar13 = (uint *)(uVar2 + uVar12 * 8);
          bVar15 = uVar12 < uVar4 >> 3;
          if (bVar15) {
            uVar4 = uVar4 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
          }
          *puVar13 = *puVar13 & ~(1 << uVar3);
          puVar13[1] = puVar13[1] &
                       ~(0 << uVar3 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff));
          if (bVar15) {
            *(ushort *)(iVar11 + -10) = uVar4;
          }
          goto LAB_41d293a4;
        }
      }
    }
    pthread_rwlock_unlock(__rwlock);
    iVar7 = pthread_rwlock_wrlock(__rwlock);
    if (iVar7 == 0x23) goto LAB_41d29410;
    for (iVar7 = *(int *)(this + 0x24); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
      iVar6 = *(int *)(iVar7 + 4);
      if (iVar6 != 0) {
        iVar10 = iVar6 + iVar1 * 0x14;
        iVar11 = *(int *)(iVar10 + 4);
        iVar10 = *(int *)(iVar10 + 0xc);
        if (iVar11 != 0) {
          iVar8 = *(int *)(iVar6 + iVar1 * 0x14);
          iVar6 = (iVar11 + 0xfffffff) * 0x10;
          iVar11 = iVar8 + iVar6;
          if ((*(void **)(iVar11 + 0xc) <= param_1) &&
             (uVar2 = *(uint *)(iVar8 + iVar6), (uint)(iVar10 + (int)param_1) <= uVar2)) {
            uVar3 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar11 + 0xc));
            uVar4 = *(ushort *)(iVar11 + 6);
            uVar12 = uVar3 >> 6;
            uVar3 = uVar3 & 0x3f;
            puVar13 = (uint *)(uVar2 + uVar12 * 8);
            bVar15 = uVar12 < uVar4 >> 3;
            if (bVar15) {
              uVar4 = uVar4 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
            }
            *puVar13 = *puVar13 & ~(1 << uVar3);
            puVar13[1] = puVar13[1] &
                         ~(0 << uVar3 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff));
            if (bVar15) {
              *(ushort *)(iVar11 + 6) = uVar4;
            }
            goto LAB_41d293a4;
          }
          iVar6 = iVar6 >> 4;
          iVar11 = iVar8;
          while (0 < iVar6) {
            while( true ) {
              iVar14 = iVar6 >> 1;
              iVar9 = iVar11 + iVar14 * 0x10;
              if (param_1 < *(void **)(iVar9 + 0xc)) break;
              iVar11 = iVar9 + 0x10;
              iVar6 = (iVar6 - iVar14) + -1;
              if (iVar6 < 1) goto LAB_41d29556;
            }
            iVar6 = iVar14;
          }
LAB_41d29556:
          if (((iVar8 != iVar11) && (*(void **)(iVar11 + -4) <= param_1)) &&
             (uVar2 = *(uint *)(iVar11 + -0x10), (uint)((int)param_1 + iVar10) <= uVar2)) {
            uVar3 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar11 + -4));
            uVar4 = *(ushort *)(iVar11 + -10);
            uVar12 = uVar3 >> 6;
            uVar3 = uVar3 & 0x3f;
            puVar13 = (uint *)(uVar2 + uVar12 * 8);
            bVar15 = uVar12 < uVar4 >> 3;
            if (bVar15) {
              uVar4 = uVar4 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
            }
            *puVar13 = *puVar13 & ~(1 << uVar3);
            puVar13[1] = puVar13[1] &
                         ~(0 << uVar3 | 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff));
            if (bVar15) {
              *(ushort *)(iVar11 + -10) = uVar4;
            }
            goto LAB_41d293a4;
          }
        }
      }
    }
    pthread_rwlock_unlock(__rwlock);
  }
  iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x28));
  if (iVar1 != 0x23) {
    __pool_resource::deallocate(this + 4,(uint)param_1,param_2);
LAB_41d293a4:
    pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
    return;
  }
LAB_41d29410:
                    /* WARNING: Subroutine does not return */
  __throw_system_error(0x23);
}
