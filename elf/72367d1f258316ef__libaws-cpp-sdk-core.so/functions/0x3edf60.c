// 功能：增加 shared_ptr 强引用计数：读取 use_count，若为 0 抛 bad_weak_ptr；否则用独占访问 CAS 方式把控制块强计数加一并重试。
// 名称：_M_add_ref_lock
// 地址：0x3edf60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int local_14;

  local_14 = _M_get_use_count(this);
  do {
    if (local_14 == 0) {
      __throw_bad_weak_ptr();
    }
    p_Var3 = this + 4;
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(p_Var3);
    iVar2 = *(int *)p_Var3;
    bVar1 = false;
    if (iVar2 == local_14) {
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
      if (bVar1) {
        *(int *)p_Var3 = local_14 + 1;
      }
      DataMemoryBarrier(0x1b);
    }
    if (!bVar1) {
      local_14 = iVar2;
    }
  } while ((bool)((bVar1 ^ 1U) & 1));
  return;
}
