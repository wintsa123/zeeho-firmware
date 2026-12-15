// 功能：实现 _M_revalidate_singular：构造异常对象并抛出异常；调用 __gnu_debug::_Safe_sequence_base::_M_revalidate_singular、_M_get_mutex、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，包含循环遍历。
// 名称：_M_revalidate_singular
// 地址：0x41cb8e68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_sequence_base::_M_revalidate_singular() */

void __gnu_debug::_Safe_sequence_base::_M_revalidate_singular(void)

{
  _Safe_sequence_base *in_r0;
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  __mutex = (pthread_mutex_t *)_M_get_mutex(in_r0);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  iVar1 = *(int *)in_r0;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(in_r0 + 8);
    do {
      *(undefined4 *)(iVar1 + 4) = uVar3;
      iVar1 = *(int *)(iVar1 + 0xc);
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(in_r0 + 4);
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(in_r0 + 8);
    do {
      *(undefined4 *)(iVar1 + 4) = uVar3;
      iVar1 = *(int *)(iVar1 + 0xc);
    } while (iVar1 != 0);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return;
}
