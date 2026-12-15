// 功能：Catalogs：访问内部保存的值。
// 名称：_M_get
// 地址：0x41cb52ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::Catalogs::_M_get(int) const */

int * std::Catalogs::_M_get(int param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  iVar1 = (int)*(undefined4 **)(param_1 + 0x20) - (int)puVar3 >> 2;
  while (iVar2 = iVar1, 0 < iVar2) {
    while( true ) {
      iVar1 = iVar2 >> 1;
      if (in_r1 <= *(int *)puVar3[iVar1]) break;
      puVar3 = puVar3 + iVar1 + 1;
      iVar2 = (iVar2 - iVar1) + -1;
      if (iVar2 < 1) goto LAB_41cb52f2;
    }
  }
LAB_41cb52f2:
  if (*(undefined4 **)(param_1 + 0x20) == puVar3) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar3;
    if (*piVar4 != in_r1) {
      piVar4 = (int *)0x0;
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)param_1);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return piVar4;
}
