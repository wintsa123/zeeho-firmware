// 功能：实现 _M_install_cache：构造异常对象并抛出异常；调用 block、std::locale::_Impl::_M_install_cache、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41d69c10、DAT_41d69c2c，根据条件分支处理，包含循环遍历。
// 名称：_M_install_cache
// 地址：0x41caae7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caaf8c) */
/* WARNING: Removing unreachable block (ram,0x41caaf94) */
/* WARNING: Removing unreachable block (ram,0x41caaec0) */
/* std::locale::_Impl::_M_install_cache(std::locale::facet const*, unsigned int) */

void __thiscall std::locale::_Impl::_M_install_cache(_Impl *this,facet *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  id *this_00;
  uint uVar3;
  uint uVar4;
  facet *pfVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41d69c10 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_41d69c10), iVar2 != 0)) {
    DAT_41d69c2c._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_41d69c34._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_41d69c34._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_41d69c2c._0_4_ = 0;
    DAT_41d69c3c._0_4_ = 0;
    DAT_41d69c3c._4_4_ = DAT_41d69c2c._4_4_;
    __cxa_guard_release(&DAT_41d69c10);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_41d69c2c);
  if (iVar2 != 0) {
    puVar6 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar6 = &PTR____concurrence_lock_error_41d632dc;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar6,&__gnu_cxx::__concurrence_lock_error::typeinfo,
                __gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error);
  }
  puVar7 = _S_twinned_facets;
  this_00 = (id *)0x41d6b000;
  while( true ) {
    uVar3 = locale::id::_M_id(this_00);
    uVar4 = param_2;
    if (uVar3 == param_2) {
      uVar3 = locale::id::_M_id(*(id **)((int)puVar7 + 4));
      goto LAB_41caaee0;
    }
    uVar3 = locale::id::_M_id(*(id **)((int)puVar7 + 4));
    if (uVar3 == param_2) break;
    puVar7 = (undefined1 *)((int)puVar7 + 8);
    this_00 = *(id **)puVar7;
    if (this_00 == (id *)0x0) {
      uVar3 = 0xffffffff;
LAB_41caaee0:
      if (*(int *)(*(int *)(this + 0xc) + uVar4 * 4) == 0) {
        pfVar5 = param_1 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(pfVar5);
          bVar1 = (bool)hasExclusiveAccess(pfVar5);
        } while (!bVar1);
        *(int *)pfVar5 = *(int *)pfVar5 + 1;
        DataMemoryBarrier(0x1b);
        *(facet **)(*(int *)(this + 0xc) + uVar4 * 4) = param_1;
        if (uVar3 != 0xffffffff) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pfVar5);
            bVar1 = (bool)hasExclusiveAccess(pfVar5);
          } while (!bVar1);
          *(int *)pfVar5 = *(int *)pfVar5 + 1;
          DataMemoryBarrier(0x1b);
          *(facet **)(*(int *)(this + 0xc) + uVar3 * 4) = param_1;
        }
      }
      else if (param_1 != (facet *)0x0) {
        (**(code **)(*(int *)param_1 + 4))(param_1);
      }
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_41d69c2c);
      if (iVar2 != 0) {
        puVar6 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar6 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar6,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                    __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
      }
      return;
    }
  }
  uVar4 = locale::id::_M_id(*(id **)puVar7);
  uVar3 = param_2;
  goto LAB_41caaee0;
}
