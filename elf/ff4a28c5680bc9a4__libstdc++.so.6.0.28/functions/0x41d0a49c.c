// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x41d0a49c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::append(std::initializer_list<char>) */

void std::__cxx11::string::append(string *param_1,char *param_2,uint param_3)

{
  if (0x3fffffffU - *(int *)(param_1 + 4) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(param_1,param_2,param_3);
  return;
}
