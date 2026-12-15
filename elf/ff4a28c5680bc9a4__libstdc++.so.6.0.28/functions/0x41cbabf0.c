// 功能：构造 _Sp_locker 对象。
// 名称：_Sp_locker
// 地址：0x41cbabf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbac66) */
/* std::_Sp_locker::_Sp_locker(void const*, void const*) */

_Sp_locker * __thiscall std::_Sp_locker::_Sp_locker(_Sp_locker *this,void *param_1,void *param_2)

{
  byte bVar1;
  _Sp_locker _Var2;
  pthread_mutex_t *ppVar3;
  int iVar4;
  _Sp_locker _Var5;
  void *local_1c [2];

  local_1c[0] = param_1;
  bVar1 = _Hash_bytes(local_1c,4,0xc70f6907);
  *this = (_Sp_locker)(bVar1 & 0xf);
  local_1c[0] = param_2;
  bVar1 = _Hash_bytes(local_1c,4,0xc70f6907);
  _Var2 = *this;
  _Var5 = (_Sp_locker)(bVar1 & 0xf);
  this[1] = _Var5;
  if ((byte)_Var5 < (byte)_Var2) {
    ppVar3 = (pthread_mutex_t *)FUN_41cbab38(_Var5);
    iVar4 = pthread_mutex_lock(ppVar3);
    if (iVar4 != 0) goto LAB_41cbac7e;
    _Var2 = *this;
  }
  ppVar3 = (pthread_mutex_t *)FUN_41cbab38(_Var2);
  iVar4 = pthread_mutex_lock(ppVar3);
  if (iVar4 != 0) {
LAB_41cbac7e:
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  if ((byte)*this < (byte)this[1]) {
    ppVar3 = (pthread_mutex_t *)FUN_41cbab38();
    iVar4 = pthread_mutex_lock(ppVar3);
    if (iVar4 != 0) goto LAB_41cbac7e;
  }
  return this;
}
