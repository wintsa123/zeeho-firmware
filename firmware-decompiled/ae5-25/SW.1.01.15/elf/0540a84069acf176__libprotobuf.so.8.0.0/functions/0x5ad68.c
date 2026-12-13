// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x5ad68
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*,
   std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char_const*>(uint *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *__dest;
  uint __n;
  uint local_14;

  if (param_3 != 0 && param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = param_3 - (int)param_2;
  local_14 = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*param_1;
    if (__n == 1) {
      *__dest = *param_2;
      param_1[1] = 1;
      *(undefined1 *)(*param_1 + 1) = 0;
      return;
    }
    if (__n == 0) {
      param_1[1] = 0;
      *__dest = 0;
      return;
    }
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = local_14;
    *param_1 = (uint)__dest;
  }
  memcpy(__dest,param_2,__n);
  param_1[1] = local_14;
  *(undefined1 *)(*param_1 + local_14) = 0;
  return;
}
