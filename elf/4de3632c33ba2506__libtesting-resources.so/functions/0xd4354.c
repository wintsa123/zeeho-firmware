// 功能：从 move_iterator<char**> 取出底层 char** 指针并再次调用 __miter_base，返回用于迭代器分派的基础指针。
// 名称：__miter_base<char**>
// 地址：0xd4354
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<char**>(std::move_iterator<char**>)
    */

char ** std::__miter_base<char**>(undefined4 param_1)

{
  char **ppcVar1;
  undefined4 local_c;

  local_c = param_1;
  ppcVar1 = (char **)move_iterator<char**>::base((move_iterator<char**> *)&local_c);
  ppcVar1 = __miter_base<char**>(ppcVar1);
  return ppcVar1;
}
