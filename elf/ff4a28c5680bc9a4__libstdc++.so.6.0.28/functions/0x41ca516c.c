// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 __gnu_cxx::free_list::_M_clear、DataMemoryBarrier、_M_get_mutex、__cxa_guard_acquire、__cxa_guard_release，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_clear
// 地址：0x41ca516c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::free_list::_M_clear() */

void __gnu_cxx::free_list::_M_clear(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)_M_get_mutex()::_S_mutex << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&_M_get_mutex()::_S_mutex), iVar1 != 0)) {
    _M_get_mutex()::_S_mutex._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    _M_get_mutex()::_S_mutex._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    _M_get_mutex()::_S_mutex._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    _M_get_mutex()::_S_mutex._0_4_ = 0;
    _M_get_mutex()::_S_mutex._16_4_ = 0;
    _M_get_mutex()::_S_mutex._20_4_ = _M_get_mutex()::_S_mutex._4_4_;
    __cxa_guard_release(&_M_get_mutex()::_S_mutex);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)_M_get_mutex()::_S_mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_lock_error();
  }
  DataMemoryBarrier(0x1b);
  uVar2 = (byte)_M_get_free_list()::_S_free_list & 1;
  if ((((byte)_M_get_free_list()::_S_free_list & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&_M_get_free_list()::_S_free_list), iVar1 != 0)) {
    _M_get_free_list()::_S_free_list._0_4_ = uVar2;
    _M_get_free_list()::_S_free_list._4_4_ = uVar2;
    _M_get_free_list()::_S_free_list._8_4_ = uVar2;
    __cxa_guard_release(&_M_get_free_list()::_S_free_list);
  }
  puVar3 = (undefined4 *)_M_get_free_list()::_S_free_list._0_4_;
  if (_M_get_free_list()::_S_free_list._0_4_ != _M_get_free_list()::_S_free_list._4_4_) {
    do {
      puVar4 = puVar3 + 1;
      operator_delete((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)_M_get_free_list()::_S_free_list._4_4_);
    _M_get_free_list()::_S_free_list._4_4_ = _M_get_free_list()::_S_free_list._0_4_;
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)_M_get_mutex()::_S_mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_concurrence_unlock_error();
  }
  return;
}
