// 功能：实现 _M_detach_local：构造异常对象并抛出异常；调用 __gnu_debug::_Safe_unordered_container_base::_M_detach_local、_Safe_sequence_base::_M_get_mutex、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、_M_detach_local_single，操作全局量 PTR____concurrence_unlock_error_41d632…
// 名称：_M_detach_local
// 地址：0x41cb9670
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Safe_unordered_container_base::_M_detach_local(__gnu_debug::_Safe_iterator_base*)
    */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_detach_local
          (_Safe_unordered_container_base *this,_Safe_iterator_base *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *puVar2;

  __mutex = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)this);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  _M_detach_local_single(this,param_1);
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
