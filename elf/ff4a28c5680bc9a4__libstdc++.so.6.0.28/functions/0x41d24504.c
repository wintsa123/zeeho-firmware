// 功能：__shared_ptr：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x41d24504
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl const,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) const */

int * __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl_const,(__gnu_cxx::_Lock_policy)2>::
_M_get_deleter(__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl_const,(__gnu_cxx::_Lock_policy)2>
               *this,type_info *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 0x10) !=
        _Sp_counted_ptr_inplace<std::filesystem::__cxx11::filesystem_error::_Impl,std::allocator<std::filesystem::__cxx11::filesystem_error::_Impl>,(__gnu_cxx::_Lock_policy)2>
        ::_M_get_deleter) {
                    /* WARNING: Could not recover jumptable at 0x41d24540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
      return piVar2;
    }
    if (param_1 == (type_info *)&_Sp_make_shared_tag::_S_ti()::__tag) {
      return piVar2 + 3;
    }
    iVar1 = type_info::operator==(param_1,(type_info *)&_Sp_make_shared_tag::typeinfo);
    if (iVar1 != 0) {
      return piVar2 + 3;
    }
  }
  return (int *)0x0;
}
