// 功能：实现 global：构造异常对象并抛出异常；调用 block、std::locale::global、_S_initialize、FUN_41cab020、pthread_mutex_lock，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，包含循环遍历。
// 名称：global
// 地址：0x41cabc54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cabce8) */
/* std::locale::global(std::locale const&) */

locale * __thiscall std::locale::global(locale *this,locale *param_1)

{
  bool bVar1;
  _Impl *p_Var2;
  pthread_mutex_t *__mutex;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *local_38 [2];
  char acStack_30 [20];

  _S_initialize();
  __mutex = (pthread_mutex_t *)FUN_41cab020();
  iVar3 = pthread_mutex_lock(__mutex);
  p_Var2 = _S_global;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  piVar5 = *(int **)param_1;
  _S_global = (_Impl *)_S_classic;
  if (piVar5 != _S_classic) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    DataMemoryBarrier(0x1b);
    _S_global = *(_Impl **)param_1;
  }
  name_abi_cxx11_();
  iVar3 = __cxx11::string::compare((string *)local_38,"*");
  if (iVar3 != 0) {
    setlocale(6,local_38[0]);
  }
  if (local_38[0] != acStack_30) {
    operator_delete(local_38[0]);
  }
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  locale(this,p_Var2);
  return this;
}
