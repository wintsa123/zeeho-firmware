// 功能：实现 do_close：构造异常对象并抛出异常；调用 get_catalogs、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock、__cxa_allocate_exception，操作全局量 LAB_41cb51e2、PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，包含循环遍历。
// 名称：do_close
// 地址：0x41cb28d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::do_close(int) const */

void __thiscall std::__cxx11::messages<wchar_t>::do_close(messages<wchar_t> *this,int param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *__src;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;

  __mutex = (pthread_mutex_t *)get_catalogs();
  uVar6 = extraout_r3;
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar4 = *(undefined4 **)((int)__mutex + 0x1c);
  iVar1 = (int)*(undefined4 **)((int)__mutex + 0x20) - (int)puVar4 >> 2;
  while (iVar3 = iVar1, 0 < iVar3) {
    while( true ) {
      iVar1 = iVar3 >> 1;
      if (param_1 <= *(int *)puVar4[iVar1]) break;
      puVar4 = puVar4 + iVar1 + 1;
      iVar3 = (iVar3 - iVar1) + -1;
      if (iVar3 < 1) goto LAB_41cb51e2;
    }
  }
LAB_41cb51e2:
  if ((puVar4 == *(undefined4 **)((int)__mutex + 0x20)) ||
     (piVar5 = (int *)*puVar4, *piVar5 != param_1)) {
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar4 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error,0x154c,uVar6,
                  unaff_r4);
    }
  }
  else {
    free((void *)piVar5[1]);
    locale::~locale((locale *)(piVar5 + 2));
    operator_delete(piVar5);
    puVar2 = *(undefined4 **)((int)__mutex + 0x20);
    __src = puVar4 + 1;
    if (__src != puVar2) {
      memmove(puVar4,__src,(int)puVar2 - (int)__src);
      puVar2 = *(undefined4 **)((int)__mutex + 0x20);
    }
    iVar1 = __mutex[1].__data.__lock;
    *(undefined4 **)((int)__mutex + 0x20) = puVar2 + -1;
    if (iVar1 + -1 == param_1) {
      __mutex[1].__data.__lock = param_1;
    }
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar4 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                  __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
    }
  }
  return;
}
