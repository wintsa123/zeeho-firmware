// 功能：实现 _M_detach_singular：构造异常对象并抛出异常；调用 __gnu_debug::_Safe_sequence_base::_M_detach_singular、_M_get_mutex、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、_Safe_iterator_base::_M_singular，操作全局量 LAB_41cb92c4、PTR____concurrence_unlock_error_41d632f0，…
// 名称：_M_detach_singular
// 地址：0x41cb928c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_sequence_base::_M_detach_singular() */

void __thiscall __gnu_debug::_Safe_sequence_base::_M_detach_singular(_Safe_sequence_base *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *puVar2;
  _Safe_iterator_base *p_Var3;
  _Safe_iterator_base *p_Var4;

  __mutex = (pthread_mutex_t *)_M_get_mutex(this);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  p_Var3 = *(_Safe_iterator_base **)this;
  while (p_Var4 = p_Var3, p_Var3 != (_Safe_iterator_base *)0x0) {
    while( true ) {
      p_Var3 = *(_Safe_iterator_base **)(p_Var4 + 0xc);
      iVar1 = _Safe_iterator_base::_M_singular(p_Var4);
      if (iVar1 != 0) break;
      p_Var4 = p_Var3;
      if (p_Var3 == (_Safe_iterator_base *)0x0) goto LAB_41cb92c4;
    }
    _Safe_iterator_base::_M_detach_single(p_Var4);
  }
LAB_41cb92c4:
  p_Var3 = *(_Safe_iterator_base **)(this + 4);
  while (p_Var4 = p_Var3, p_Var3 != (_Safe_iterator_base *)0x0) {
    while( true ) {
      p_Var3 = *(_Safe_iterator_base **)(p_Var4 + 0xc);
      iVar1 = _Safe_iterator_base::_M_singular(p_Var4);
      if (iVar1 != 0) break;
      p_Var4 = p_Var3;
      if (p_Var3 == (_Safe_iterator_base *)0x0) goto code_r0x41cb92e0;
    }
    _Safe_iterator_base::_M_detach_single(p_Var4);
  }
code_r0x41cb92e0:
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
