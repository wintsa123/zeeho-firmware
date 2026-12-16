// 功能：实现 _M_install_cache：构造异常对象并抛出异常；调用 block、std::locale::_Impl::_M_install_cache、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_00374034、DAT_00374050，根据条件分支处理，包含循环遍历。
// 名称：_M_install_cache
// 地址：0x237c78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00237d8a) */
/* WARNING: Removing unreachable block (ram,0x00237d96) */
/* WARNING: Removing unreachable block (ram,0x00237d98) */
/* WARNING: Removing unreachable block (ram,0x00237da2) */
/* WARNING: Removing unreachable block (ram,0x00237d9e) */
/* WARNING: Removing unreachable block (ram,0x00237cbe) */
/* std::locale::_Impl::_M_install_cache(std::locale::facet const*, unsigned int) */

void __thiscall std::locale::_Impl::_M_install_cache(_Impl *this,facet *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  id *this_00;
  undefined4 *puVar3;
  facet *pfVar4;
  uint uVar5;
  undefined1 *puVar6;

  DataMemoryBarrier(0x1b);
  uVar5 = DAT_00374034 & 1;
  if (((DAT_00374034 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00374034), iVar2 != 0)) {
    DAT_00374050 = uVar5;
    DAT_00374054 = uVar5;
    DAT_00374058 = uVar5;
    DAT_0037405c = uVar5;
    DAT_00374060 = uVar5;
    DAT_00374064 = uVar5;
    __cxa_guard_release(&DAT_00374034);
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00374050);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_lock_error_00325ed8;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_lock_error::typeinfo,
                __gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error);
  }
  puVar6 = _S_twinned_facets;
  this_00 = (id *)0x375838;
  while( true ) {
    uVar5 = locale::id::_M_id(this_00);
    if (uVar5 == param_2) {
      uVar5 = locale::id::_M_id(*(id **)((int)puVar6 + 4));
      goto LAB_00237ce0;
    }
    uVar5 = locale::id::_M_id(*(id **)((int)puVar6 + 4));
    if (uVar5 == param_2) break;
    puVar6 = (undefined1 *)((int)puVar6 + 8);
    this_00 = *(id **)puVar6;
    if (this_00 == (id *)0x0) {
      uVar5 = 0xffffffff;
LAB_00237ce0:
      if (*(int *)(*(int *)(this + 0xc) + param_2 * 4) == 0) {
        pfVar4 = param_1 + 4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(pfVar4);
          bVar1 = (bool)hasExclusiveAccess(pfVar4);
        } while (!bVar1);
        *(int *)pfVar4 = *(int *)pfVar4 + 1;
        DataMemoryBarrier(0x1b);
        *(facet **)(*(int *)(this + 0xc) + param_2 * 4) = param_1;
        if (uVar5 != 0xffffffff) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pfVar4);
            bVar1 = (bool)hasExclusiveAccess(pfVar4);
          } while (!bVar1);
          *(int *)pfVar4 = *(int *)pfVar4 + 1;
          DataMemoryBarrier(0x1b);
          *(facet **)(*(int *)(this + 0xc) + uVar5 * 4) = param_1;
        }
      }
      else if (param_1 != (facet *)0x0) {
        (**(code **)(*(int *)param_1 + 4))(param_1);
      }
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00374050);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar3 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                    __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
      }
      return;
    }
  }
  param_2 = locale::id::_M_id(*(id **)puVar6);
  goto LAB_00237ce0;
}
