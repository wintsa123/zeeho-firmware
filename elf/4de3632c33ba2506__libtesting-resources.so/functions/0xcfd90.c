// 功能：用给定 char** 构造 move_iterator 并返回，供 vector<char*> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<char*,std::move_iterator<char**>>
// 地址：0xcfd90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<char**> std::__make_move_if_noexcept_iterator<char*,
   std::move_iterator<char**> >(char**) */

undefined4 std::__make_move_if_noexcept_iterator<char*,std::move_iterator<char**>>(char **param_1)

{
  undefined4 local_c;

  move_iterator<char**>::move_iterator((move_iterator<char**> *)&local_c,param_1);
  return local_c;
}
