// 功能：实现 _M_reserve_block：处理相关业务逻辑；调用 block、__aeabi_uidiv、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_reserve_block
// 地址：0x41ca6ad8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca6be6) */
/* WARNING: Removing unreachable block (ram,0x41ca6c0a) */
/* WARNING: Removing unreachable block (ram,0x41ca6c0e) */
/* WARNING: Removing unreachable block (ram,0x41ca6c18) */
/* WARNING: Removing unreachable block (ram,0x41ca6c1c) */
/* __gnu_cxx::__pool<true>::_M_reserve_block(unsigned int, unsigned int) */

int __thiscall
__gnu_cxx::__pool<true>::_M_reserve_block(__pool<true> *this,uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  pthread_mutex_t *__mutex;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;

  uVar13 = (uint)*(ushort *)(*(int *)(this + 0x1c) + param_1 * 2);
  iVar11 = (*(int *)(this + 8) << (uVar13 & 0xff)) + *(int *)this;
  uVar2 = __aeabi_uidiv(*(int *)(this + 0xc) + -8,iVar11);
  iVar15 = uVar13 * 0x14;
  iVar8 = *(int *)(this + 0x24);
  iVar14 = iVar8 + iVar15;
  iVar3 = *(int *)(iVar14 + 0xc);
  iVar6 = param_2 * 4 + (*(int *)(this + 0x10) + 1) * 4;
  piVar16 = (int *)(iVar3 + iVar6);
  iVar6 = *(int *)(iVar3 + iVar6);
  *(int *)(iVar3 + param_2 * 4) = *(int *)(iVar3 + param_2 * 4) - iVar6;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar16);
    bVar1 = (bool)hasExclusiveAccess(piVar16);
  } while (!bVar1);
  *piVar16 = *piVar16 - iVar6;
  DataMemoryBarrier(0x1b);
  pthread_mutex_lock(*(pthread_mutex_t **)(iVar14 + 0x10));
  puVar4 = *(undefined4 **)(iVar8 + iVar15);
  puVar7 = (undefined4 *)*puVar4;
  if (puVar7 == (undefined4 *)0x0) {
    pvVar5 = operator_new(*(uint *)(this + 0xc));
    uVar10 = *(undefined4 *)(iVar14 + 4);
    *(void **)pvVar5 = pvVar5;
    __mutex = *(pthread_mutex_t **)(iVar14 + 0x10);
    *(undefined4 *)((int)pvVar5 + 4) = uVar10;
    *(void **)(iVar14 + 4) = pvVar5;
    pthread_mutex_unlock(__mutex);
    iVar3 = *(int *)(iVar8 + iVar15);
    puVar7 = (undefined4 *)((int)pvVar5 + 8);
    *(uint *)(*(int *)(iVar14 + 8) + param_2 * 4) = uVar2;
    *(undefined4 **)(iVar3 + param_2 * 4) = puVar7;
    iVar6 = uVar2 - 1;
    if (iVar6 != 0) {
      puVar4 = puVar7;
      iVar8 = iVar6;
      do {
        iVar8 = iVar8 + -1;
        *puVar4 = (undefined4 *)((int)puVar4 + iVar11);
        puVar4 = (undefined4 *)((int)puVar4 + iVar11);
      } while (iVar8 != 0);
      puVar7 = (undefined4 *)(iVar6 * iVar11 + (int)puVar7);
    }
    *puVar7 = 0;
  }
  else {
    puVar12 = *(uint **)(iVar14 + 8);
    puVar4[param_2] = puVar7;
    if (uVar2 < *puVar12) {
      puVar12[param_2] = uVar2;
      *puVar12 = *puVar12 - uVar2;
      while (uVar2 = uVar2 - 1, uVar2 != 0) {
        puVar7 = (undefined4 *)*puVar7;
      }
      *puVar4 = *puVar7;
      *puVar7 = 0;
    }
    else {
      puVar12[param_2] = *puVar12;
      *puVar12 = 0;
      *puVar4 = 0;
    }
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar14 + 0x10));
    iVar3 = *(int *)(iVar8 + iVar15);
  }
  puVar12 = (uint *)(iVar3 + param_2 * 4);
  iVar8 = param_2 * 4;
  puVar9 = (uint *)*puVar12;
  *puVar12 = *puVar9;
  iVar3 = *(int *)(iVar14 + 8);
  iVar6 = *(int *)(iVar14 + 0xc);
  *puVar9 = param_2;
  *(int *)(iVar3 + iVar8) = *(int *)(iVar3 + iVar8) + -1;
  *(int *)(iVar6 + iVar8) = *(int *)(iVar6 + iVar8) + 1;
  return *(int *)this + (int)puVar9;
}
