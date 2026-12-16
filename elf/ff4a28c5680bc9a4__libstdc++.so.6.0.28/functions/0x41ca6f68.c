// 功能：实现 _M_get_thread_id：构造异常对象并抛出异常；调用 FUN_41ca6794、pthread_getspecific、FUN_41ca67e0、pthread_mutex_lock、__throw_concurrence_lock_error，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，返回处理结果。
// 名称：_M_get_thread_id
// 地址：0x41ca6f68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool<true>::_M_get_thread_id() */

void * __thiscall __gnu_cxx::__pool<true>::_M_get_thread_id(__pool<true> *this)

{
  undefined4 *puVar1;
  void *__pointer;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_41ca6794();
  __pointer = pthread_getspecific(puVar1[3]);
  if (__pointer == (void *)0x0) {
    __mutex = (pthread_mutex_t *)FUN_41ca67e0();
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_concurrence_lock_error();
    }
    puVar3 = (undefined4 *)*puVar1;
    __pointer = (void *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      __pointer = (void *)puVar3[1];
      *puVar1 = *puVar3;
    }
    iVar2 = pthread_mutex_unlock(__mutex);
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar1 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar1,&__concurrence_unlock_error::typeinfo,
                  __concurrence_unlock_error::~__concurrence_unlock_error);
    }
    pthread_setspecific(puVar1[3],__pointer);
    if (*(void **)(this + 0x10) <= __pointer) {
      return (void *)0x0;
    }
  }
  else if (*(void **)(this + 0x10) <= __pointer) {
    return (void *)0x0;
  }
  return __pointer;
}
