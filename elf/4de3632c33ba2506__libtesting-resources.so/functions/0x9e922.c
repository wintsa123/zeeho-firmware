// 功能：交换两个值。
// 名称：swap<std::__cxx11::string*>
// 地址：0x9e922
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::__cxx11::string*> >,
   std::is_move_constructible<std::__cxx11::string*>, std::is_move_assignable<std::__cxx11::string*>
   >::value, void>::type std::swap<std::__cxx11::string*>(std::__cxx11::string*&,
   std::__cxx11::string*&) */

void std::swap<std::__cxx11::string*>(string **param_1,string **param_2)

{
  type *ptVar1;
  string *local_c;

  ptVar1 = move<std::__cxx11::string*&>(param_1);
  local_c = *(string **)ptVar1;
  ptVar1 = move<std::__cxx11::string*&>(param_2);
  *param_1 = *(string **)ptVar1;
  ptVar1 = move<std::__cxx11::string*&>(&local_c);
  *param_2 = *(string **)ptVar1;
  return;
}
