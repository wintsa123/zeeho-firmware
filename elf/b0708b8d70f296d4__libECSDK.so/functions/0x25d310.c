// 功能：构造 _Sp_locker 对象。
// 名称：_Sp_locker
// 地址：0x25d310
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025d34e) */
/* std::_Sp_locker::_Sp_locker(void const*) */

_Sp_locker * __thiscall std::_Sp_locker::_Sp_locker(_Sp_locker *this,void *param_1)

{
  byte bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  _Sp_locker _Var3;
  void *local_c;

  local_c = param_1;
  bVar1 = _Hash_bytes(&local_c,4,0xc70f6907);
  _Var3 = (_Sp_locker)(bVar1 & 0xf);
  this[1] = _Var3;
  *this = _Var3;
  __mutex = (pthread_mutex_t *)FUN_0025d2b0(_Var3);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  return this;
}
