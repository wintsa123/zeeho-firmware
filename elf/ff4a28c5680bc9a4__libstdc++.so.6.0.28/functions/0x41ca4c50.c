// 功能：析构 __scoped_lock 对象。
// 名称：~__scoped_lock
// 地址：0x41ca4c50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__scoped_lock::~__scoped_lock() */

__scoped_lock * __thiscall __gnu_cxx::__scoped_lock::~__scoped_lock(__scoped_lock *this)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return this;
}
