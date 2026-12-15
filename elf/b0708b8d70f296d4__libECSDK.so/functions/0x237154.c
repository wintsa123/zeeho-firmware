// 功能：析构 __scoped_lock 对象。
// 名称：~__scoped_lock
// 地址：0x237154
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__scoped_lock::~__scoped_lock() */

__scoped_lock * __thiscall __gnu_cxx::__scoped_lock::~__scoped_lock(__scoped_lock *this)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&__concurrence_unlock_error::typeinfo,
                __concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return this;
}
