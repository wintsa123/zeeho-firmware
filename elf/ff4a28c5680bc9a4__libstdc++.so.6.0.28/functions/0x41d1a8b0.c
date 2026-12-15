// 功能：__shared_ptr：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x41d1a8b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::_Dir,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) const */

void std::__shared_ptr<std::filesystem::__cxx11::_Dir,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter
               (type_info *param_1)

{
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41d1a8b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  return;
}
