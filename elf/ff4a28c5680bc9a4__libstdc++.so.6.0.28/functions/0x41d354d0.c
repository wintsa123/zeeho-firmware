// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d354d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d355b4) */
/* WARNING: Removing unreachable block (ram,0x41d3559c) */
/* WARNING: Removing unreachable block (ram,0x41d355a8) */
/* std::_Sp_counted_ptr_inplace<std::filesystem::filesystem_error::_Impl,
   std::allocator<std::filesystem::filesystem_error::_Impl>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::filesystem_error::_Impl,std::allocator<std::filesystem::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::filesystem::filesystem_error::_Impl,std::allocator<std::filesystem::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  bool bVar1;
  allocator *paVar2;
  int iVar3;
  int *piVar4;

  paVar2 = (allocator *)(*(int *)(this + 0x1c) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0x1c) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(_Impl **)(this + 0x18) != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x18),*(_Impl **)(this + 0x18));
  }
  paVar2 = (allocator *)(*(int *)(this + 0x14) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0x14) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  if (*(_Impl **)(this + 0x10) != (_Impl *)0x0) {
    filesystem::path::_List::_Impl_deleter::operator()
              ((_Impl_deleter *)(this + 0x10),*(_Impl **)(this + 0x10));
  }
  paVar2 = (allocator *)(*(int *)(this + 0xc) + -0xc);
  if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)(this + 0xc) + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy(paVar2);
    }
  }
  return;
}
