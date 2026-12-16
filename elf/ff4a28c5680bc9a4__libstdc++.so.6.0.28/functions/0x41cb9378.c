// 功能：实现 _M_detach_all：构造异常对象并抛出异常；调用 __gnu_debug::_Safe_unordered_container_base::_M_detach_all、_Safe_sequence_base::_M_get_mutex、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、_Safe_iterator_base::_M_reset，操作全局量 PTR____concurrence_unlock_error_41d…
// 名称：_M_detach_all
// 地址：0x41cb9378
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_unordered_container_base::_M_detach_all() */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_detach_all(_Safe_unordered_container_base *this)

{
  _Safe_iterator_base *p_Var1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;
  _Safe_iterator_base *p_Var4;

  __mutex = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)this);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  p_Var1 = *(_Safe_iterator_base **)this;
  while (p_Var1 != (_Safe_iterator_base *)0x0) {
    p_Var4 = *(_Safe_iterator_base **)(p_Var1 + 0xc);
    _Safe_iterator_base::_M_reset(p_Var1);
    p_Var1 = p_Var4;
  }
  *(undefined4 *)this = 0;
  p_Var1 = *(_Safe_iterator_base **)(this + 4);
  while (p_Var1 != (_Safe_iterator_base *)0x0) {
    p_Var4 = *(_Safe_iterator_base **)(p_Var1 + 0xc);
    _Safe_iterator_base::_M_reset(p_Var1);
    p_Var1 = p_Var4;
  }
  *(undefined4 *)(this + 4) = 0;
  p_Var1 = *(_Safe_iterator_base **)(this + 0xc);
  while (p_Var1 != (_Safe_iterator_base *)0x0) {
    p_Var4 = *(_Safe_iterator_base **)(p_Var1 + 0xc);
    _Safe_iterator_base::_M_reset(p_Var1);
    p_Var1 = p_Var4;
  }
  *(undefined4 *)(this + 0xc) = 0;
  p_Var1 = *(_Safe_iterator_base **)(this + 0x10);
  while (p_Var1 != (_Safe_iterator_base *)0x0) {
    p_Var4 = *(_Safe_iterator_base **)(p_Var1 + 0xc);
    _Safe_iterator_base::_M_reset(p_Var1);
    p_Var1 = p_Var4;
  }
  *(undefined4 *)(this + 0x10) = 0;
  iVar2 = pthread_mutex_unlock(__mutex);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return;
}
