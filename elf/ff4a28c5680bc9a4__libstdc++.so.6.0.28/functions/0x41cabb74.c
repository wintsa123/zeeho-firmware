// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41cabb74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cabbd8) */
/* std::locale::locale() */

locale * __thiscall std::locale::locale(locale *this)

{
  bool bVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  undefined4 *puVar4;

  *(undefined4 *)this = 0;
  _S_initialize();
  piVar2 = _S_global;
  *(int **)this = _S_global;
  if (piVar2 != _S_classic) {
    __mutex = (pthread_mutex_t *)FUN_41cab020();
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      __gnu_cxx::__throw_concurrence_lock_error();
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(_S_global);
      bVar1 = (bool)hasExclusiveAccess(_S_global);
    } while (!bVar1);
    *_S_global = *_S_global + 1;
    DataMemoryBarrier(0x1b);
    *(int **)this = _S_global;
    iVar3 = pthread_mutex_unlock(__mutex);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar4 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  return this;
}
