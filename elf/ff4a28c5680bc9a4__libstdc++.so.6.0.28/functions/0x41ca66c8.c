// 功能：__pool_alloc：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x41ca66c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc<wchar_t>::deallocate(wchar_t*, unsigned int) */

void __thiscall
__gnu_cxx::__pool_alloc<wchar_t>::deallocate
          (__pool_alloc<wchar_t> *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 != 0 && param_1 != (wchar_t *)0x0) {
    if ((0x80 < param_2 * 4) || (0 < _S_force_new)) {
      operator_delete(param_1);
      return;
    }
    pwVar1 = (wchar_t *)__pool_alloc_base::_M_get_free_list((__pool_alloc_base *)this,param_2 * 4);
    __mutex = (pthread_mutex_t *)__pool_alloc_base::_M_get_mutex();
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_concurrence_lock_error();
    }
    *param_1 = *pwVar1;
    *pwVar1 = (wchar_t)param_1;
    iVar2 = pthread_mutex_unlock(__mutex);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar3,&__concurrence_unlock_error::typeinfo,
                  __concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  return;
}
